/*
 * XREFs of sub_18045165C @ 0x18045165C
 * Callers:
 *     sub_180451754 @ 0x180451754 (sub_180451754.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18045165C(__int64 a1)
{
  UINT DriveTypeW; // esi
  __int64 v2; // rdi
  int (__fastcall *v3)(__int64, _QWORD, __int64, LPCWSTR *); // rbx
  __int64 v4; // rdx
  LPCWSTR pszPath; // [rsp+30h] [rbp-18h] BYREF

  DriveTypeW = 0;
  pszPath = 0LL;
  v2 = *(_QWORD *)(a1 + 80);
  v3 = *(int (__fastcall **)(__int64, _QWORD, __int64, LPCWSTR *))(*(_QWORD *)v2 + 112LL);
  sub_180058D2C((void **)&pszPath, 0LL);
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
