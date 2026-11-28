/*
 * XREFs of RegStrDup @ 0x180063B74
 * Callers:
 *     _ExpandRegString @ 0x180063A44 (_ExpandRegString.c)
 * Callees:
 *     memcpy_0 @ 0x180091637 (memcpy_0.c)
 */

PVOID __fastcall RegStrDup(_BYTE *Src, char a2)
{
  PVOID v3; // rdi
  __int64 v4; // rbx
  SIZE_T v5; // rbx
  PVOID Heap; // rax

  v3 = 0LL;
  if ( Src )
  {
    v4 = -1LL;
    if ( a2 )
    {
      do
        ++v4;
      while ( Src[v4] );
      v5 = v4 + 1;
    }
    else
    {
      do
        ++v4;
      while ( *(_WORD *)&Src[2 * v4] );
      v5 = 2 * v4 + 2;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
    v3 = Heap;
    if ( Heap )
      memcpy_0(Heap, Src, v5);
  }
  return v3;
}
