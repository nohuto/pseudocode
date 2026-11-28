/*
 * XREFs of sub_1C00244C0 @ 0x1C00244C0
 * Callers:
 *     sub_1C0067F20 @ 0x1C0067F20 (sub_1C0067F20.c)
 * Callees:
 *     sub_1C0024474 @ 0x1C0024474 (sub_1C0024474.c)
 */

void sub_1C00244C0()
{
  _QWORD *i; // rsi
  __int64 j; // rdi
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  _QWORD *k; // rbp

  for ( i = qword_1C0035900; i; i = (_QWORD *)*i )
  {
    for ( j = i[2]; j; j = *(_QWORD *)(j + 112) )
    {
      v2 = (_QWORD *)j;
      do
      {
        v3 = (_QWORD *)v2[15];
        if ( !v3 )
        {
          for ( k = (_QWORD *)v2[13]; v2 != (_QWORD *)j; k = (_QWORD *)k[13] )
          {
            sub_1C0024474((__int64)v2);
            v3 = (_QWORD *)(v2 ? v2[14] : k[15]);
            if ( v3 )
              break;
            v2 = k;
          }
        }
        v2 = v3;
      }
      while ( v3 );
      sub_1C0024474(j);
    }
  }
}
