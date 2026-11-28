/*
 * XREFs of ??$rotate@PEAG@std@@YAPEAGPEAG00@Z @ 0x1800DE368
 * Callers:
 *     ??$_Insert@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@1@1Uforward_iterator_tag@1@@Z @ 0x1800DE180 (--$_Insert@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@@-$vector@GV-$.c)
 *     ??$_Insert@PEBG@?$vector@GV?$allocator@G@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@G@std@@@std@@@1@PEBG1Uforward_iterator_tag@1@@Z @ 0x1800DE448 (--$_Insert@PEBG@-$vector@GV-$allocator@G@std@@@std@@QEAAXV-$_Vector_const_iterator@V-$_Vector_va.c)
 * Callees:
 *     <none>
 */

_WORD *__fastcall std::rotate<unsigned short *>(_WORD *a1, _WORD *a2, _WORD *a3)
{
  __int64 v5; // r11
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // r9
  __int64 v9; // rax
  _WORD *v10; // rbx
  __int16 v11; // bp
  _WORD *v12; // rsi
  _WORD *v13; // r14
  _WORD *v14; // rcx
  __int64 v15; // rdx

  if ( a1 != a2 && a2 != a3 )
  {
    v5 = a2 - a1;
    v6 = a3 - a1;
    v7 = v5;
    v8 = a3 - a1;
    if ( v5 )
    {
      do
      {
        v9 = v8;
        v8 = v7;
        v7 = v9 % v7;
      }
      while ( v7 );
      if ( v8 < v6 && v8 > 0 )
      {
        v10 = &a1[v8];
        do
        {
          v11 = *v10;
          v12 = &v10[v5];
          v13 = v10;
          if ( v12 == a3 )
            v12 = a1;
          do
          {
            v14 = &v12[v5];
            *v13 = *v12;
            *v12 = v11;
            v15 = a3 - v12;
            v13 = v12;
            v12 = &a1[v5 - v15];
            if ( v5 < v15 )
              v12 = v14;
          }
          while ( v12 != v10 );
          --v8;
          --v10;
        }
        while ( v8 > 0 );
      }
    }
  }
  return &a1[a3 - a2];
}
