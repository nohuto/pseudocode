/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_f1dbb7c63f6728a471796883cb1863c2__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x1800FE120
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800C92AC (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?GetDynamicResourcePath@@YAJPEAPEAGPEAH1@Z @ 0x18021D058 (-GetDynamicResourcePath@@YAJPEAPEAGPEAH1@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

void std::_Func_impl_std::_Callable_obj__lambda_f1dbb7c63f6728a471796883cb1863c2__0__std::allocator_std::_Func_class_void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____void_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call()
{
  int DynamicResourcePath; // eax
  __int64 v1; // rdx
  __int64 v2; // rcx
  int v3; // r9d
  int v4; // [rsp+30h] [rbp-D0h] BYREF
  int v5; // [rsp+34h] [rbp-CCh] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  v5 = 0;
  v4 = 0;
  pv = 0LL;
  memset_0(pszPath, 0, 0x208uLL);
  DynamicResourcePath = GetDynamicResourcePath((PWSTR *)&pv, &v5, &v4);
  if ( DynamicResourcePath >= 0 )
  {
    DynamicResourcePath = StringCchPrintfW((wchar_t *)pszPath, 260LL, L"%s\\InputPersonalization\\UserStats.bin", pv);
    if ( DynamicResourcePath < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        goto LABEL_11;
      v3 = 232;
      goto LABEL_4;
    }
    if ( PathFileExistsW(pszPath) && !DeleteFileW(pszPath) )
      GetLastError();
  }
  else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
  {
    v3 = 227;
LABEL_4:
    McTemplateU0sqq_EventWriteTransfer(v2, v1, (__int64)"DeleteUserStatsFile", v3, DynamicResourcePath);
  }
LABEL_11:
  CoTaskMemFree(pv);
}
