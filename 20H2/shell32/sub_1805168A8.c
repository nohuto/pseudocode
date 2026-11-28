/*
 * XREFs of sub_1805168A8 @ 0x1805168A8
 * Callers:
 *     sub_1802BB5B4 @ 0x1802BB5B4 (sub_1802BB5B4.c)
 *     sub_1802BB6AC @ 0x1802BB6AC (sub_1802BB6AC.c)
 *     sub_180439EF8 @ 0x180439EF8 (sub_180439EF8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_851 @ 0x18020E890 (SHELL32_851.c)
 */

__int64 __fastcall sub_1805168A8(__int128 *a1)
{
  unsigned int v1; // ebx
  const WCHAR *v2; // rbp
  unsigned int v3; // edi
  LPCWSTR pszStr1; // [rsp+20h] [rbp-248h] BYREF
  __int64 v6; // [rsp+28h] [rbp-240h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+30h] [rbp-238h] BYREF

  v1 = 23;
  if ( (int)SHELL32_851(a1, (__int64)&stru_1805FE7A8, (__int64)&v6) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v6 + 80LL))(v6, &pszStr1) >= 0 )
    {
      v2 = pszStr1;
      v1 = -1;
      v3 = 0;
      do
      {
        if ( v3 >= 0x16 )
          break;
        if ( SHLoadIndirectString((&off_1805DAC30)[2 * v3], pszOutBuf, 0x104u, 0LL) >= 0 && !StrCmpICW(v2, pszOutBuf) )
          v1 = *((_DWORD *)&off_1805DAC30 + 4 * v3 + 2);
        ++v3;
      }
      while ( v1 == -1 );
      CoTaskMemFree((LPVOID)pszStr1);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v1;
}
