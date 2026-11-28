/*
 * XREFs of ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x1801DC584
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1801DD220 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??$TileInvoked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x1801D9B28 (--$TileInvoked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x1801DAA14 (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z @ 0x1801DCB04 (-IsStoreTile@CImmersiveOpenWithUI@@CA_NPEAVElement@DirectUI@@@Z.c)
 *     ?_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z @ 0x1801DEF68 (-_AllowMakeDefault@CImmersiveOpenWithUI@@AEAA_NW4OPENWITH_STORETILE@1@@Z.c)
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1801E2360 (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x1801E3404 (-_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV-$ComPtr@UIAssocHandler@@@WRL@Mic.c)
 */

void __fastcall CImmersiveOpenWithUI::InvokeSelected(
        CImmersiveOpenWithUI *this,
        struct CImmersiveOpenWithUI::ElementData *a2)
{
  unsigned int v4; // ebp
  unsigned int v5; // esi
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  OpenWithTelemetry::TileInvoked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
    (const unsigned __int16 **)this + 43,
    (const struct _GUID *)(*((_QWORD *)this + 209) + 8LL));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 288LL))(*((_QWORD *)this + 9));
  v4 = 2;
  if ( DirectUI::Element::IsDescendent(*((DirectUI::Element **)this + 28), *((struct DirectUI::Element **)this + 30)) )
  {
    v5 = 1;
  }
  else if ( DirectUI::Element::IsDescendent(
              *((DirectUI::Element **)this + 24),
              *((struct DirectUI::Element **)this + 30)) )
  {
    v5 = 4;
  }
  else if ( DirectUI::Element::IsDescendent(
              *((DirectUI::Element **)this + 26),
              *((struct DirectUI::Element **)this + 30)) )
  {
    v5 = 5;
  }
  else if ( DirectUI::Element::IsDescendent(
              *((DirectUI::Element **)this + 25),
              *((struct DirectUI::Element **)this + 30)) )
  {
    v5 = 7;
  }
  else
  {
    v5 = 2;
    if ( DirectUI::Element::IsDescendent(*((DirectUI::Element **)this + 27), *((struct DirectUI::Element **)this + 30)) )
      v5 = 8;
  }
  if ( CImmersiveOpenWithUI::IsStoreTile(*((struct DirectUI::Element **)this + 30)) )
    v5 = 3;
  if ( (unsigned __int8)CImmersiveOpenWithUI::_AllowMakeDefault(this, v5 == 3) )
  {
    CImmersiveOpenWithUI::_MakeDefault(this, *((struct DirectUI::Element **)this + 30));
    if ( v5 != 4 )
      *((_BYTE *)this + 533) = 1;
  }
  if ( *((_BYTE *)this + 532) )
    v4 = ((unsigned __int8)~*((_BYTE *)a2 + 16) >> 1) & 1;
  CImmersiveOpenWithUI::ClearRecentlyInstalled(this);
  v6 = *((_DWORD *)this + 128);
  *((_BYTE *)this + 530) = 1;
  if ( ((v6 & 4) == 0 || v5 == 3) && (v5 != 8 || (v6 & 0x800) == 0) )
  {
    v8 = 0LL;
    v7 = *((_QWORD *)this + 42);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
    if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
           v7,
           0LL,
           &BHID_DataObject,
           &GUID_0000010e_0000_0000_c000_000000000046,
           &v8) >= 0 )
    {
      IUnknown_SetSite(*(IUnknown **)a2, (IUnknown *)this + 4);
      CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(this, a2);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)a2 + 64LL))(*(_QWORD *)a2, v8);
      IUnknown_SetSite(*(IUnknown **)a2, 0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ImmersiveOpenWithUI_InvokeApp);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  }
  CImmersiveOpenWithUI::_OnClose(this, v5, v4, *(_QWORD *)a2);
}
