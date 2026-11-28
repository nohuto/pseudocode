/*
 * XREFs of GetMBNoDefault @ 0x180055630
 * Callers:
 *     WideCharToMultiByte @ 0x180054ED0 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 */

__int64 __fastcall GetMBNoDefault(_QWORD *a1, _WORD *a2, unsigned __int64 a3, _BYTE *a4, int a5, __int16 a6)
{
  __int64 v6; // r10
  __int64 v8; // rdi
  __int64 v10; // rbp
  unsigned __int64 v11; // r11
  int j; // r8d
  __int64 v13; // rax
  int i; // r11d
  unsigned int v16; // ecx
  unsigned __int16 v17; // r8
  __int16 v18; // cx
  unsigned int v19; // edi
  unsigned __int64 v20; // r8
  __int64 v21; // r11
  __int64 v22; // rsi
  unsigned __int16 v23; // cx
  int v24; // r9d
  __int16 v25; // cx
  __int64 v26; // rax
  __int64 v27; // r14
  unsigned __int16 v28; // ax
  unsigned __int64 v29; // r9
  __int64 v30; // rax
  unsigned __int8 v31; // si
  __int64 v32; // r8
  unsigned __int16 v33; // ax
  __int16 v34; // cx

  v6 = a1[7];
  v8 = a1[2];
  LODWORD(v10) = 0;
  if ( !a5 )
  {
    if ( *(_WORD *)(v8 + 2) == 1 )
      return (unsigned int)((__int64)(a3 - (_QWORD)a2) >> 1);
    v20 = (a3 - (unsigned __int64)a2 + 1) >> 1;
    if ( (a6 & 0x400) == 0 )
    {
      v29 = 0LL;
      if ( (unsigned __int64)a2 > a3 )
        v20 = 0LL;
      if ( v20 )
      {
        do
        {
          v30 = (unsigned __int16)*a2++;
          ++v29;
          LODWORD(v10) = (*(_BYTE *)(v6 + 2 * v30 + 1) != 0) + 1 + v10;
        }
        while ( v29 < v20 );
      }
      return (unsigned int)v10;
    }
    v21 = 0LL;
    if ( (unsigned __int64)a2 > a3 )
      v20 = 0LL;
    if ( !v20 )
      return (unsigned int)v10;
    while ( 1 )
    {
      v22 = (unsigned __int16)*a2;
      v23 = *(_WORD *)(v6 + 2 * v22);
      if ( HIBYTE(v23) )
        break;
      v24 = 1;
      if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v23) != (_WORD)v22 )
        goto LABEL_42;
LABEL_31:
      LODWORD(v10) = v24 + v10;
      ++a2;
      if ( ++v21 >= v20 )
        return (unsigned int)v10;
    }
    v27 = a1[6];
    v24 = 2;
    if ( !v27 )
      goto LABEL_31;
    v28 = *(_WORD *)(v27 + 2LL * HIBYTE(v23));
    if ( !v28 || *(_WORD *)(v27 + 2 * (v28 + (unsigned __int64)(unsigned __int8)v23)) == (_WORD)v22 )
      goto LABEL_31;
LABEL_42:
    v24 = (HIBYTE(*(_WORD *)(v8 + 4)) != 0) + 1;
    goto LABEL_31;
  }
  v11 = (unsigned __int64)&a4[a5];
  if ( *(_WORD *)(v8 + 2) == 1 )
  {
    v10 = (int)((__int64)(a3 - (_QWORD)a2) >> 1);
    if ( a5 < v10 )
      LODWORD(v10) = a5;
    if ( (a6 & 0x400) != 0 )
    {
      for ( i = v10; i > 0; --i )
      {
        v16 = *(unsigned __int8 *)((unsigned __int16)*a2 + v6);
        *a4 = v16;
        if ( *(_WORD *)(a1[3] + 2LL * v16) != *a2 )
          *a4 = *(_BYTE *)(a1[2] + 4LL);
        ++a2;
        ++a4;
      }
    }
    else
    {
      for ( j = v10; j > 0; *(a4 - 1) = *(_BYTE *)(v13 + v6) )
      {
        v13 = (unsigned __int16)*a2;
        ++a4;
        ++a2;
        --j;
      }
    }
    goto LABEL_8;
  }
  if ( (a6 & 0x400) != 0 )
  {
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v10;
    while ( 1 )
    {
      if ( (unsigned __int64)a4 >= v11 )
        goto LABEL_8;
      v17 = *(_WORD *)(v6 + 2LL * (unsigned __int16)*a2);
      v18 = HIBYTE(v17);
      if ( HIBYTE(v17) )
      {
        if ( (unsigned __int64)(a4 + 1) >= v11 )
          goto LABEL_8;
        *a4 = HIBYTE(v17);
        v19 = 2;
        v31 = *(_BYTE *)(v6 + 2LL * (unsigned __int16)*a2);
        a4[1] = v31;
        v32 = a1[6];
        if ( !v32 )
          goto LABEL_23;
        v33 = *(_WORD *)(v32 + 2LL * (unsigned __int8)v18);
        if ( !v33 || *(_WORD *)(v32 + 2 * (v33 + (unsigned __int64)v31)) == *a2 )
          goto LABEL_23;
      }
      else
      {
        *a4 = v17;
        v19 = 1;
        if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v17) == *a2 )
          goto LABEL_23;
      }
      v34 = *(_WORD *)(a1[2] + 4LL);
      if ( HIBYTE(v34) )
      {
        if ( (unsigned __int64)(a4 + 1) >= v11 )
          goto LABEL_8;
        *a4 = HIBYTE(v34);
        v19 = 2;
        a4[1] = v34;
      }
      else
      {
        *a4 = v34;
        v19 = 1;
      }
LABEL_23:
      ++a2;
      a4 += v19;
      LODWORD(v10) = v19 + v10;
      if ( (unsigned __int64)a2 >= a3 )
        return (unsigned int)v10;
    }
  }
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v10;
  while ( (unsigned __int64)a4 < v11 )
  {
    v25 = *(_WORD *)(v6 + 2LL * (unsigned __int16)*a2);
    if ( HIBYTE(v25) )
    {
      if ( (unsigned __int64)(a4 + 1) >= v11 )
        break;
      *a4 = HIBYTE(v25);
      a4[1] = *(_BYTE *)(v6 + 2LL * (unsigned __int16)*a2);
      v26 = 2LL;
    }
    else
    {
      *a4 = v25;
      v26 = 1LL;
    }
    ++a2;
    LODWORD(v10) = v26 + v10;
    a4 += v26;
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v10;
  }
LABEL_8:
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v10;
  SetLastError_0(0x7Au);
  return 0LL;
}
