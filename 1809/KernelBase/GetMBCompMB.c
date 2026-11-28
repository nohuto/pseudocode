/*
 * XREFs of GetMBCompMB @ 0x1800CB600
 * Callers:
 *     GetMBDefaultComp @ 0x1800560B8 (GetMBDefaultComp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetMBCompMB(
        _QWORD *a1,
        int a2,
        _WORD *a3,
        unsigned __int8 *a4,
        unsigned __int64 a5,
        int a6,
        unsigned __int16 a7,
        _DWORD *a8,
        _DWORD *a9)
{
  _DWORD *v9; // r15
  _BYTE *v10; // rdi
  int v11; // r10d
  BOOL v15; // ebp
  unsigned __int16 v16; // cx
  __int16 v17; // ax
  __int64 v18; // r13
  unsigned __int16 v19; // r15
  __int16 v20; // cx
  __int16 v21; // si
  __int16 v22; // r8
  unsigned int v23; // edx
  __int64 v24; // rsi
  unsigned __int16 v25; // ax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int16 v28; // ax
  BOOL v29; // ecx
  __int16 v31; // dx
  unsigned int v32; // r8d
  unsigned __int16 v33; // dx
  __int16 v34; // cx
  __int64 v35; // rax
  __int16 v36; // dx
  __int16 v37; // ax

  v9 = a9;
  v10 = a4 + 1;
  v11 = 0;
  v15 = (unsigned __int64)(a4 + 1) >= a5;
  *a9 = 0;
  if ( (a2 & 0x50) == 0
    || (*(_WORD *)(qword_1802684B0
                 + 6LL
                 * *(unsigned __int8 *)((*(_BYTE *)a3 & 0xF)
                                      + qword_1802684B8
                                      + *(unsigned __int16 *)(qword_1802684B8
                                                            + 2
                                                            * (((unsigned __int64)*(unsigned __int8 *)a3 >> 4)
                                                             + ((unsigned __int64)*(unsigned __int16 *)(qword_1802684B8 + 2 * ((unsigned __int64)(unsigned __int16)*a3 >> 8)) >> 1))))
                 + 4) & 0x8001) != 1 )
  {
    if ( (unsigned __int64)a4 >= a5 )
      goto LABEL_48;
    v31 = *(_WORD *)(a1[7] + 2LL * (unsigned __int16)*a3);
    if ( HIBYTE(v31) )
    {
      if ( (unsigned __int64)v10 < a5 )
      {
        *a4 = HIBYTE(v31);
        v32 = 2;
        *v10 = *(_BYTE *)(a1[7] + 2LL * (unsigned __int16)*a3);
      }
      else
      {
        v32 = 0;
      }
    }
    else
    {
      *a4 = v31;
      v32 = 1;
    }
    if ( (a2 & 0x400) != 0 )
    {
      if ( v32 != 1 || (_mm_lfence(), *(_WORD *)(a1[3] + 2LL * *a4) == *a3) )
      {
        if ( v32 != 2 )
          goto LABEL_68;
        if ( a1[6] )
        {
          _mm_lfence();
          v33 = *(_WORD *)(a1[6] + 2LL * *a4);
        }
        else
        {
          v33 = 0;
        }
        if ( !v33 )
          goto LABEL_69;
        _mm_lfence();
        if ( *(_WORD *)(a1[6] + 2 * ((unsigned __int8)*v10 + (unsigned __int64)v33)) == *a3 )
          goto LABEL_69;
      }
      v34 = *(_WORD *)(a1[2] + 4LL);
      if ( HIBYTE(v34) )
      {
        if ( (unsigned __int64)v10 >= a5 )
        {
LABEL_75:
          v32 = 0;
          goto LABEL_79;
        }
        *a4 = HIBYTE(v34);
        v32 = 2;
        *v10 = v34;
LABEL_69:
        v35 = a1[2];
        v36 = *(_WORD *)(v35 + 4);
        if ( *a4 != (_BYTE)v36 )
          return v32;
        if ( *a3 == *(_WORD *)(v35 + 8) )
          return v32;
        *a8 = 1;
        if ( v36 == a7 )
          return v32;
        v37 = HIBYTE(a7);
        if ( !HIBYTE(a7) )
        {
          v32 = 1;
          LOBYTE(v37) = a7;
          goto LABEL_77;
        }
        if ( (unsigned __int64)v10 < a5 )
        {
          *v10 = a7;
          v32 = 2;
LABEL_77:
          *a4 = v37;
          return v32;
        }
        goto LABEL_75;
      }
      *a4 = v34;
      v32 = 1;
    }
LABEL_68:
    if ( !v32 )
    {
LABEL_79:
      *a9 = 1;
      return v32;
    }
    goto LABEL_69;
  }
  if ( (a2 & 0x10) != 0 )
    return 0LL;
  if ( a6 < 1 )
  {
    v23 = 0;
    v29 = (unsigned __int64)(a4 + 1) >= a5;
    goto LABEL_40;
  }
  if ( a2 < 0 )
  {
    v16 = *a4;
    if ( v16 == a7 )
      return 0LL;
    if ( a6 > 1 )
    {
      v17 = (unsigned __int8)*v10;
LABEL_12:
      if ( (v16 | (unsigned __int16)(v17 << 8)) != a7 )
        goto LABEL_13;
      return 0LL;
    }
  }
  else
  {
    v16 = *(a4 - 1);
    if ( v16 == a7 )
      return 0LL;
    if ( a6 > 1 )
    {
      v17 = *(a4 - 2);
      goto LABEL_12;
    }
  }
LABEL_13:
  v18 = (unsigned __int16)*(a3 - 1);
  v19 = *(_WORD *)(a1[7] + 2 * v18);
  LOBYTE(v20) = v19;
  v21 = HIBYTE(v19);
  if ( HIBYTE(v19) )
    v20 = HIBYTE(v19);
  else
    LOBYTE(v19) = (unsigned __int64)(a4 + 1) >= a5;
  LOBYTE(v22) = v20;
  v23 = ((_BYTE)v21 != 0) + 1;
  if ( (a2 & 0x400) != 0 )
  {
    if ( ((_BYTE)v21 || *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v20) == (_WORD)v18)
      && ((LOBYTE(v22) = v20, !(_BYTE)v21)
       || ((v24 = a1[6]) == 0 ? (v25 = 0) : (v25 = *(_WORD *)(v24 + 2LL * (unsigned __int8)v20)),
           (LOBYTE(v22) = v20, !v25)
        || *(_WORD *)(v24 + 2 * (v25 + (unsigned __int64)(unsigned __int8)v19)) == (_WORD)v18)) )
    {
      v15 = (unsigned __int64)(a4 + 1) >= a5;
    }
    else
    {
      v26 = a1[2];
      v15 = (unsigned __int64)(a4 + 1) >= a5;
      v22 = HIBYTE(*(_WORD *)(v26 + 4));
      if ( (_BYTE)v22 )
      {
        v23 = 2;
      }
      else
      {
        LOBYTE(v22) = *(_BYTE *)(v26 + 4);
        v23 = 1;
      }
    }
  }
  v27 = a1[2];
  v28 = *(_WORD *)(v27 + 4);
  if ( (_BYTE)v22 == (_BYTE)v28 && (_WORD)v18 != *(_WORD *)(v27 + 8) )
  {
    *a8 = 1;
    if ( v28 != a7 )
      v23 = (HIBYTE(a7) != 0) + 1;
  }
  if ( !v23 )
    goto LABEL_48;
  if ( a2 >= 0 )
    a4 -= v23;
  v9 = a9;
  v29 = 0;
  if ( a2 < 0 )
    v29 = v15;
LABEL_40:
  if ( (unsigned __int64)a4 >= a5 )
  {
LABEL_48:
    *a9 = 1;
    return 0LL;
  }
  *a8 = 1;
  if ( HIBYTE(a7) )
  {
    if ( v29 )
    {
      *v9 = 1;
    }
    else
    {
      *a4 = HIBYTE(a7);
      v11 = 2;
      a4[1] = a7;
    }
  }
  else
  {
    *a4 = a7;
    v11 = 1;
  }
  return v11 - v23;
}
