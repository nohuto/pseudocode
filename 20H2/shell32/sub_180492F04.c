/*
 * XREFs of sub_180492F04 @ 0x180492F04
 * Callers:
 *     sub_18048FFE8 @ 0x18048FFE8 (sub_18048FFE8.c)
 *     sub_180492F04 @ 0x180492F04 (sub_180492F04.c)
 * Callees:
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804900E8 @ 0x1804900E8 (sub_1804900E8.c)
 *     sub_180492F04 @ 0x180492F04 (sub_180492F04.c)
 */

__int64 __fastcall sub_180492F04(__int64 a1)
{
  int v2; // ebx
  PWSTR v3; // rax
  __int64 v4; // r8
  unsigned __int64 v5; // rax
  const WCHAR *v6; // rcx
  __int64 *i; // rdi
  _WORD v9[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  v3 = StrChrW_0(*(PCWSTR *)(a1 + 16), 0x3Au);
  if ( !v3 )
  {
    v6 = 0LL;
    goto LABEL_7;
  }
  v4 = *(_QWORD *)(a1 + 16);
  v5 = ((__int64)v3 - v4) >> 1;
  if ( v5 < 0x104 )
  {
    v2 = sub_180062464(v9, 260LL, v4, v5);
    if ( v2 < 0 )
      goto LABEL_8;
    v6 = v9;
LABEL_7:
    *(_QWORD *)(a1 + 48) = sub_1804900E8(v6, a1);
    goto LABEL_8;
  }
  v2 = -2147467259;
LABEL_8:
  for ( i = *(__int64 **)(a1 + 32); v2 >= 0 && i; i = (__int64 *)*i )
  {
    if ( *((_DWORD *)i + 2) == 6 )
      v2 = sub_180492F04(i);
  }
  return (unsigned int)v2;
}
