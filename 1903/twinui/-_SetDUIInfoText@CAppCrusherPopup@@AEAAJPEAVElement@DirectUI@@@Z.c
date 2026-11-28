/*
 * XREFs of ?_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18012E1C0
 * Callers:
 *     ?_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18012E0BC (-_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800534AC (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetTemplateStringForTaskCompletionFlags@@YAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAGH@Z @ 0x18012D7F8 (-GetTemplateStringForTaskCompletionFlags@@YAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAGH@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x180413170 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall CAppCrusherPopup::_SetDUIInfoText(CAppCrusherPopup *this, DirectUI::Element *peContent, int a3)
{
  int TemplateStringForTaskCompletionFlags; // ebx
  IImmersiveApplication *ptr; // rcx
  HINSTANCE__ *v7; // r9
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszDisplayName; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t szTemplate[264]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t szFinalString[264]; // [rsp+260h] [rbp+160h] BYREF

  TemplateStringForTaskCompletionFlags = GetTemplateStringForTaskCompletionFlags(this->_ptcf, szTemplate, a3);
  if ( TemplateStringForTaskCompletionFlags >= 0 )
  {
    memset(&spszDisplayName, 0, sizeof(spszDisplayName));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDisplayName);
    ptr = this->_spImmApp.ptr_;
    spszDisplayName._pszStringData = 0LL;
    spszDisplayName._cchStringData = -1LL;
    spszDisplayName._cchStringDataCapacity = -1LL;
    TemplateStringForTaskCompletionFlags = ptr->GetDisplayName(ptr, &spszDisplayName._pszStringData);
    if ( TemplateStringForTaskCompletionFlags >= 0 )
    {
      TemplateStringForTaskCompletionFlags = StringCchPrintfW(szFinalString, 0x104uLL, szTemplate);
      if ( TemplateStringForTaskCompletionFlags >= 0 )
        TemplateStringForTaskCompletionFlags = DUI_SetDescendentElementTextAndAccName(
                                                 peContent,
                                                 L"AppCrusherPopup.InfoText",
                                                 szFinalString,
                                                 v7);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszDisplayName);
  }
  return (unsigned int)TemplateStringForTaskCompletionFlags;
}
