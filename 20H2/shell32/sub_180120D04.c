/*
 * XREFs of sub_180120D04 @ 0x180120D04
 * Callers:
 *     sub_1801239DC @ 0x1801239DC (sub_1801239DC.c)
 * Callees:
 *     sub_1800A002C @ 0x1800A002C (sub_1800A002C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180121980 @ 0x180121980 (sub_180121980.c)
 *     sub_180121A24 @ 0x180121A24 (sub_180121A24.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180120D04(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // r14
  __int64 result; // rax
  _QWORD *v8; // [rsp+30h] [rbp-38h]

  if ( *(_QWORD *)(a1 + 8) == 0x2AAAAAAAAAAAAAALL )
    std::_Xlength_error("list<T> too long");
  v6 = *(_QWORD **)(a2 + 8);
  v8 = (_QWORD *)sub_1800A002C(0x60uLL);
  sub_180121980(v8 + 2);
  result = sub_180121A24(v8 + 6, a3 + 32);
  *v8 = a2;
  v8[1] = v6;
  ++*(_QWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 8) = v8;
  *v6 = v8;
  return result;
}
