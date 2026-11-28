/*
 * XREFs of ?GetPathDriveType@CFSFolderViewCB@@AEAAIXZ @ 0x180450C7C
 * Callers:
 *     ?OnGetEmptyText@CFSFolderViewCB@@AEAAJKHPEAG@Z @ 0x180450D74 (-OnGetEmptyText@CFSFolderViewCB@@AEAAJKHPEAG@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFSFolderViewCB::GetPathDriveType(CFSFolderViewCB *this)
{
  UINT DriveTypeW; // esi
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, _QWORD, __int64, LPCWSTR *); // rbx
  __int64 v4; // rdx
  LPCWSTR pszPath; // [rsp+30h] [rbp-18h] BYREF

  DriveTypeW = 0;
  pszPath = 0LL;
  v2 = *((_QWORD *)this + 10);
  v3 = *(int (__fastcall **)(__int64, _QWORD, __int64, LPCWSTR *))(*(_QWORD *)v2 + 112LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pszPath,
    0LL);
  if ( v3(v2, 0LL, 1LL, &pszPath) >= 0 && !PathIsUNCW(pszPath) )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( pszPath[v4] );
    if ( PathCchStripToRoot((PWSTR)pszPath, v4 + 1) >= 0 )
      DriveTypeW = GetDriveTypeW(pszPath);
  }
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return DriveTypeW;
}
