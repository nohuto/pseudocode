/*
 * XREFs of sub_180121D60 @ 0x180121D60
 * Callers:
 *     sub_180120EBC @ 0x180120EBC (sub_180120EBC.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18020EBA4 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

__int64 __fastcall sub_180121D60(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
    return std::_Deallocate<16,0>(v1, 88LL);
  return result;
}
