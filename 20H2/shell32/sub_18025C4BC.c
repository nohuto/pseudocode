/*
 * XREFs of sub_18025C4BC @ 0x18025C4BC
 * Callers:
 *     sub_18003B214 @ 0x18003B214 (sub_18003B214.c)
 *     sub_18025DC50 @ 0x18025DC50 (sub_18025DC50.c)
 *     sub_180575EC0 @ 0x180575EC0 (sub_180575EC0.c)
 * Callees:
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18025EA78 @ 0x18025EA78 (sub_18025EA78.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18025C4BC(_QWORD *a1, _QWORD *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  if ( *a1 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = 0LL;
    v3 = sub_18025EA78(&v6, a1);
    if ( v3 >= 0 )
    {
      v4 = v6;
      v6 = 0LL;
      v8 = 0LL;
      v7 = 0LL;
      *a2 = v4;
    }
    sub_1800B14A0((__int64)&v6);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v3;
}
