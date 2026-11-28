/*
 * XREFs of sub_180016A3C @ 0x180016A3C
 * Callers:
 *     sub_180016870 @ 0x180016870 (sub_180016870.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180016A3C(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)(*(_DWORD *)(a2 + 24) ^ *(_DWORD *)(a1 + 24));
  if ( ((*(_BYTE *)(a2 + 24) ^ *(_BYTE *)(a1 + 24)) & 1) != 0 )
    *(_DWORD *)(a2 + 24) = *(_DWORD *)(a1 + 24);
  return result;
}
