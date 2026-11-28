/*
 * XREFs of sub_180394FC0 @ 0x180394FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180392AEC @ 0x180392AEC (sub_180392AEC.c)
 */

__int64 __fastcall sub_180394FC0(__int64 a1, int a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( (a2 & 1) != 0 && (a2 & 4) == 0 )
    return sub_180394F28(*(_QWORD *)(a1 + 32));
  if ( !a2 )
    return sub_180392AEC(*(volatile signed __int32 **)(a1 + 32));
  return result;
}
