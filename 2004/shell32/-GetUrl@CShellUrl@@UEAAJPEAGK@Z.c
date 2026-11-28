/*
 * XREFs of ?GetUrl@CShellUrl@@UEAAJPEAGK@Z @ 0x1800E52B0
 * Callers:
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x1800E22F4 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006D6D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUrlAlloc@CShellUrl@@UEAAJPEAPEAG@Z @ 0x1800E5240 (-GetUrlAlloc@CShellUrl@@UEAAJPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellUrl::GetUrl(CShellUrl *this, char *a2, unsigned int a3)
{
  int UrlAlloc; // eax
  unsigned int v7; // edi
  void *v8; // rbx
  int v9; // eax
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  UrlAlloc = CShellUrl::GetUrlAlloc(this, (char **)&pv);
  v7 = UrlAlloc;
  if ( UrlAlloc < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x998,
      (__int64)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)UrlAlloc);
    v8 = pv;
  }
  else
  {
    v8 = pv;
    if ( a2 && (v9 = StringCchCopyW(a2, a3, (char *)pv), v7 = v9, v9 < 0) )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x99B,
        (__int64)"shell\\shell32\\shellurl.cpp",
        (const char *)(unsigned int)v9);
    else
      v7 = 0;
  }
  if ( v8 )
    CoTaskMemFree(v8);
  return v7;
}
