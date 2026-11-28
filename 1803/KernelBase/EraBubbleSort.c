/*
 * XREFs of EraBubbleSort @ 0x1800B9204
 * Callers:
 *     BuildCalEraFromReg @ 0x1800B8ABC (BuildCalEraFromReg.c)
 * Callees:
 *     <none>
 */

void __fastcall EraBubbleSort(_WORD *a1)
{
  unsigned __int16 v1; // r9
  __int16 v3; // r11
  unsigned __int16 v4; // dx
  _QWORD *v5; // rcx
  _WORD *v6; // r8
  _WORD *v7; // r10
  unsigned __int16 v8; // ax
  unsigned __int16 v9; // ax
  bool v10; // cc
  unsigned __int16 v11; // ax

  v1 = *a1;
  do
  {
    v3 = 1;
    v4 = 1;
    if ( v1 > 1u )
    {
      v5 = a1 + 4;
      while ( 1 )
      {
        v6 = (_WORD *)*v5;
        if ( !*v5 )
          goto LABEL_13;
        v7 = *(_WORD **)&a1[4 * v4 + 4];
        if ( !v7 )
          goto LABEL_13;
        v8 = v7[2];
        if ( v6[2] == v8 )
          break;
        if ( v6[2] <= v8 )
          goto LABEL_12;
LABEL_13:
        ++v4;
        ++v5;
        if ( v4 >= v1 )
          goto LABEL_14;
      }
      v9 = v6[3];
      v10 = v9 <= v7[3];
      if ( v9 == v7[3] )
      {
        v11 = v6[4];
        v10 = v11 <= v7[4];
        if ( v11 == v7[4] )
          goto LABEL_13;
      }
      if ( !v10 )
        goto LABEL_13;
LABEL_12:
      v3 = v4;
      *v5 = v5[1];
      v5[1] = v6;
      goto LABEL_13;
    }
LABEL_14:
    v1 = v3;
  }
  while ( (unsigned __int16)v3 > 1u );
}
