/*
 * XREFs of GetMBNoDefault @ 0x180050BF0
 * Callers:
 *     WideCharToMultiByte @ 0x180050550 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 */

__int64 __fastcall GetMBNoDefault(_QWORD *a1, _WORD *a2, unsigned __int64 a3, _BYTE *a4, int a5, __int16 a6)
{
  __int64 v6; // r11
  __int64 v8; // r10
  __int64 v10; // rbp
  __int16 v11; // cx
  unsigned __int64 v12; // r11
  int j; // r8d
  __int64 v14; // rax
  __int64 v16; // rax
  int i; // r11d
  unsigned int v18; // ecx
  unsigned __int16 v19; // r8
  __int16 v20; // cx
  unsigned int v21; // edi
  unsigned __int64 v22; // r8
  __int64 v23; // rdi
  __int64 v24; // rsi
  unsigned __int16 v25; // cx
  int v26; // r9d
  __int16 v27; // cx
  __int64 v28; // rax
  __int64 v29; // r14
  unsigned __int16 v30; // ax
  unsigned __int64 v31; // r9
  __int64 v32; // rax
  unsigned __int8 v33; // si
  __int64 v34; // r8
  unsigned __int16 v35; // ax
  __int16 v36; // cx

  v6 = a1[2];
  v8 = a1[7];
  LODWORD(v10) = 0;
  v11 = *(_WORD *)(v6 + 2);
  if ( !a5 )
  {
    v16 = a3 - (_QWORD)a2;
    if ( v11 == 1 )
      return (unsigned int)(v16 >> 1);
    v22 = (unsigned __int64)(v16 + 1) >> 1;
    if ( (a6 & 0x400) == 0 )
    {
      v31 = 0LL;
      if ( (unsigned __int64)a2 > a3 )
        v22 = 0LL;
      if ( v22 )
      {
        do
        {
          v32 = (unsigned __int16)*a2++;
          ++v31;
          LODWORD(v10) = (*(_BYTE *)(v8 + 2 * v32 + 1) != 0) + 1 + v10;
        }
        while ( v31 < v22 );
      }
      return (unsigned int)v10;
    }
    v23 = 0LL;
    if ( (unsigned __int64)a2 > a3 )
      v22 = 0LL;
    if ( !v22 )
      return (unsigned int)v10;
    while ( 1 )
    {
      v24 = (unsigned __int16)*a2;
      v25 = *(_WORD *)(v8 + 2 * v24);
      if ( HIBYTE(v25) )
        break;
      v26 = 1;
      if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v25) != (_WORD)v24 )
        goto LABEL_41;
LABEL_31:
      LODWORD(v10) = v26 + v10;
      ++a2;
      if ( ++v23 >= v22 )
        return (unsigned int)v10;
    }
    v29 = a1[6];
    v26 = 2;
    if ( !v29 )
      goto LABEL_31;
    v30 = *(_WORD *)(v29 + 2LL * HIBYTE(v25));
    if ( !v30 || *(_WORD *)(v29 + 2 * (v30 + (unsigned __int64)(unsigned __int8)v25)) == (_WORD)v24 )
      goto LABEL_31;
LABEL_41:
    v26 = (HIBYTE(*(_WORD *)(v6 + 4)) != 0) + 1;
    goto LABEL_31;
  }
  v12 = (unsigned __int64)&a4[a5];
  if ( v11 == 1 )
  {
    v10 = (int)((__int64)(a3 - (_QWORD)a2) >> 1);
    if ( a5 < v10 )
      LODWORD(v10) = a5;
    if ( (a6 & 0x400) != 0 )
    {
      for ( i = v10; i > 0; --i )
      {
        v18 = *(unsigned __int8 *)((unsigned __int16)*a2 + v8);
        *a4 = v18;
        if ( *(_WORD *)(a1[3] + 2LL * v18) != *a2 )
          *a4 = *(_BYTE *)(a1[2] + 4LL);
        ++a2;
        ++a4;
      }
    }
    else
    {
      for ( j = v10; j > 0; *(a4 - 1) = *(_BYTE *)(v14 + v8) )
      {
        v14 = (unsigned __int16)*a2;
        ++a4;
        ++a2;
        --j;
      }
    }
    goto LABEL_8;
  }
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v10;
  if ( (a6 & 0x400) != 0 )
  {
    while ( 1 )
    {
      if ( (unsigned __int64)a4 >= v12 )
        goto LABEL_8;
      v19 = *(_WORD *)(v8 + 2LL * (unsigned __int16)*a2);
      v20 = HIBYTE(v19);
      if ( HIBYTE(v19) )
      {
        if ( (unsigned __int64)(a4 + 1) >= v12 )
          goto LABEL_8;
        *a4 = HIBYTE(v19);
        v21 = 2;
        v33 = *(_BYTE *)(v8 + 2LL * (unsigned __int16)*a2);
        a4[1] = v33;
        v34 = a1[6];
        if ( !v34 )
          goto LABEL_23;
        v35 = *(_WORD *)(v34 + 2LL * (unsigned __int8)v20);
        if ( !v35 || *(_WORD *)(v34 + 2 * (v35 + (unsigned __int64)v33)) == *a2 )
          goto LABEL_23;
      }
      else
      {
        *a4 = v19;
        v21 = 1;
        if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v19) == *a2 )
          goto LABEL_23;
      }
      v36 = *(_WORD *)(a1[2] + 4LL);
      if ( HIBYTE(v36) )
      {
        if ( (unsigned __int64)(a4 + 1) >= v12 )
          goto LABEL_8;
        *a4 = HIBYTE(v36);
        v21 = 2;
        a4[1] = v36;
      }
      else
      {
        *a4 = v36;
        v21 = 1;
      }
LABEL_23:
      ++a2;
      a4 += v21;
      LODWORD(v10) = v21 + v10;
      if ( (unsigned __int64)a2 >= a3 )
        return (unsigned int)v10;
    }
  }
  while ( (unsigned __int64)a4 < v12 )
  {
    v27 = *(_WORD *)(v8 + 2LL * (unsigned __int16)*a2);
    if ( HIBYTE(v27) )
    {
      if ( (unsigned __int64)(a4 + 1) >= v12 )
        break;
      *a4 = HIBYTE(v27);
      a4[1] = *(_BYTE *)(v8 + 2LL * (unsigned __int16)*a2);
      v28 = 2LL;
    }
    else
    {
      *a4 = v27;
      v28 = 1LL;
    }
    ++a2;
    LODWORD(v10) = v28 + v10;
    a4 += v28;
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v10;
  }
LABEL_8:
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v10;
  SetLastError_0(0x7Au);
  return 0LL;
}
