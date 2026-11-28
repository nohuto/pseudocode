/*
 * XREFs of ??$rotate@PEAUTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@YAPEAUTouchpadResourceMappingEntry@Input@SystemSettings@@PEAU123@00@Z @ 0x1801593A8
 * Callers:
 *     ??$_Insert@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@@1@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@1Uforward_iterator_tag@1@@Z @ 0x180159210 (--$_Insert@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@-$vector@UTouchpadResourceMap.c)
 * Callees:
 *     <none>
 */

char *__fastcall std::rotate<SystemSettings::Input::TouchpadResourceMappingEntry *>(char *a1, char *a2, char *a3)
{
  __int64 v5; // r11
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // r9
  __int64 v9; // rax
  char *v10; // rdx
  char *v11; // rbx
  char *v12; // rbp
  char *v13; // rax
  __int128 v14; // xmm1
  __int64 v15; // rcx

  if ( a1 != a2 && a2 != a3 )
  {
    v5 = (a2 - a1) >> 4;
    v6 = (a3 - a1) >> 4;
    v7 = v5;
    v8 = (a3 - a1) >> 4;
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
        v10 = &a1[16 * v8];
        do
        {
          v11 = &v10[16 * v5];
          v12 = v10;
          if ( v11 == a3 )
            v11 = a1;
          do
          {
            v13 = &v11[16 * v5];
            v14 = *(_OWORD *)v12;
            v15 = (a3 - v11) >> 4;
            *(_OWORD *)v12 = *(_OWORD *)v11;
            v12 = v11;
            *(_OWORD *)v11 = v14;
            v11 = &a1[16 * (v5 - v15)];
            if ( v5 < v15 )
              v11 = v13;
          }
          while ( v11 != v10 );
          --v8;
          v10 -= 16;
        }
        while ( v8 > 0 );
      }
    }
  }
  return &a1[(a3 - a2) & 0xFFFFFFFFFFFFFFF0uLL];
}
