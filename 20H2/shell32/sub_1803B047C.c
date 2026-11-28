/*
 * XREFs of sub_1803B047C @ 0x1803B047C
 * Callers:
 *     sub_1803B0550 @ 0x1803B0550 (sub_1803B0550.c)
 *     sub_1803B06B8 @ 0x1803B06B8 (sub_1803B06B8.c)
 * Callees:
 *     sub_18001239C @ 0x18001239C (sub_18001239C.c)
 *     Shell_GetCachedImageIndexW @ 0x180039BE0 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803B047C(_DWORD *a1)
{
  const WCHAR *v2; // rcx
  BOOL v3; // eax
  UINT v4; // r8d
  int CachedImageIndexW; // eax
  unsigned int v6; // ebx
  WCHAR *v7; // rcx
  LPCWSTR pszIconPath; // [rsp+20h] [rbp-28h] BYREF
  int iIconIndex; // [rsp+28h] [rbp-20h] BYREF

  pszIconPath = 0LL;
  if ( a1[8] == -1
    && (*(int (__fastcall **)(_QWORD, LPCWSTR *, int *))(**(_QWORD **)a1 + 40LL))(
         *(_QWORD *)a1,
         &pszIconPath,
         &iIconIndex) >= 0 )
  {
    v2 = pszIconPath;
    if ( pszIconPath && (*pszIconPath == 64 || (v3 = sub_18001239C(pszIconPath), v2 = pszIconPath, v3)) )
      v4 = 40;
    else
      v4 = 0;
    CachedImageIndexW = Shell_GetCachedImageIndexW(v2, iIconIndex, v4);
    a1[8] = CachedImageIndexW;
    if ( CachedImageIndexW == -1 )
      a1[8] = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
  }
  v6 = a1[8];
  v7 = (WCHAR *)pszIconPath;
  pszIconPath = 0LL;
  CoTaskMemFree(v7);
  return v6;
}
