/*
 * XREFs of sub_180350500 @ 0x180350500
 * Callers:
 *     <none>
 * Callees:
 *     sub_180106690 @ 0x180106690 (sub_180106690.c)
 */

__int64 __fastcall sub_180350500(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx

  v1 = *(_QWORD *)(a1 + 576);
  v2 = 0;
  if ( v1 && ((*(_DWORD *)(v1 + 80) & 0x400000) == 0 || (unsigned int)sub_180106690()) )
    return 1;
  return v2;
}
