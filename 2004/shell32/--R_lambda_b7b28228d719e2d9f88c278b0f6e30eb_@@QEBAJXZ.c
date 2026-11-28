/*
 * XREFs of ??R_lambda_b7b28228d719e2d9f88c278b0f6e30eb_@@QEBAJXZ @ 0x18042A720
 * Callers:
 *     ?IsDesktopOnFixedDrive@@YA_NXZ @ 0x18042C4E0 (-IsDesktopOnFixedDrive@@YA_NXZ.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall _lambda_b7b28228d719e2d9f88c278b0f6e30eb_::operator()(bool **a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  PWSTR ppszPath; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  ppszPath = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&ppszPath,
    0LL);
  v2 = SHGetKnownFolderPath(&FOLDERID_Desktop, 0x4000u, 0LL, &ppszPath);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v3 = 0;
    **a1 = GetDriveTypeW(ppszPath) == 3;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x195,
      (__int64)"Shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)(unsigned int)v2);
  }
  if ( ppszPath )
    CoTaskMemFree(ppszPath);
  return v3;
}
