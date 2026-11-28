/*
 * XREFs of sub_1804DC040 @ 0x1804DC040
 * Callers:
 *     sub_1804DA930 @ 0x1804DA930 (sub_1804DA930.c)
 * Callees:
 *     sub_1800C48EC @ 0x1800C48EC (sub_1800C48EC.c)
 *     sub_1804D9EE0 @ 0x1804D9EE0 (sub_1804D9EE0.c)
 *     sub_1805669B4 @ 0x1805669B4 (sub_1805669B4.c)
 */

__int64 __fastcall sub_1804DC040(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ebx
  __int64 v4; // rax
  int v5; // ecx
  unsigned int **v6; // rax
  unsigned int *v7; // rax
  void *v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 1048);
  v2 = 0;
  if ( v1 && (*(_BYTE *)v1 & 8) != 0 )
  {
    v4 = *(_QWORD *)(v1 + 40);
    v5 = -2147467259;
    if ( v4 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v4);
      v4 = *(_QWORD *)(v1 + 40);
      v5 = 0;
    }
    v9 = (void *)v4;
    if ( v5 >= 0 )
    {
      v6 = *(unsigned int ***)(v4 + 16);
      if ( v6 )
      {
        v7 = *v6;
        if ( v7 )
          v2 = *v7;
      }
      ++v2;
      sub_1804D9EE0(&v9);
    }
  }
  else if ( sub_1800C48EC(a1) )
  {
    return (unsigned int)sub_1805669B4(*(_QWORD *)(a1 + 1040));
  }
  return v2;
}
