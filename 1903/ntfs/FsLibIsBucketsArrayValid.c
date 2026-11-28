/*
 * XREFs of FsLibIsBucketsArrayValid @ 0x1C002E97C
 * Callers:
 *     FsLibInitializeBucketsInfo @ 0x1C0268714 (FsLibInitializeBucketsInfo.c)
 * Callees:
 *     <none>
 */

char __fastcall FsLibIsBucketsArrayValid(_QWORD *a1, unsigned int a2)
{
  char v2; // r8
  unsigned int v5; // edx
  char v6; // r9
  unsigned int v7; // r11d
  _QWORD *v8; // rbx
  char v9; // cl

  v2 = 0;
  if ( a1 )
  {
    if ( a2 )
    {
      if ( (a2 & 7) == 0 )
      {
        v5 = a2 >> 3;
        if ( v5 < 8 )
        {
          v6 = 1;
          v7 = 1;
          if ( v5 > 1 )
          {
            v8 = a1 + 1;
            while ( *v8 <= 0xFFFFFFFFuLL && a1[v7 - 1] < *v8 )
            {
              ++v7;
              ++v8;
              if ( v7 >= v5 )
                goto LABEL_13;
            }
            v6 = 0;
          }
LABEL_13:
          v9 = v6;
          if ( *a1 > 0xFFFFFFFFuLL )
            return 0;
          return v9;
        }
      }
    }
  }
  return v2;
}
