/*
 * XREFs of ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802520A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800FF778 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_45269dd3d52cd93d1465bcb062089639___ @ 0x18024E990 (CSimpleHashTable_DirectUI--Element_____ptr64_CImmersiveOpenWithUI--ElementData______ea_18024E990.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x18024F28C (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18024F7AC (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x1802504AC (-FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x180250BC8 (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180251370 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x180251784 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18025253C (-OptionButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x180252FEC (-SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180253054 (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x180256568 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x1802565F0 (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x180257C24 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180257E94 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x1802581C0 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z @ 0x180258AEC (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803EEDC0 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x1803EEFF8 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::OnListenedEvent(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  DirectUI::Element *v5; // rcx
  const struct _GUID *v6; // r14
  __int64 v7; // rcx
  const unsigned __int16 *v8; // rbx
  OpenWithTelemetry *v9; // rcx
  __int64 v10; // rcx
  bool v11; // zf
  char v12; // r15
  int v13; // eax
  bool v14; // r14
  int v15; // edx
  unsigned int v16; // ebx
  __int64 v17; // rax
  CImmersiveOpenWithUI *v18; // rbx
  HINSTANCE v19; // r9
  __int64 v20; // rcx
  struct AppItemList *v21; // rdx
  unsigned __int16 ID; // bx
  __int64 v23; // rcx
  __int64 v24; // r14
  __int64 v25; // rcx
  const unsigned __int16 *v26; // rbx
  OpenWithTelemetry *v27; // rcx
  _BYTE v28[8]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 *v29; // [rsp+28h] [rbp-38h] BYREF
  __int64 v30; // [rsp+30h] [rbp-30h]
  __int64 v31; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v32; // [rsp+40h] [rbp-20h] BYREF
  __int64 v33; // [rsp+48h] [rbp-18h]
  __int64 v34; // [rsp+50h] [rbp-10h]
  struct CImmersiveOpenWithUI::ElementData *v35; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v36; // [rsp+B8h] [rbp+58h] BYREF

  if ( *((_DWORD *)a3 + 5) == 2 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, struct DirectUI::Event *, _BYTE *))(**((_QWORD **)this + 28) + 40LL))(
           *((_QWORD *)this + 28),
           a3,
           v28) )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (__int64)this + 376,
                  (unsigned __int8 *)a3,
                  &v35) < 0 )
      {
LABEL_52:
        *((_BYTE *)a3 + 16) = 1;
        return;
      }
      CImmersiveOpenWithUI::SetSelectedTile(
        (CImmersiveOpenWithUI *)((char *)this - 48),
        *(struct DirectUI::Element **)a3);
LABEL_5:
      CImmersiveOpenWithUI::InvokeSelected((CImmersiveOpenWithUI *)((char *)this - 48), v35);
      goto LABEL_52;
    }
    v35 = (struct CImmersiveOpenWithUI::ElementData *)AppItemListContainer::SelectionChange;
    if ( operator==((__int64 (__fastcall **)(char *))&v35, (_QWORD *)a3 + 1) )
    {
      CImmersiveOpenWithUI::SetSelectedTile(
        (CImmersiveOpenWithUI *)((char *)this - 48),
        *((struct DirectUI::Element **)a3 + 5));
      goto LABEL_52;
    }
    v35 = (struct CImmersiveOpenWithUI::ElementData *)DirectUI::TouchButton::Click;
    if ( !operator==((_QWORD *)a3 + 1, (__int64 (__fastcall **)(char *))&v35) )
      return;
    v5 = *(DirectUI::Element **)a3;
    if ( *(_QWORD *)a3 == *((_QWORD *)this + 27) )
    {
      if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                  (__int64)this + 376,
                  (unsigned __int8 *)this + 192,
                  &v35) < 0 )
        return;
      goto LABEL_5;
    }
    if ( v5 != *((DirectUI::Element **)this + 25) )
    {
      ID = DirectUI::Element::GetID(v5);
      if ( ID != (unsigned __int16)StrToID(L"FindInPCButton") )
        return;
      v24 = *((_QWORD *)this + 203);
      if ( OpenWithTelemetry::IsEnabled(v23) )
      {
        v26 = (const unsigned __int16 *)*((_QWORD *)this + 37);
        wil::details::static_lazy<OpenWithTelemetry>::get(
          v25,
          lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
        OpenWithTelemetry::FindInPCButtonClicked_(v27, v26, (const struct _GUID *)(v24 + 8));
      }
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 288LL))(*((_QWORD *)this + 3));
      CImmersiveOpenWithUI::_OnFindInPC((CImmersiveOpenWithUI *)((char *)this - 48));
      CImmersiveOpenWithUI::ClearRecentlyInstalled((CImmersiveOpenWithUI *)((char *)this - 48));
      CImmersiveOpenWithUI::_OnClose((char *)this - 48, 0LL, 2LL, 0LL);
      goto LABEL_52;
    }
    v6 = (const struct _GUID *)(*((_QWORD *)this + 203) + 8LL);
    if ( OpenWithTelemetry::IsEnabled((__int64)v5) )
    {
      v8 = (const unsigned __int16 *)*((_QWORD *)this + 37);
      wil::details::static_lazy<OpenWithTelemetry>::get(
        v7,
        lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
      OpenWithTelemetry::OptionButtonClicked_(v9, v8, v6);
    }
    v10 = *((_QWORD *)this + 3);
    v36 = 0;
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 352LL))(v10, &v36);
    if ( *((_DWORD *)this + 91) )
      *((_DWORD *)this + 123) |= 8u;
    v11 = (unsigned int)DirectUI::TouchCheckBox::GetCheckedState(*((_QWORD *)this + 26)) == 1;
    v12 = 0;
    v13 = *((_DWORD *)this + 123);
    v14 = v11;
    if ( (v13 & 0x41) != 0 )
    {
      if ( (*((_BYTE *)this + 464) & 0x40) == 0 )
      {
        *((_DWORD *)this + 123) = v13 | 2;
        if ( !v11 )
          v14 = (*((_BYTE *)this + 464) & 4) != 0;
        v29 = 0LL;
        v30 = 0LL;
        v31 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        v30 = -1LL;
        v31 = -1LL;
        if ( (int)CImmersiveOpenWithUI::_GetCheckBoxText((CImmersiveOpenWithUI *)((char *)this - 48), &v29) >= 0 )
          DUI_SetElementTextAndAccName(*((struct DirectUI::Element **)this + 26), v29, 0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        v13 = *((_DWORD *)this + 123);
      }
      if ( (v13 & 1) != 0 )
      {
        LOBYTE(v35) = 0;
        v15 = 1;
        if ( *((_QWORD *)this + 49) )
        {
          v16 = 0;
          do
          {
            if ( v16 >= *((_DWORD *)this + 95) )
              break;
            v17 = *((_QWORD *)this + 49);
            if ( *(_DWORD *)(v17 + 24LL * v16) == 1 )
              v15 = CSimpleHashTable_DirectUI::Element_____ptr64_CImmersiveOpenWithUI::ElementData_____ptr64_CDefaultHashPolicy_DirectUI::Element_____ptr64__CDefaultKeyCompare_DirectUI::Element_____ptr64__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_45269dd3d52cd93d1465bcb062089639___(
                      (__int64)&v35,
                      (DirectUI::Element **)(v17 + 8 + 24LL * v16));
            ++v16;
          }
          while ( v15 );
        }
        v12 = 1;
      }
      *((_DWORD *)this + 123) &= 0xFFFFFFBE;
      v32 = 0LL;
      v33 = 0LL;
      v34 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
      v18 = (CImmersiveOpenWithUI *)((char *)this - 48);
      v33 = -1LL;
      v34 = -1LL;
      if ( (int)CImmersiveOpenWithUI::_GetHeadText((CImmersiveOpenWithUI *)((char *)this - 48), &v32) >= 0 )
        DUI_SetDescendentElementTextAndAccName(*((struct DirectUI::Element **)this + 4), L"HeadText", v32, v19);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
    }
    else
    {
      v18 = (CImmersiveOpenWithUI *)((char *)this - 48);
    }
    CImmersiveOpenWithUI::_SetLayout(v18, v14);
    v20 = *((_QWORD *)this + 24);
    if ( v20 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 168LL))(v20);
LABEL_47:
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 360LL))(*((_QWORD *)this + 3), v36);
      goto LABEL_52;
    }
    if ( v12 )
    {
      if ( *((_DWORD *)this + 86) )
      {
        v21 = (struct AppItemList *)*((_QWORD *)this + 18);
LABEL_46:
        CImmersiveOpenWithUI::SetFocusToFirstItem(0LL, v21);
        goto LABEL_47;
      }
      if ( *((_DWORD *)this + 90) )
      {
        v21 = (struct AppItemList *)*((_QWORD *)this + 22);
        goto LABEL_46;
      }
    }
    if ( (*((_BYTE *)this + 492) & 8) == 0 || !*((_DWORD *)this + 91) )
      goto LABEL_47;
    v21 = (struct AppItemList *)*((_QWORD *)this + 23);
    goto LABEL_46;
  }
}
