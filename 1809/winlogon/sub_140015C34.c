/*
 * XREFs of sub_140015C34 @ 0x140015C34
 * Callers:
 *     sub_140015CC8 @ 0x140015CC8 (sub_140015CC8.c)
 * Callees:
 *     memcpy @ 0x140039602 (memcpy.c)
 */

__int64 __fastcall sub_140015C34(__int64 a1, _WORD *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  unsigned int v6; // edi
  void *v7; // rax

  v4 = 0;
  v5 = -1LL;
  do
    ++v5;
  while ( a2[v5] );
  v6 = v5 + 1;
  v7 = HeapAlloc(*(HANDLE *)(a1 + 8), 8u, 2LL * v6);
  *(_QWORD *)(a1 + 104) = v7;
  if ( v7 )
  {
    memcpy(v7, a2, 2LL * v6);
    *(_WORD *)(*(_QWORD *)(a1 + 104) + 2LL * (v6 - 1)) = 0;
  }
  else
  {
    return 14;
  }
  return v4;
}
