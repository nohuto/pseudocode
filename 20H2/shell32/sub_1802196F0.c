/*
 * XREFs of sub_1802196F0 @ 0x1802196F0
 * Callers:
 *     sub_18024F670 @ 0x18024F670 (sub_18024F670.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18021AFFC @ 0x18021AFFC (sub_18021AFFC.c)
 *     sub_1802BA2EC @ 0x1802BA2EC (sub_1802BA2EC.c)
 */

__int64 __fastcall sub_1802196F0(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  _BYTE v7[16]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v8[36]; // [rsp+30h] [rbp-38h] BYREF
  int v9; // [rsp+54h] [rbp-14h]

  v4 = 0;
  if ( a2 || SHRestricted(REST_ALLOWFILECLSIDJUNCTIONS) )
  {
    if ( sub_18021AFFC(a1, v7) )
    {
      v4 = 1;
      if ( a2 )
      {
        sub_1802BA2EC(v5, v7, v8);
        return (v9 & 0x1000) == 0;
      }
    }
  }
  return v4;
}
