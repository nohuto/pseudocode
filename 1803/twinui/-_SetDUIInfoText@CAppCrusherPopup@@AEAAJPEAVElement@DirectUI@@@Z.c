/*
 * XREFs of ?_SetDUIInfoText@CAppCrusherPopup@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1800B6058
 * Callers:
 *     ?_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1800B5F78 (-_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180021460 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?GetTemplateStringForTaskCompletionFlags@@YAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAGH@Z @ 0x18005FFF4 (-GetTemplateStringForTaskCompletionFlags@@YAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAGH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803AC37C (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 */

__int64 __fastcall CAppCrusherPopup::_SetDUIInfoText(CAppCrusherPopup *this, struct DirectUI::Element *a2)
{
  int TemplateStringForTaskCompletionFlags; // ebx
  __int64 v5; // rcx
  HINSTANCE v6; // r9
  __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h]
  __int64 v10; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v11[264]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t Buffer[264]; // [rsp+260h] [rbp+160h] BYREF

  TemplateStringForTaskCompletionFlags = GetTemplateStringForTaskCompletionFlags(*((_DWORD *)this + 14), (WCHAR *)v11);
  if ( TemplateStringForTaskCompletionFlags >= 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    v5 = *((_QWORD *)this + 6);
    v8 = 0LL;
    v9 = -1LL;
    v10 = -1LL;
    TemplateStringForTaskCompletionFlags = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 376LL))(
                                             v5,
                                             &v8);
    if ( TemplateStringForTaskCompletionFlags >= 0 )
    {
      TemplateStringForTaskCompletionFlags = StringCchPrintfW(Buffer, 260LL, v11);
      if ( TemplateStringForTaskCompletionFlags >= 0 )
        TemplateStringForTaskCompletionFlags = DUI_SetDescendentElementTextAndAccName(
                                                 a2,
                                                 L"AppCrusherPopup.InfoText",
                                                 Buffer,
                                                 v6);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
  }
  return (unsigned int)TemplateStringForTaskCompletionFlags;
}
