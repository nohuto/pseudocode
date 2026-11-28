/*
 * XREFs of sub_180061F04 @ 0x180061F04
 * Callers:
 *     sub_180012C4C @ 0x180012C4C (sub_180012C4C.c)
 *     sub_180061D94 @ 0x180061D94 (sub_180061D94.c)
 *     sub_180086268 @ 0x180086268 (sub_180086268.c)
 *     sub_180211808 @ 0x180211808 (sub_180211808.c)
 *     sub_180326B60 @ 0x180326B60 (sub_180326B60.c)
 * Callees:
 *     sub_180002F8C @ 0x180002F8C (sub_180002F8C.c)
 *     sub_18000A654 @ 0x18000A654 (sub_18000A654.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180061F78 @ 0x180061F78 (sub_180061F78.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E2454 @ 0x1801E2454 (sub_1801E2454.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180061F04(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _DWORD *a2)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  __int128 v9; // [rsp+30h] [rbp-40h] BYREF
  int v10; // [rsp+40h] [rbp-30h]
  char v11; // [rsp+50h] [rbp-20h] BYREF
  char *v12; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  *a2 = 7;
  v11 = 1;
  v12 = &v11;
  sub_180061F78(&v12);
  if ( !v11 || !sub_180002F8C((__int64)a1) )
    return 0LL;
  v12 = 0LL;
  v5 = sub_18000A654((__int64)&v12, a1, 8u, (__int64)&xmmword_18064FAA0, 1u);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v9 = xmmword_18064FAA0;
    v10 = 2;
    v6 = sub_1801E2454(&v12, &v9, a2);
    if ( v6 == -2147023728 )
    {
      *a2 = 7;
      v6 = 0;
    }
    if ( v6 < 0 )
    {
      v7 = (unsigned int)v6;
      v8 = 203LL;
      goto LABEL_10;
    }
    sub_18001D3AC((__int64 *)&v12);
    return 0LL;
  }
  v7 = (unsigned int)v5;
  v8 = 202LL;
LABEL_10:
  sub_18006CA9C(retaddr, v8, "onecoreuap\\internal\\shell\\inc\\private\\itemutil.h", v7);
  sub_18001D3AC((__int64 *)&v12);
  return (unsigned int)v6;
}
