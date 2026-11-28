/*
 * XREFs of sub_180069434 @ 0x180069434
 * Callers:
 *     sub_180067C8C @ 0x180067C8C (sub_180067C8C.c)
 *     sub_180069500 @ 0x180069500 (sub_180069500.c)
 *     sub_18056CE34 @ 0x18056CE34 (sub_18056CE34.c)
 * Callees:
 *     sub_180069900 @ 0x180069900 (sub_180069900.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 */

__int64 __fastcall sub_180069434(unsigned int **a1, char a2)
{
  int i; // edi
  unsigned int *v5; // rcx
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // rbx
  void *v9; // rcx
  void *v10; // rcx

  for ( i = 0; ; ++i )
  {
    v5 = *a1;
    result = *a1 ? *v5 : 0LL;
    if ( i >= (int)result )
      break;
    v7 = sub_1800A0920(v5, (unsigned int)i);
    v8 = v7;
    if ( v7 )
    {
      if ( *(_QWORD *)(v7 + 8) )
        sub_180069900();
      if ( *(_QWORD *)(v8 + 16) )
        sub_180069900();
      if ( a2 )
      {
        v9 = *(void **)(v8 + 8);
        if ( v9 )
        {
          sub_180069B90(v9);
          *(_QWORD *)(v8 + 8) = 0LL;
        }
        v10 = *(void **)(v8 + 16);
        if ( v10 )
        {
          sub_180069B90(v10);
          *(_QWORD *)(v8 + 16) = 0LL;
        }
      }
      *(_DWORD *)(v8 + 24) = 0;
      *(_BYTE *)(v8 + 28) = 0;
    }
  }
  if ( a2 )
  {
    if ( v5 )
    {
      result = sub_180069B90(v5);
      *a1 = 0LL;
    }
  }
  return result;
}
