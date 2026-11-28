/*
 * XREFs of sub_1800167E0 @ 0x1800167E0
 * Callers:
 *     sub_1800164F0 @ 0x1800164F0 (sub_1800164F0.c)
 * Callees:
 *     sub_1800169D8 @ 0x1800169D8 (sub_1800169D8.c)
 */

__int64 __fastcall sub_1800167E0(__int64 a1, unsigned __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 i; // rdi
  __int64 v9; // rbx
  __int64 v10; // r8

  for ( i = 0LL; i < a2; ++i )
  {
    v9 = 0LL;
    if ( a4 )
    {
      while ( 1 )
      {
        v10 = *(_QWORD *)(a3 + 8 * v9);
        if ( v10 )
        {
          if ( (unsigned __int8)sub_1800169D8(
                                  *(_QWORD *)(*(_QWORD *)(a1 + 8 * i) + 16LL),
                                  *(unsigned int *)(*(_QWORD *)(a1 + 8 * i) + 24LL),
                                  *(_QWORD *)(v10 + 16),
                                  *(unsigned int *)(v10 + 24)) )
            break;
        }
        if ( ++v9 >= a4 )
          goto LABEL_5;
      }
      *(_QWORD *)(a3 + 8 * v9) = 0LL;
    }
LABEL_5:
    ;
  }
  return 0LL;
}
