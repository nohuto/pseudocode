/*
 * XREFs of _anonymous_namespace_::PathCompareWithFileSystemLocation @ 0x180178D48
 * Callers:
 *     ?IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z @ 0x180177F34 (-IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C0F60 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall anonymous_namespace_::PathCompareWithFileSystemLocation(__int64 a1, __int64 a2)
{
  bool v4; // di
  __int64 v5; // rax
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  pv = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &pv,
    0LL);
  if ( (*(int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)a1 + 40LL))(a1, 2147844096LL, &pv) >= 0 )
  {
    v5 = PathComparePaths(pv, a2) & 2;
    v4 = (_DWORD)v5 != 0;
    if ( (_DWORD)v5 )
      v4 = 1;
  }
  if ( pv )
    CoTaskMemFree(pv);
  return v4;
}
