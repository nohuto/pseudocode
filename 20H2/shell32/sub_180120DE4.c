/*
 * XREFs of sub_180120DE4 @ 0x180120DE4
 * Callers:
 *     sub_180121834 @ 0x180121834 (sub_180121834.c)
 * Callees:
 *     sub_1800A002C @ 0x1800A002C (sub_1800A002C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180121980 @ 0x180121980 (sub_180121980.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180120DE4(__int64 a1, __int64 a2)
{
  __int64 *v4; // r15
  __int64 result; // rax
  __int64 v6; // [rsp+30h] [rbp-28h]

  if ( *(_QWORD *)(a1 + 8) == 0x2E8BA2E8BA2E8BALL )
    std::_Xlength_error("list<T> too long");
  v4 = *(__int64 **)(a2 + 8);
  v6 = sub_1800A002C(0x58uLL);
  sub_180121980(v6 + 16);
  result = sub_180121980(v6 + 48);
  *(_DWORD *)(v6 + 80) = 0;
  *(_QWORD *)v6 = a2;
  *(_QWORD *)(v6 + 8) = v4;
  ++*(_QWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 8) = v6;
  *v4 = v6;
  return result;
}
