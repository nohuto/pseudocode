/*
 * XREFs of sub_1801E2704 @ 0x1801E2704
 * Callers:
 *     sub_1801F39B0 @ 0x1801F39B0 (sub_1801F39B0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18012E43C @ 0x18012E43C (sub_18012E43C.c)
 *     sub_1801DBA58 @ 0x1801DBA58 (sub_1801DBA58.c)
 *     sub_1801DE170 @ 0x1801DE170 (sub_1801DE170.c)
 *     sub_1801DFEA8 @ 0x1801DFEA8 (sub_1801DFEA8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801E2704(__int64 (__fastcall ****a1)(_QWORD, void *, __int64), __int64 a2)
{
  __int64 v4; // rcx
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  __int64 (__fastcall ***v11)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h] BYREF
  __int64 v13; // [rsp+40h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+28h]

  v12 = 0LL;
  sub_18001D3AC(&v12);
  v5 = sub_1801DE170(v4, (__int64)&v12);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    v7 = v12;
    sub_18001D3AC((__int64 *)&v11);
    v8 = sub_18012E43C(v7);
    v6 = v8;
    if ( v8 >= 0 )
    {
      v13 = 0LL;
      v9 = sub_1801DBA58(&v11, &v13);
      v6 = v9;
      if ( v9 >= 0 )
      {
        v6 = sub_1801DFEA8(a1, a2, v13);
        if ( v6 >= 0 )
          v6 = 0;
      }
      else
      {
        sub_18006CA9C((int)retaddr, 84, (int)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h", v9);
      }
      sub_18001D3AC(&v13);
    }
    else
    {
      sub_18006CA9C((int)retaddr, 82, (int)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h", v8);
    }
    sub_18001D3AC((__int64 *)&v11);
  }
  else
  {
    sub_18006CA9C((int)retaddr, 80, (int)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h", v5);
  }
  sub_18001D3AC(&v12);
  return (unsigned int)v6;
}
