/*
 * XREFs of sub_180015D94 @ 0x180015D94
 * Callers:
 *     sub_180015C44 @ 0x180015C44 (sub_180015C44.c)
 *     sub_180015CC8 @ 0x180015CC8 (sub_180015CC8.c)
 * Callees:
 *     sub_180015E64 @ 0x180015E64 (sub_180015E64.c)
 *     sub_1800828F0 @ 0x1800828F0 (sub_1800828F0.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 */

__int64 __fastcall sub_180015D94(__int64 a1, _WORD *Buf1, _QWORD *a3)
{
  __int64 v3; // rax
  int v4; // esi
  unsigned int v7; // ebp
  __int64 *v8; // rbx
  int v9; // r9d
  __int64 v10; // r15
  size_t Size; // [rsp+28h] [rbp-20h]

  v3 = -1LL;
  v4 = (int)a3;
  do
    ++v3;
  while ( Buf1[v3] );
  v7 = 2 * v3 + 2;
  if ( a3 )
    *a3 = 0LL;
  if ( !*(_QWORD *)(a1 + 16) )
    return 2147500037LL;
  v8 = *(__int64 **)(*(_QWORD *)(a1 + 16) + 8LL * (unsigned int)sub_180015E64(a1, Buf1, v7, *(unsigned int *)(a1 + 12)));
  if ( v8 )
  {
    v10 = *(unsigned int *)(a1 + 32);
    do
    {
      if ( v7 == *((_DWORD *)v8 + 2) && !memcmp(Buf1, (char *)v8 + v10, v7) )
        break;
      v8 = (__int64 *)*v8;
    }
    while ( v8 );
  }
  LODWORD(Size) = 0;
  return sub_1800828F0(a1, (int)v8, v4, v9, 0LL, Size);
}
