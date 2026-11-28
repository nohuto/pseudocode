/*
 * XREFs of ?GetPathDriveType@CFSFolderViewCB@@AEAAIXZ @ 0x18042BA0C
 * Callers:
 *     ?OnGetEmptyText@CFSFolderViewCB@@AEAAJKHPEAG@Z @ 0x18042BAEC (-OnGetEmptyText@CFSFolderViewCB@@AEAAJKHPEAG@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180035B1C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolderViewCB::GetPathDriveType(CFSFolderViewCB *this)
{
  __int64 v1; // rbx
  UINT DriveTypeW; // edi
  __int64 v3; // rdx
  LPCWSTR pszPath; // [rsp+30h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 10);
  pszPath = 0LL;
  DriveTypeW = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (void **)&pszPath,
    0LL);
  if ( (*(int (__fastcall **)(__int64, _QWORD, __int64, LPCWSTR *))(*(_QWORD *)v1 + 112LL))(v1, 0LL, 1LL, &pszPath) >= 0
    && !PathIsUNCW(pszPath) )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( pszPath[v3] );
    if ( PathCchStripToRoot((PWSTR)pszPath, v3 + 1) >= 0 )
      DriveTypeW = GetDriveTypeW(pszPath);
  }
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
  return DriveTypeW;
}
