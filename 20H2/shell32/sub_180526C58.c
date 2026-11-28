/*
 * XREFs of sub_180526C58 @ 0x180526C58
 * Callers:
 *     sub_180062C04 @ 0x180062C04 (sub_180062C04.c)
 *     sub_1800BA718 @ 0x1800BA718 (sub_1800BA718.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_180214080 @ 0x180214080 (sub_180214080.c)
 */

__int64 __fastcall sub_180526C58(__int64 a1)
{
  int v2; // ebx
  int v3; // edx
  _OWORD v5[2]; // [rsp+20h] [rbp-228h] BYREF
  int v6; // [rsp+40h] [rbp-208h]
  _BYTE v7[484]; // [rsp+44h] [rbp-204h] BYREF
  _UNKNOWN *retaddr; // [rsp+248h] [rbp+0h]

  v5[0] = *(_OWORD *)L"Software\\Classes\\";
  v5[1] = *(_OWORD *)L"\\Classes\\";
  v6 = *(_DWORD *)L"\\";
  memset(v7, 0, sizeof(v7));
  v2 = sub_18007B840(v5, 260LL, a1);
  if ( v2 < 0 )
  {
    v3 = 54;
LABEL_3:
    sub_18006CA9C((int)retaddr, v3, (int)"onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", v2);
    return (unsigned int)v2;
  }
  v2 = sub_180214080(HKEY_CURRENT_USER, (const WCHAR *)v5, L"URL Protocol", (BYTE *)&pszStart);
  if ( v2 < 0 )
  {
    v3 = 55;
    goto LABEL_3;
  }
  return 0LL;
}
