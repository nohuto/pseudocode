/*
 * XREFs of GetMBCompMB @ 0x1800B4610
 * Callers:
 *     GetMBDefaultComp @ 0x1800B4B10 (GetMBDefaultComp.c)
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
  _BYTE *v9; // rdi
  int v11; // r10d
  __int16 v13; // r14
  unsigned __int16 v16; // cx
  __int16 v17; // ax
  __int64 v18; // rsi
  unsigned __int16 v19; // r12
  __int16 v20; // cx
  __int16 v21; // bp
  __int16 v22; // r8
  unsigned int v23; // edx
  __int64 v24; // r14
  unsigned __int16 v25; // ax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int16 v28; // ax
  BOOL v29; // ecx
  __int16 v30; // dx
  unsigned int v31; // r8d
  unsigned __int16 v32; // dx
  __int16 v33; // cx
  __int64 v34; // rax
  __int16 v35; // dx
  __int16 v36; // ax
  unsigned int v37; // [rsp+38h] [rbp+10h]
  BOOL v38; // [rsp+48h] [rbp+20h]
  __int16 v39; // [rsp+70h] [rbp+48h]

  v9 = a4 + 1;
  v11 = 0;
  v13 = a2;
  v38 = (unsigned __int64)(a4 + 1) >= a5;
  *a9 = 0;
  if ( (a2 & 0x50) == 0
    || (*(_WORD *)(qword_18023F550
                 + 6LL
                 * *(unsigned __int8 *)((*(_BYTE *)a3 & 0xF)
                                      + (unsigned int)*(unsigned __int16 *)(qword_18023F558
                                                                          + 2
                                                                          * (((unsigned __int64)*(unsigned __int8 *)a3 >> 4)
                                                                           + ((unsigned __int64)*(unsigned __int16 *)(qword_18023F558 + 2LL * (unsigned __int8)HIBYTE(*a3)) >> 1)))
                                      + qword_18023F558)
                 + 4) & 0x8001) != 1 )
  {
    if ( (unsigned __int64)a4 >= a5 )
      goto LABEL_34;
    v30 = *(_WORD *)(a1[7] + 2LL * (unsigned __int16)*a3);
    if ( HIBYTE(v30) )
    {
      if ( (unsigned __int64)v9 < a5 )
      {
        *a4 = HIBYTE(v30);
        v31 = 2;
        *v9 = *(_BYTE *)(a1[7] + 2LL * (unsigned __int16)*a3);
      }
      else
      {
        v31 = 0;
      }
    }
    else
    {
      *a4 = v30;
      v31 = 1;
    }
    if ( (v13 & 0x400) != 0 )
    {
      if ( v31 != 1 || (_mm_lfence(), *(_WORD *)(a1[3] + 2LL * *a4) == *a3) )
      {
        if ( v31 != 2 )
          goto LABEL_65;
        if ( a1[6] )
        {
          _mm_lfence();
          v32 = *(_WORD *)(a1[6] + 2LL * *a4);
        }
        else
        {
          v32 = 0;
        }
        if ( !v32 )
          goto LABEL_66;
        _mm_lfence();
        if ( *(_WORD *)(a1[6] + 2 * ((unsigned __int8)*v9 + (unsigned __int64)v32)) == *a3 )
          goto LABEL_66;
      }
      v33 = *(_WORD *)(a1[2] + 4LL);
      if ( HIBYTE(v33) )
      {
        if ( (unsigned __int64)v9 >= a5 )
        {
LABEL_72:
          v31 = 0;
          goto LABEL_76;
        }
        *a4 = HIBYTE(v33);
        v31 = 2;
        *v9 = v33;
LABEL_66:
        v34 = a1[2];
        v35 = *(_WORD *)(v34 + 4);
        if ( *a4 != (_BYTE)v35 )
          return v31;
        if ( *a3 == *(_WORD *)(v34 + 8) )
          return v31;
        *a8 = 1;
        if ( v35 == a7 )
          return v31;
        v36 = HIBYTE(a7);
        if ( !HIBYTE(a7) )
        {
          v31 = 1;
          LOBYTE(v36) = a7;
          goto LABEL_74;
        }
        if ( (unsigned __int64)v9 < a5 )
        {
          *v9 = a7;
          v31 = 2;
LABEL_74:
          *a4 = v36;
          return v31;
        }
        goto LABEL_72;
      }
      *a4 = v33;
      v31 = 1;
    }
LABEL_65:
    if ( !v31 )
    {
LABEL_76:
      *a9 = 1;
      return v31;
    }
    goto LABEL_66;
  }
  if ( (a2 & 0x10) != 0 )
    return 0LL;
  if ( a6 < 1 )
  {
    v23 = 0;
    v29 = (unsigned __int64)(a4 + 1) >= a5;
    goto LABEL_39;
  }
  v37 = a2 & 0x80000000;
  if ( a2 >= 0 )
  {
    v16 = *(a4 - 1);
    if ( v16 == a7 )
      return 0LL;
    if ( a6 <= 1 )
      goto LABEL_11;
    v17 = *(a4 - 2);
    goto LABEL_10;
  }
  v16 = *a4;
  if ( v16 == a7 )
    return 0LL;
  if ( a6 > 1 )
  {
    v17 = (unsigned __int8)*v9;
LABEL_10:
    if ( (v16 | (unsigned __int16)(v17 << 8)) == a7 )
      return 0LL;
  }
LABEL_11:
  v18 = (unsigned __int16)*(a3 - 1);
  v39 = *(a3 - 1);
  v19 = *(_WORD *)(a1[7] + 2 * v18);
  LOBYTE(v20) = v19;
  v21 = HIBYTE(v19);
  if ( HIBYTE(v19) )
    v20 = HIBYTE(v19);
  else
    LOBYTE(v19) = 0;
  LOBYTE(v22) = v20;
  v23 = ((_BYTE)v21 != 0) + 1;
  if ( (v13 & 0x400) != 0 )
  {
    if ( !(_BYTE)v21 && *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v20) != (_WORD)v18
      || (v23 = ((_BYTE)v21 != 0) + 1, LOBYTE(v22) = v20, (_BYTE)v21)
      && ((v24 = a1[6]) == 0 ? (v25 = 0) : (v25 = *(_WORD *)(v24 + 2LL * (unsigned __int8)v20)),
          (LOBYTE(v22) = v20, v25) && *(_WORD *)(v24 + 2 * (v25 + (unsigned __int64)(unsigned __int8)v19)) != v39) )
    {
      v26 = a1[2];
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
    goto LABEL_34;
  if ( !v37 )
    a4 -= v23;
  v29 = v37 != 0 && v38;
LABEL_39:
  if ( (unsigned __int64)a4 >= a5 )
  {
LABEL_34:
    *a9 = 1;
    return 0LL;
  }
  *a8 = 1;
  if ( HIBYTE(a7) )
  {
    if ( v29 )
    {
      *a9 = 1;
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
