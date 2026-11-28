/*
 * XREFs of sub_18051679C @ 0x18051679C
 * Callers:
 *     sub_1801F1DA0 @ 0x1801F1DA0 (sub_1801F1DA0.c)
 *     sub_1802BB5B4 @ 0x1802BB5B4 (sub_1802BB5B4.c)
 *     sub_1802BB6AC @ 0x1802BB6AC (sub_1802BB6AC.c)
 * Callees:
 *     sub_180071130 @ 0x180071130 (sub_180071130.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051679C(_OWORD *a1)
{
  unsigned int v1; // ebx
  const WCHAR *v2; // rbp
  unsigned int v3; // edi
  int v4; // esi
  LPWSTR pszPath[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v1 = -1;
  *(_OWORD *)pszPath = *a1;
  if ( (int)sub_180071130((__int128 *)pszPath, (__int64)&stru_1805F61A8, &v7) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, LPWSTR *))(*(_QWORD *)v7 + 48LL))(v7, pszPath) >= 0 )
    {
      PathRemoveExtensionW(pszPath[0]);
      v2 = pszPath[0];
      v3 = 0;
      v4 = -1;
      do
      {
        if ( v3 >= 9 )
          break;
        if ( !StrCmpICW(v2, (&off_1805DABA0)[2 * v3]) )
          v4 = *((_DWORD *)&off_1805DABA0 + 4 * v3 + 2);
        ++v3;
      }
      while ( v4 == -1 );
      v1 = v4;
      CoTaskMemFree(pszPath[0]);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v1;
}
