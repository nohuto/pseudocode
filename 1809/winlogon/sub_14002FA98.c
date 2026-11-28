/*
 * XREFs of sub_14002FA98 @ 0x14002FA98
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 *     sub_14005FC20 @ 0x14005FC20 (sub_14005FC20.c)
 * Callees:
 *     sub_14002B870 @ 0x14002B870 (sub_14002B870.c)
 *     sub_14002FB14 @ 0x14002FB14 (sub_14002FB14.c)
 */

__int64 __fastcall sub_14002FA98(__int64 a1, _WORD *a2, unsigned int *a3)
{
  unsigned int v6; // ebx
  void *v7; // r8
  __int64 v9; // r8
  __int64 v10; // rdi
  unsigned int v11; // edi

  v6 = 0;
  if ( !a2 )
  {
    v7 = *(void **)(a1 + 64);
    if ( v7 )
    {
      HeapFree(*(HANDLE *)(a1 + 8), 0, v7);
      *(_QWORD *)(a1 + 64) = 0LL;
    }
  }
  if ( *(_QWORD *)(a1 + 64) || (v6 = sub_14002FB14(a1)) == 0 )
  {
    if ( a3 )
    {
      v9 = *(_QWORD *)(a1 + 64);
      v10 = -1LL;
      do
        ++v10;
      while ( *(_WORD *)(v9 + 2 * v10) );
      v11 = v10 + 1;
      if ( *a3 >= v11 )
      {
        v6 = sub_14002B870(a2, v11, v9);
        if ( (v6 & 0x1FFF0000) == 0x70000 )
          v6 = (unsigned __int16)v6;
      }
      else
      {
        v6 = 122;
      }
      *a3 = v11;
    }
  }
  return v6;
}
