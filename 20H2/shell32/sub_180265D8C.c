/*
 * XREFs of sub_180265D8C @ 0x180265D8C
 * Callers:
 *     sub_18025DF40 @ 0x18025DF40 (sub_18025DF40.c)
 *     sub_1802629FC @ 0x1802629FC (sub_1802629FC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801EAE10 @ 0x1801EAE10 (sub_1801EAE10.c)
 */

bool __fastcall sub_180265D8C(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  bool v4; // sf
  bool v5; // cl
  int v7; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v7 = 0;
  v5 = 0;
  if ( a1 )
  {
    v4 = (int)sub_1801EAE10(a1, (__int64)&v7) < 0;
    v2 = v7;
    if ( !v4 )
    {
      if ( v7 )
        v5 = 1;
    }
  }
  if ( a2 )
    *a2 = v2;
  return v5;
}
