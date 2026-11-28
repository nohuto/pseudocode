/*
 * XREFs of ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1800094C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1@PEAUIAssocHandler@@@Z @ 0x180007960 (-_OnClose@CImmersiveOpenWithUI@@AEAAXW4OPENWITH_CLOSE_REASON@1@W4OPENWITH_MSFT_FEATURED_ACTION@1.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18000972C (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ??8@YA_NAEBQ6A?AVUID@@XZAEBV0@@Z @ 0x18000975C (--8@YA_NAEBQ6A-AVUID@@XZAEBV0@@Z.c)
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z @ 0x18000A998 (-DUI_SetDescendentElementFontSizeForScaleFactor@@YAJPEAVElement@DirectUI@@PEBGN@Z.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z @ 0x18000BFE8 (-_SetLayout@CImmersiveOpenWithUI@@AEAAX_N@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x18000C3B4 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z @ 0x18000C414 (-DUI_SetElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBGPEAUHINSTANCE__@@@Z.c)
 *     ?_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x18000C470 (-_GetHeadText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z @ 0x18000C548 (-_GetCheckBoxText@CImmersiveOpenWithUI@@AEAAJPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$FindInPCButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x180244094 (--$FindInPCButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 *     ??$OptionButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x1802441AC (--$OptionButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 *     CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_ef65a3d10de68b24b046868853482669___ @ 0x180244A44 (CSimpleHashTable_DirectUI--Element___CImmersiveOpenWithUI--ElementData___CDefaultHa_ea_180244A44.c)
 *     ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180244EA0 (-ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ.c)
 *     ?GetItem@?$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBQEAVElement@DirectUI@@AEAPEAUElementData@CImmersiveOpenWithUI@@@Z @ 0x180245E14 (-GetItem@-$CSimpleHashTable@PEAVElement@DirectUI@@PEAUElementData@CImmersiveOpenWithUI@@V-$CDefa.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180246904 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x180247F08 (-SetFocusToFirstItem@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802480B0 (-SetSelectedTile@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180249F70 (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 */

void __fastcall CImmersiveOpenWithUI::OnListenedEvent(
        CImmersiveOpenWithUI *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  DirectUI::Element *v5; // rcx
  __int64 v6; // rcx
  bool v7; // zf
  char v8; // r15
  int v9; // eax
  bool v10; // r14
  int v11; // edx
  unsigned int v12; // ebx
  __int64 v13; // rax
  CImmersiveOpenWithUI *v14; // rbx
  HINSTANCE v15; // r9
  __int64 v16; // rcx
  struct AppItemList *v17; // rdx
  unsigned __int16 ID; // bx
  _BYTE v19[8]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 *v20; // [rsp+28h] [rbp-38h] BYREF
  __int64 v21; // [rsp+30h] [rbp-30h]
  __int64 v22; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v23; // [rsp+40h] [rbp-20h] BYREF
  __int64 v24; // [rsp+48h] [rbp-18h]
  __int64 v25; // [rsp+50h] [rbp-10h]
  struct CImmersiveOpenWithUI::ElementData *v26; // [rsp+B0h] [rbp+50h] BYREF
  unsigned int v27; // [rsp+B8h] [rbp+58h] BYREF

  if ( *((_DWORD *)a3 + 5) != 2 )
    return;
  if ( (*(unsigned int (__fastcall **)(_QWORD, struct DirectUI::Event *, _BYTE *))(**((_QWORD **)this + 28) + 40LL))(
         *((_QWORD *)this + 28),
         a3,
         v19) )
  {
    if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                (char *)this + 376,
                a3,
                &v26) < 0 )
    {
LABEL_49:
      *((_BYTE *)a3 + 16) = 1;
      return;
    }
    CImmersiveOpenWithUI::SetSelectedTile((CImmersiveOpenWithUI *)((char *)this - 48), *(struct DirectUI::Element **)a3);
LABEL_8:
    CImmersiveOpenWithUI::InvokeSelected((CImmersiveOpenWithUI *)((char *)this - 48), v26);
    goto LABEL_49;
  }
  v26 = (struct CImmersiveOpenWithUI::ElementData *)&AppItemListContainer::SelectionChange;
  if ( (unsigned __int8)operator==(&v26, (char *)a3 + 8) )
  {
    CImmersiveOpenWithUI::SetSelectedTile(
      (CImmersiveOpenWithUI *)((char *)this - 48),
      *((struct DirectUI::Element **)a3 + 5));
    goto LABEL_49;
  }
  v26 = (struct CImmersiveOpenWithUI::ElementData *)DirectUI::TouchButton::Click;
  if ( !(unsigned __int8)operator==((char *)a3 + 8, &v26) )
    return;
  v5 = *(DirectUI::Element **)a3;
  if ( *(_QWORD *)a3 != *((_QWORD *)this + 27) )
  {
    if ( v5 != *((DirectUI::Element **)this + 25) )
    {
      ID = DirectUI::Element::GetID(v5);
      if ( ID == (unsigned __int16)StrToID(L"FindInPCButton") )
      {
        OpenWithTelemetry::FindInPCButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
          (char *)this + 296,
          *((_QWORD *)this + 204) + 8LL);
        (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 288LL))(*((_QWORD *)this + 3));
        CImmersiveOpenWithUI::_OnFindInPC((CImmersiveOpenWithUI *)((char *)this - 48));
        CImmersiveOpenWithUI::ClearRecentlyInstalled((CImmersiveOpenWithUI *)((char *)this - 48));
        CImmersiveOpenWithUI::_OnClose((__int64)this - 48, 0, 2, 0LL);
        goto LABEL_49;
      }
      return;
    }
    OpenWithTelemetry::OptionButtonClicked<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
      (char *)this + 296,
      *((_QWORD *)this + 204) + 8LL);
    v6 = *((_QWORD *)this + 3);
    v27 = 0;
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v6 + 352LL))(v6, &v27);
    if ( *((_DWORD *)this + 91) )
      *((_DWORD *)this + 125) |= 8u;
    v7 = (unsigned int)DirectUI::TouchCheckBox::GetCheckedState(*((_QWORD *)this + 26)) == 1;
    v8 = 0;
    v9 = *((_DWORD *)this + 125);
    v10 = v7;
    if ( (v9 & 0x41) != 0 )
    {
      if ( (*((_BYTE *)this + 464) & 0x40) == 0 )
      {
        *((_DWORD *)this + 125) = v9 | 2;
        if ( !v7 )
          v10 = (*((_BYTE *)this + 464) & 4) != 0;
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
        v21 = -1LL;
        v22 = -1LL;
        if ( (int)CImmersiveOpenWithUI::_GetCheckBoxText((CImmersiveOpenWithUI *)((char *)this - 48), &v20) >= 0 )
          DUI_SetElementTextAndAccName(*((struct DirectUI::Element **)this + 26), v20, 0LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
        v9 = *((_DWORD *)this + 125);
      }
      if ( (v9 & 1) != 0 )
      {
        v11 = 1;
        LOBYTE(v26) = 0;
        if ( *((_QWORD *)this + 49) )
        {
          v12 = 0;
          do
          {
            if ( v12 >= *((_DWORD *)this + 95) )
              break;
            v13 = *((_QWORD *)this + 49);
            if ( *(_DWORD *)(v13 + 24LL * v12) == 1 )
              v11 = CSimpleHashTable_DirectUI::Element___CImmersiveOpenWithUI::ElementData___CDefaultHashPolicy_DirectUI::Element____CDefaultKeyCompare_DirectUI::Element____CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_ef65a3d10de68b24b046868853482669___(
                      &v26,
                      v13 + 8 + 24LL * v12,
                      v13 + 16 + 24LL * v12);
            ++v12;
          }
          while ( v11 );
        }
        v8 = 1;
      }
      *((_DWORD *)this + 125) &= 0xFFFFFFBE;
      v23 = 0LL;
      v24 = 0LL;
      v25 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
      v14 = (CImmersiveOpenWithUI *)((char *)this - 48);
      v24 = -1LL;
      v25 = -1LL;
      if ( (int)CImmersiveOpenWithUI::_GetHeadText((CImmersiveOpenWithUI *)((char *)this - 48), &v23) >= 0 )
      {
        DUI_SetDescendentElementTextAndAccName(*((struct DirectUI::Element **)this + 4), L"HeadText", v23, v15);
        DUI_SetDescendentElementFontSizeForScaleFactor(
          *((struct DirectUI::Element **)this + 4),
          L"HeadText",
          *((double *)this + 61));
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v23);
    }
    else
    {
      v14 = (CImmersiveOpenWithUI *)((char *)this - 48);
    }
    CImmersiveOpenWithUI::_SetLayout(v14, v10);
    v16 = *((_QWORD *)this + 24);
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 168LL))(v16);
LABEL_46:
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 3) + 360LL))(*((_QWORD *)this + 3), v27);
      goto LABEL_49;
    }
    if ( v8 )
    {
      if ( *((_DWORD *)this + 86) )
      {
        v17 = (struct AppItemList *)*((_QWORD *)this + 18);
LABEL_45:
        CImmersiveOpenWithUI::SetFocusToFirstItem(0LL, v17);
        goto LABEL_46;
      }
      if ( *((_DWORD *)this + 90) )
      {
        v17 = (struct AppItemList *)*((_QWORD *)this + 22);
        goto LABEL_45;
      }
    }
    if ( (*((_BYTE *)this + 500) & 8) == 0 || !*((_DWORD *)this + 91) )
      goto LABEL_46;
    v17 = (struct AppItemList *)*((_QWORD *)this + 23);
    goto LABEL_45;
  }
  if ( (int)CSimpleHashTable<DirectUI::Element *,CImmersiveOpenWithUI::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              (char *)this + 376,
              (char *)this + 192,
              &v26) >= 0 )
    goto LABEL_8;
}
