/*
 * XREFs of sub_1800B39B0 @ 0x1800B39B0
 * Callers:
 *     IsProcessAnExplorer @ 0x1800B3920 (IsProcessAnExplorer.c)
 *     sub_18021AB0C @ 0x18021AB0C (sub_18021AB0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_1800B39B0(LPCWCH lpString1)
{
  _QWORD *v2; // rbx
  _QWORD v4[3]; // [rsp+30h] [rbp-248h] BYREF
  char v5; // [rsp+48h] [rbp-230h] BYREF
  WCHAR String2[264]; // [rsp+50h] [rbp-228h] BYREF

  v4[0] = L"%SystemRoot%\\explorer.exe";
  v2 = v4;
  v4[1] = L"%SystemRoot%\\ppishell.exe";
  v4[2] = L"%SystemRoot%\\system32\rdpinit.exe";
  while ( !(unsigned int)SHExpandEnvironmentStringsW(*v2, String2, 260LL)
       || CompareStringOrdinal(lpString1, -1, String2, -1, 1) != 2 )
  {
    if ( ++v2 == (_QWORD *)&v5 )
      return 0;
  }
  return 1;
}
