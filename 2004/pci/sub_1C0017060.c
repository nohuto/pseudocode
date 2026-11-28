/*
 * XREFs of sub_1C0017060 @ 0x1C0017060
 * Callers:
 *     sub_1C0017030 @ 0x1C0017030 (sub_1C0017030.c)
 *     sub_1C00218C0 @ 0x1C00218C0 (sub_1C00218C0.c)
 * Callees:
 *     sub_1C0016AEC @ 0x1C0016AEC (sub_1C0016AEC.c)
 *     sub_1C0016D00 @ 0x1C0016D00 (sub_1C0016D00.c)
 *     sub_1C0017108 @ 0x1C0017108 (sub_1C0017108.c)
 */

__int64 __fastcall sub_1C0017060(unsigned int a1, char a2)
{
  _QWORD *v5; // rbx
  unsigned int v6; // ebp
  __int64 i; // rdi
  __int64 v8; // rsi
  int v9; // eax

  if ( (unsigned __int8)sub_1C0017108() )
    return 0LL;
  v5 = qword_1C0035900;
  v6 = 0;
  while ( v5 )
  {
    for ( i = v5[2]; i; i = *(_QWORD *)(i + 112) )
    {
      v8 = *(_QWORD *)(i + 152);
      while ( v8 )
      {
        if ( *(_BYTE *)(v8 + 48) )
          v9 = sub_1C0016AEC(v8, a1, a2);
        else
          v9 = sub_1C0016D00(v8, a1, a2);
        v8 = *(_QWORD *)(v8 + 152);
        if ( v9 >= 0 )
          v9 = v6;
        v6 = v9;
      }
    }
    v5 = (_QWORD *)*v5;
  }
  return v6;
}
