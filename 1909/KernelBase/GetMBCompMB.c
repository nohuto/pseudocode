/*
 * XREFs of GetMBCompMB @ 0x1800C9C80
 * Callers:
 *     GetMBDefaultComp @ 0x18005196C (GetMBDefaultComp.c)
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
  _BYTE *v10; // rbx
  int v11; // r10d
  unsigned __int16 v15; // cx
  __int16 v16; // ax
  __int64 v17; // r13
  __int64 v18; // rax
  unsigned __int8 v19; // r14
  unsigned __int8 v20; // al
  unsigned __int8 v21; // di
  __int16 v22; // bx
  unsigned int v23; // edx
  __int64 v24; // r14
  unsigned __int16 v25; // ax
  __int64 v26; // rax
  __int64 v27; // rcx
  __int16 v28; // ax
  BOOL v29; // ecx
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int8 v33; // dl
  unsigned int v34; // r8d
  unsigned __int16 v35; // dx
  __int16 v36; // cx
  __int64 v37; // rax
  __int16 v38; // dx
  __int16 v39; // ax
  unsigned __int8 v40; // [rsp+30h] [rbp+10h]
  BOOL v41; // [rsp+40h] [rbp+20h]

  v9 = a9;
  v10 = a4 + 1;
  v11 = 0;
  *a9 = 0;
  v41 = (unsigned __int64)(a4 + 1) >= a5;
  if ( (a2 & 0x50) == 0
    || (*(_WORD *)(qword_18026D250
                 + 6LL
                 * *(unsigned __int8 *)((*(_BYTE *)a3 & 0xF)
                                      + qword_18026D258
                                      + *(unsigned __int16 *)(qword_18026D258
                                                            + 2
                                                            * (((unsigned __int64)*(unsigned __int8 *)a3 >> 4)
                                                             + ((unsigned __int64)*(unsigned __int16 *)(qword_18026D258 + 2 * ((unsigned __int64)(unsigned __int16)*a3 >> 8)) >> 1))))
                 + 4) & 0x8001) != 1 )
  {
    if ( (unsigned __int64)a4 >= a5 )
      goto LABEL_46;
    v31 = (unsigned __int16)*a3;
    v32 = a1[7];
    v33 = *(_BYTE *)(v32 + 2 * v31 + 1);
    if ( v33 )
    {
      if ( (unsigned __int64)v10 < a5 )
      {
        *a4 = v33;
        v34 = 2;
        *v10 = *(_BYTE *)(a1[7] + 2LL * (unsigned __int16)*a3);
      }
      else
      {
        v34 = 0;
      }
    }
    else
    {
      v34 = 1;
      *a4 = *(_BYTE *)(v32 + 2 * v31);
    }
    if ( (a2 & 0x400) != 0 )
    {
      if ( v34 != 1 || (_mm_lfence(), *(_WORD *)(a1[3] + 2LL * *a4) == *a3) )
      {
        if ( v34 != 2 )
          goto LABEL_66;
        if ( a1[6] )
        {
          _mm_lfence();
          v35 = *(_WORD *)(a1[6] + 2LL * *a4);
        }
        else
        {
          v35 = 0;
        }
        if ( !v35 )
          goto LABEL_67;
        _mm_lfence();
        if ( *(_WORD *)(a1[6] + 2 * ((unsigned __int8)*v10 + (unsigned __int64)v35)) == *a3 )
          goto LABEL_67;
      }
      v36 = *(_WORD *)(a1[2] + 4LL);
      if ( HIBYTE(v36) )
      {
        if ( (unsigned __int64)v10 >= a5 )
        {
LABEL_73:
          v34 = 0;
          goto LABEL_77;
        }
        *a4 = HIBYTE(v36);
        v34 = 2;
        *v10 = v36;
LABEL_67:
        v37 = a1[2];
        v38 = *(_WORD *)(v37 + 4);
        if ( *a4 != (_BYTE)v38 )
          return v34;
        if ( *a3 == *(_WORD *)(v37 + 8) )
          return v34;
        *a8 = 1;
        if ( v38 == a7 )
          return v34;
        v39 = HIBYTE(a7);
        if ( !HIBYTE(a7) )
        {
          v34 = 1;
          LOBYTE(v39) = a7;
          goto LABEL_75;
        }
        if ( (unsigned __int64)v10 < a5 )
        {
          *v10 = a7;
          v34 = 2;
LABEL_75:
          *a4 = v39;
          return v34;
        }
        goto LABEL_73;
      }
      *a4 = v36;
      v34 = 1;
    }
LABEL_66:
    if ( !v34 )
    {
LABEL_77:
      *a9 = 1;
      return v34;
    }
    goto LABEL_67;
  }
  if ( (a2 & 0x10) != 0 )
    return 0LL;
  if ( a6 < 1 )
  {
    v23 = 0;
    v29 = (unsigned __int64)(a4 + 1) >= a5;
    goto LABEL_38;
  }
  if ( a2 < 0 )
  {
    v15 = *a4;
    if ( v15 == a7 )
      return 0LL;
    if ( a6 > 1 )
    {
      v16 = (unsigned __int8)*v10;
LABEL_12:
      if ( (v15 | (unsigned __int16)(v16 << 8)) != a7 )
        goto LABEL_13;
      return 0LL;
    }
  }
  else
  {
    v15 = *(a4 - 1);
    if ( v15 == a7 )
      return 0LL;
    if ( a6 > 1 )
    {
      v16 = *(a4 - 2);
      goto LABEL_12;
    }
  }
LABEL_13:
  v17 = (unsigned __int16)*(a3 - 1);
  v18 = a1[7];
  v19 = *(_BYTE *)(v18 + 2 * v17 + 1);
  v20 = *(_BYTE *)(v18 + 2 * v17);
  v40 = v20;
  v21 = v19;
  if ( !v19 )
    v21 = v20;
  LOBYTE(v22) = v21;
  v23 = (v19 != 0) + 1;
  if ( (a2 & 0x400) != 0 )
  {
    if ( !v19 && *(_WORD *)(a1[3] + 2LL * v21) != (_WORD)v17
      || (LOBYTE(v22) = v21, v19)
      && ((v24 = a1[6]) == 0 ? (v25 = 0) : (v25 = *(_WORD *)(v24 + 2LL * v21)),
          (LOBYTE(v22) = v21, v25) && *(_WORD *)(v24 + 2 * (v25 + (unsigned __int64)v40)) != (_WORD)v17) )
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
  if ( (_BYTE)v22 == (_BYTE)v28 && (_WORD)v17 != *(_WORD *)(v27 + 8) )
  {
    *a8 = 1;
    if ( v28 != a7 )
      v23 = (HIBYTE(a7) != 0) + 1;
  }
  if ( !v23 )
    goto LABEL_46;
  if ( a2 >= 0 )
    a4 -= v23;
  v9 = a9;
  v29 = 0;
  if ( a2 < 0 )
    v29 = v41;
LABEL_38:
  if ( (unsigned __int64)a4 >= a5 )
  {
LABEL_46:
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
