/*
 * XREFs of sub_1803880E0 @ 0x1803880E0
 * Callers:
 *     sub_180388130 @ 0x180388130 (sub_180388130.c)
 * Callees:
 *     sub_180388E7C @ 0x180388E7C (sub_180388E7C.c)
 */

__int64 __fastcall sub_1803880E0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  unsigned int v5; // ecx
  __int64 v6; // rax

  v5 = -2147467263;
  *a5 = 0LL;
  v6 = *a4 - 0x44468CF2886D8EEBLL;
  if ( *a4 == 0x44468CF2886D8EEBLL )
    v6 = a4[1] + 0x663042E24532FD73LL;
  if ( !v6 )
    return (unsigned int)sub_180388E7C(a2, a4);
  return v5;
}
