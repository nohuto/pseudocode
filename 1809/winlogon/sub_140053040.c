/*
 * XREFs of sub_140053040 @ 0x140053040
 * Callers:
 *     sub_1400372D0 @ 0x1400372D0 (sub_1400372D0.c)
 * Callees:
 *     sub_140055BA8 @ 0x140055BA8 (sub_140055BA8.c)
 */

__int64 __fastcall sub_140053040(__int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
    return sub_140055BA8(*(_QWORD *)a1, *(_QWORD *)(a1 + 8));
  return result;
}
