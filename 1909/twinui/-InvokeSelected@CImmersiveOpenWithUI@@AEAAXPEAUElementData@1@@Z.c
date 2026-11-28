/*
 * XREFs of ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x18026C6F4
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18026D450 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18026A97C (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x18026CB08 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x18026CCA8 (-IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18026F1F8 (-TileInvoked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z @ 0x18026F504 (-_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z.c)
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180272CA4 (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x180274048 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z @ 0x180274158 (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::InvokeSelected(
        CImmersiveOpenWithUI *this,
        struct CImmersiveOpenWithUI::ElementData *a2)
{
  const struct _GUID *v2; // rsi
  __int64 v5; // rcx
  const unsigned __int16 *v6; // rbx
  OpenWithTelemetry *v7; // rcx
  unsigned int v8; // ebp
  unsigned int v9; // esi
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // r8
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF

  v2 = (const struct _GUID *)(*((_QWORD *)this + 210) + 8LL);
  if ( OpenWithTelemetry::IsEnabled((unsigned __int8)this, (unsigned __int64)a2) )
  {
    v6 = (const unsigned __int16 *)*((_QWORD *)this + 43);
    wil::details::static_lazy<OpenWithTelemetry>::get(
      v5,
      lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
    OpenWithTelemetry::TileInvoked_(v7, v6, v2);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 288LL))(*((_QWORD *)this + 9));
  v8 = 2;
  if ( DirectUI::Element::IsDescendent(*((DirectUI::Element **)this + 28), *((struct DirectUI::Element **)this + 30)) )
  {
    v9 = 1;
  }
  else if ( DirectUI::Element::IsDescendent(
              *((DirectUI::Element **)this + 24),
              *((struct DirectUI::Element **)this + 30)) )
  {
    v9 = 4;
  }
  else if ( DirectUI::Element::IsDescendent(
              *((DirectUI::Element **)this + 26),
              *((struct DirectUI::Element **)this + 30)) )
  {
    v9 = 5;
  }
  else if ( DirectUI::Element::IsDescendent(
              *((DirectUI::Element **)this + 25),
              *((struct DirectUI::Element **)this + 30)) )
  {
    v9 = 7;
  }
  else
  {
    v9 = 2;
    if ( DirectUI::Element::IsDescendent(*((DirectUI::Element **)this + 27), *((struct DirectUI::Element **)this + 30)) )
      v9 = 8;
  }
  if ( CImmersiveOpenWithUI::IsStoreTile(*((struct DirectUI::Element **)this + 30)) )
    v9 = 3;
  if ( (unsigned __int8)CImmersiveOpenWithUI::_AllowMakeDefault(this, v9 == 3) )
  {
    CImmersiveOpenWithUI::_MakeDefault(this, *((struct DirectUI::Element **)this + 30));
    if ( v9 != 4 )
      *((_BYTE *)this + 533) = 1;
  }
  if ( *((_BYTE *)this + 532) )
    v8 = ((unsigned __int8)~*((_BYTE *)a2 + 16) >> 1) & 1;
  CImmersiveOpenWithUI::ClearRecentlyInstalled(this);
  v10 = *((_DWORD *)this + 128);
  *((_BYTE *)this + 530) = 1;
  if ( ((v10 & 4) == 0 || v9 == 3) && (v9 != 8 || (v10 & 0x800) == 0) )
  {
    v13 = 0LL;
    v11 = *((_QWORD *)this + 42);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v11 + 24LL))(
           v11,
           0LL,
           &BHID_DataObject,
           &GUID_0000010e_0000_0000_c000_000000000046,
           &v13) >= 0 )
    {
      IUnknown_SetSite(*(IUnknown **)a2, (IUnknown *)this + 4);
      CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(this, a2);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)a2 + 64LL))(*(_QWORD *)a2, v13);
      IUnknown_SetSite(*(IUnknown **)a2, 0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ImmersiveOpenWithUI_InvokeApp, v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  }
  CImmersiveOpenWithUI::_OnClose(this, v9, v8, *(_QWORD *)a2);
}
