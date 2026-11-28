/*
 * XREFs of GetMBDefault @ 0x18002B5C0
 * Callers:
 *     WideCharToMultiByte @ 0x18002AE80 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 */

__int64 __fastcall GetMBDefault(
        _QWORD *a1,
        _WORD *a2,
        unsigned __int64 a3,
        char *a4,
        int a5,
        __int16 a6,
        _DWORD *a7,
        __int16 a8)
{
  unsigned __int64 v8; // rdi
  __int64 v9; // rbx
  _WORD *v11; // rax
  _WORD *v13; // r10
  __int64 v14; // rsi
  unsigned __int64 v15; // r8
  int i; // r8d
  unsigned int v17; // ecx
  __int64 v18; // rax
  __int16 v19; // cx
  int j; // edx
  char v22; // cl
  __int64 v23; // rax
  __int16 v24; // r8
  unsigned __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r12
  __int64 v32; // r15
  unsigned __int16 v33; // cx
  __int64 v34; // r14
  __int16 v35; // r8
  int v36; // r9d
  unsigned __int16 v37; // ax
  unsigned __int16 v38; // cx
  __int64 v39; // rax
  int v40; // ecx
  __int16 v41; // bp
  unsigned __int64 v42; // r8
  __int64 v43; // r12
  unsigned __int16 v44; // cx
  __int16 v45; // ax
  int v46; // r14d
  __int64 v47; // r9
  int v48; // ecx
  __int16 v49; // bp
  char v50; // cl
  unsigned __int16 v51; // dx
  __int16 v52; // cx
  unsigned int v53; // ebp
  unsigned __int8 v54; // r14
  __int64 v55; // rdx
  unsigned __int16 v56; // ax
  __int16 v57; // cx
  __int64 v58; // rax
  int v59; // ecx
  __int16 v60; // dx
  __int16 v61; // cx
  unsigned int v62; // edx
  __int64 v63; // rax
  int v64; // ecx
  __int16 v65; // bp

  v8 = 0LL;
  v9 = a1[7];
  v11 = (_WORD *)(a1[2] + 2LL);
  v13 = a2;
  LODWORD(v14) = 0;
  if ( !a5 )
  {
    v25 = (a3 - (unsigned __int64)a2 + 1) >> 1;
    if ( *v11 == 1 )
    {
      v14 = (__int64)(a3 - (_QWORD)v13) >> 1;
      if ( (a8 & 0x400) != 0 )
      {
        if ( (unsigned __int64)v13 > a3 )
          v25 = 0LL;
        if ( v25 )
        {
          do
          {
            v28 = (unsigned __int16)*v13;
            v29 = a1[2];
            v30 = *(unsigned __int8 *)(v28 + v9);
            if ( *(_WORD *)(a1[3] + 2 * v30) != (_WORD)v28 )
              LOBYTE(v30) = *(_BYTE *)(v29 + 4);
            if ( (_BYTE)v30 == *(_BYTE *)(v29 + 4) && (_WORD)v28 != *(_WORD *)(v29 + 8) )
              *a7 = 1;
            ++v13;
            ++v8;
          }
          while ( v8 < v25 );
        }
      }
      else
      {
        if ( (unsigned __int64)v13 > a3 )
          v25 = 0LL;
        if ( v25 )
        {
          do
          {
            v26 = a1[2];
            v27 = (unsigned __int16)*v13;
            if ( *(_BYTE *)(v27 + v9) == *(_BYTE *)(v26 + 4) && (_WORD)v27 != *(_WORD *)(v26 + 8) )
              *a7 = 1;
            ++v13;
            ++v8;
          }
          while ( v8 < v25 );
        }
      }
      return (unsigned int)v14;
    }
    if ( (a8 & 0x400) == 0 )
    {
      v42 = 0LL;
      if ( (unsigned __int64)v13 > a3 )
        v25 = 0LL;
      if ( v25 )
      {
        do
        {
          v43 = (unsigned __int16)*v13;
          v44 = *(_WORD *)(v9 + 2 * v43);
          v45 = HIBYTE(v44);
          if ( HIBYTE(v44) )
          {
            v46 = 2;
          }
          else
          {
            LOBYTE(v45) = *(_WORD *)(v9 + 2 * v43);
            v46 = 1;
          }
          v47 = a1[2];
          v48 = 0;
          v49 = *(_WORD *)(v47 + 4);
          if ( (_BYTE)v45 == (_BYTE)v49 && (_WORD)v43 != *(_WORD *)(v47 + 8) )
          {
            *a7 = 1;
            if ( v49 != a6 )
            {
              LOBYTE(v48) = HIBYTE(a6) != 0;
              ++v48;
            }
          }
          if ( !v48 )
            v48 = v46;
          ++v13;
          LODWORD(v14) = v48 + v14;
          ++v42;
        }
        while ( v42 < v25 );
      }
      return (unsigned int)v14;
    }
    v31 = 0LL;
    if ( (unsigned __int64)v13 > a3 )
      v25 = 0LL;
    if ( !v25 )
      return (unsigned int)v14;
    while ( 1 )
    {
      v32 = (unsigned __int16)*v13;
      v33 = *(_WORD *)(v9 + 2 * v32);
      if ( HIBYTE(v33) )
        break;
      v36 = 1;
      LOBYTE(v35) = *(_WORD *)(v9 + 2 * v32);
      if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v33) != (_WORD)v32 )
        goto LABEL_49;
LABEL_52:
      v39 = a1[2];
      v40 = 0;
      v41 = *(_WORD *)(v39 + 4);
      if ( (_BYTE)v35 == (_BYTE)v41 && (_WORD)v32 != *(_WORD *)(v39 + 8) )
      {
        *a7 = 1;
        if ( v41 != a6 )
        {
          LOBYTE(v40) = HIBYTE(a6) != 0;
          ++v40;
        }
      }
      if ( !v40 )
        v40 = v36;
      ++v13;
      LODWORD(v14) = v40 + v14;
      if ( ++v31 >= v25 )
        return (unsigned int)v14;
    }
    v34 = a1[6];
    v35 = HIBYTE(v33);
    v36 = 2;
    if ( !v34 )
      goto LABEL_52;
    v37 = *(_WORD *)(v34 + 2LL * HIBYTE(v33));
    if ( !v37 || *(_WORD *)(v34 + 2 * (v37 + (unsigned __int64)(unsigned __int8)v33)) == (_WORD)v32 )
      goto LABEL_52;
LABEL_49:
    v38 = *(_WORD *)(a1[2] + 4LL);
    v35 = HIBYTE(v38);
    if ( HIBYTE(v38) )
    {
      v36 = 2;
    }
    else
    {
      LOBYTE(v35) = *(_WORD *)(a1[2] + 4LL);
      v36 = 1;
    }
    goto LABEL_52;
  }
  v15 = (unsigned __int64)&a4[a5];
  if ( *v11 == 1 )
  {
    v14 = (int)((__int64)(a3 - (_QWORD)a2) >> 1);
    if ( a5 < v14 )
      LODWORD(v14) = a5;
    if ( (a8 & 0x400) != 0 )
    {
      for ( i = v14; i > 0; --i )
      {
        v17 = *(unsigned __int8 *)((unsigned __int16)*v13 + v9);
        *a4 = v17;
        if ( *(_WORD *)(a1[3] + 2LL * v17) != *v13 )
          *a4 = *(_BYTE *)(a1[2] + 4LL);
        v18 = a1[2];
        v19 = *(_WORD *)(v18 + 4);
        if ( *a4 == (_BYTE)v19 && *v13 != *(_WORD *)(v18 + 8) )
        {
          *a7 = 1;
          if ( v19 != a6 )
            *a4 = a6;
        }
        ++v13;
        ++a4;
      }
    }
    else
    {
      for ( j = v14; j > 0; --j )
      {
        v22 = *(_BYTE *)((unsigned __int16)*v13 + v9);
        *a4 = v22;
        v23 = a1[2];
        v24 = *(_WORD *)(v23 + 4);
        if ( v22 == (_BYTE)v24 && *v13 != *(_WORD *)(v23 + 8) )
        {
          *a7 = 1;
          v50 = *a4;
          if ( v24 != a6 )
            v50 = a6;
          *a4 = v50;
        }
        ++v13;
        ++a4;
      }
    }
    goto LABEL_11;
  }
  if ( (a8 & 0x400) != 0 )
  {
    if ( (unsigned __int64)a2 >= a3 )
      return (unsigned int)v14;
    while ( 1 )
    {
      if ( (unsigned __int64)a4 >= v15 )
        goto LABEL_11;
      v51 = *(_WORD *)(v9 + 2LL * (unsigned __int16)*v13);
      v52 = HIBYTE(v51);
      if ( !HIBYTE(v51) )
        break;
      if ( (unsigned __int64)(a4 + 1) >= v15 )
      {
        v53 = 0;
        goto LABEL_96;
      }
      *a4 = HIBYTE(v51);
      v53 = 2;
      v54 = *(_BYTE *)(v9 + 2LL * (unsigned __int16)*v13);
      a4[1] = v54;
      v55 = a1[6];
      if ( v55 )
      {
        v56 = *(_WORD *)(v55 + 2LL * (unsigned __int8)v52);
        if ( v56 )
        {
          if ( *(_WORD *)(v55 + 2 * (v56 + (unsigned __int64)v54)) != *v13 )
            goto LABEL_91;
        }
      }
LABEL_96:
      v58 = a1[2];
      v59 = 0;
      v60 = *(_WORD *)(v58 + 4);
      if ( *a4 == (_BYTE)v60 && *v13 != *(_WORD *)(v58 + 8) )
      {
        *a7 = 1;
        if ( v60 != a6 )
        {
          if ( HIBYTE(a6) )
          {
            if ( (unsigned __int64)(a4 + 1) >= v15 )
            {
              v59 = -1;
            }
            else
            {
              a4[1] = a6;
              v59 = 2;
              *a4 = HIBYTE(a6);
            }
          }
          else
          {
            *a4 = a6;
            v59 = 1;
          }
        }
      }
      if ( !v53 || v59 == -1 )
        goto LABEL_11;
      if ( !v59 )
        v59 = v53;
      ++v13;
      LODWORD(v14) = v59 + v14;
      a4 += v53;
      if ( (unsigned __int64)v13 >= a3 )
        return (unsigned int)v14;
    }
    *a4 = v51;
    v53 = 1;
    if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v51) == *v13 )
      goto LABEL_96;
LABEL_91:
    v57 = *(_WORD *)(a1[2] + 4LL);
    if ( HIBYTE(v57) )
    {
      if ( (unsigned __int64)(a4 + 1) < v15 )
      {
        *a4 = HIBYTE(v57);
        v53 = 2;
        a4[1] = v57;
      }
      else
      {
        v53 = 0;
      }
    }
    else
    {
      *a4 = v57;
      v53 = 1;
    }
    goto LABEL_96;
  }
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v14;
  while ( (unsigned __int64)a4 < v15 )
  {
    v61 = *(_WORD *)(v9 + 2LL * (unsigned __int16)*v13);
    if ( HIBYTE(v61) )
    {
      if ( (unsigned __int64)(a4 + 1) < v15 )
      {
        *a4 = HIBYTE(v61);
        a4[1] = *(_BYTE *)(v9 + 2LL * (unsigned __int16)*v13);
        v62 = 2;
      }
      else
      {
        v62 = 0;
      }
    }
    else
    {
      *a4 = v61;
      v62 = 1;
    }
    v63 = a1[2];
    v64 = 0;
    v65 = *(_WORD *)(v63 + 4);
    if ( *a4 == (_BYTE)v65 && *v13 != *(_WORD *)(v63 + 8) )
    {
      *a7 = 1;
      if ( v65 != a6 )
      {
        if ( HIBYTE(a6) )
        {
          if ( (unsigned __int64)(a4 + 1) >= v15 )
          {
            v64 = -1;
          }
          else
          {
            a4[1] = a6;
            v64 = 2;
            *a4 = HIBYTE(a6);
          }
        }
        else
        {
          *a4 = a6;
          v64 = 1;
        }
      }
    }
    if ( !v62 || v64 == -1 )
      break;
    if ( !v64 )
      v64 = v62;
    ++v13;
    LODWORD(v14) = v64 + v14;
    a4 += v62;
    if ( (unsigned __int64)v13 >= a3 )
      return (unsigned int)v14;
  }
LABEL_11:
  if ( (unsigned __int64)v13 >= a3 )
    return (unsigned int)v14;
  SetLastError_0(0x7Au);
  return 0LL;
}
