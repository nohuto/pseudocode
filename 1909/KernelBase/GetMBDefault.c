/*
 * XREFs of GetMBDefault @ 0x180050F50
 * Callers:
 *     WideCharToMultiByte @ 0x180050590 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 */

__int64 __fastcall GetMBDefault(
        _QWORD *a1,
        _WORD *a2,
        unsigned __int64 a3,
        _BYTE *a4,
        int a5,
        __int16 a6,
        _DWORD *a7,
        __int16 a8)
{
  unsigned __int64 v8; // r10
  __int64 v9; // rbx
  __int64 v12; // rsi
  __int16 v13; // cx
  unsigned __int64 v14; // rdi
  int i; // r10d
  unsigned int v16; // ecx
  __int64 v17; // rax
  __int16 v18; // cx
  int j; // r8d
  char v21; // cl
  __int64 v22; // rax
  __int16 v23; // r10
  unsigned __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r12
  __int64 v31; // r15
  unsigned __int16 v32; // cx
  __int64 v33; // r14
  __int16 v34; // r8
  int v35; // edi
  unsigned __int16 v36; // ax
  unsigned __int16 v37; // cx
  __int64 v38; // rax
  int v39; // ecx
  __int16 v40; // bp
  unsigned __int64 v41; // r8
  __int64 v42; // r12
  unsigned __int16 v43; // cx
  __int16 v44; // ax
  int v45; // r14d
  __int64 v46; // rdi
  int v47; // ecx
  __int16 v48; // bp
  unsigned __int16 v49; // r8
  __int16 v50; // cx
  unsigned int v51; // ebp
  unsigned __int8 v52; // r14
  __int64 v53; // r8
  unsigned __int16 v54; // ax
  __int16 v55; // cx
  __int64 v56; // rax
  int v57; // ecx
  __int16 v58; // r8
  __int16 v59; // cx
  __int64 v60; // r8
  __int64 v61; // r15
  __int64 v62; // rax
  int v63; // ecx
  __int16 v64; // bp

  v8 = 0LL;
  v9 = a1[7];
  LODWORD(v12) = 0;
  v13 = *(_WORD *)(a1[2] + 2LL);
  if ( !a5 )
  {
    v24 = (a3 - (unsigned __int64)a2 + 1) >> 1;
    if ( v13 == 1 )
    {
      v12 = (__int64)(a3 - (_QWORD)a2) >> 1;
      if ( (a8 & 0x400) != 0 )
      {
        if ( (unsigned __int64)a2 > a3 )
          v24 = 0LL;
        if ( v24 )
        {
          do
          {
            v27 = (unsigned __int16)*a2;
            v28 = *(unsigned __int8 *)(v27 + v9);
            v29 = a1[2];
            if ( *(_WORD *)(a1[3] + 2 * v28) != (_WORD)v27 )
              LOBYTE(v28) = *(_BYTE *)(v29 + 4);
            if ( (_BYTE)v28 == *(_BYTE *)(v29 + 4) && (_WORD)v27 != *(_WORD *)(v29 + 8) )
              *a7 = 1;
            ++a2;
            ++v8;
          }
          while ( v8 < v24 );
        }
      }
      else
      {
        if ( (unsigned __int64)a2 > a3 )
          v24 = 0LL;
        if ( v24 )
        {
          do
          {
            v25 = a1[2];
            v26 = (unsigned __int16)*a2;
            if ( *(_BYTE *)(v26 + v9) == *(_BYTE *)(v25 + 4) && (_WORD)v26 != *(_WORD *)(v25 + 8) )
              *a7 = 1;
            ++a2;
            ++v8;
          }
          while ( v8 < v24 );
        }
      }
      return (unsigned int)v12;
    }
    if ( (a8 & 0x400) == 0 )
    {
      v41 = 0LL;
      if ( (unsigned __int64)a2 > a3 )
        v24 = 0LL;
      if ( v24 )
      {
        do
        {
          v42 = (unsigned __int16)*a2;
          v43 = *(_WORD *)(v9 + 2 * v42);
          v44 = HIBYTE(v43);
          if ( HIBYTE(v43) )
          {
            v45 = 2;
          }
          else
          {
            v45 = 1;
            LOBYTE(v44) = *(_WORD *)(v9 + 2 * v42);
          }
          v46 = a1[2];
          v47 = 0;
          v48 = *(_WORD *)(v46 + 4);
          if ( (_BYTE)v44 == (_BYTE)v48 && (_WORD)v42 != *(_WORD *)(v46 + 8) )
          {
            *a7 = 1;
            if ( v48 != a6 )
            {
              LOBYTE(v47) = HIBYTE(a6) != 0;
              ++v47;
            }
          }
          if ( !v47 )
            v47 = v45;
          ++a2;
          LODWORD(v12) = v47 + v12;
          ++v41;
        }
        while ( v41 < v24 );
      }
      return (unsigned int)v12;
    }
    v30 = 0LL;
    if ( (unsigned __int64)a2 > a3 )
      v24 = 0LL;
    if ( !v24 )
      return (unsigned int)v12;
    while ( 1 )
    {
      v31 = (unsigned __int16)*a2;
      v32 = *(_WORD *)(v9 + 2 * v31);
      if ( HIBYTE(v32) )
        break;
      v35 = 1;
      LOBYTE(v34) = *(_WORD *)(v9 + 2 * v31);
      if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v32) != (_WORD)v31 )
        goto LABEL_50;
LABEL_53:
      v38 = a1[2];
      v39 = 0;
      v40 = *(_WORD *)(v38 + 4);
      if ( (_BYTE)v34 == (_BYTE)v40 && (_WORD)v31 != *(_WORD *)(v38 + 8) )
      {
        *a7 = 1;
        if ( v40 != a6 )
        {
          LOBYTE(v39) = HIBYTE(a6) != 0;
          ++v39;
        }
      }
      if ( !v39 )
        v39 = v35;
      ++a2;
      LODWORD(v12) = v39 + v12;
      if ( ++v30 >= v24 )
        return (unsigned int)v12;
    }
    v33 = a1[6];
    v34 = HIBYTE(v32);
    v35 = 2;
    if ( !v33 )
      goto LABEL_53;
    v36 = *(_WORD *)(v33 + 2LL * HIBYTE(v32));
    if ( !v36 || *(_WORD *)(v33 + 2 * (v36 + (unsigned __int64)(unsigned __int8)v32)) == (_WORD)v31 )
      goto LABEL_53;
LABEL_50:
    v37 = *(_WORD *)(a1[2] + 4LL);
    v34 = HIBYTE(v37);
    if ( HIBYTE(v37) )
    {
      v35 = 2;
    }
    else
    {
      LOBYTE(v34) = *(_WORD *)(a1[2] + 4LL);
      v35 = 1;
    }
    goto LABEL_53;
  }
  v14 = (unsigned __int64)&a4[a5];
  if ( v13 != 1 )
  {
    if ( (unsigned __int64)a2 < a3 )
    {
      if ( (a8 & 0x400) != 0 )
      {
        while ( 1 )
        {
          if ( (unsigned __int64)a4 >= v14 )
            goto LABEL_11;
          v49 = *(_WORD *)(v9 + 2LL * (unsigned __int16)*a2);
          v50 = HIBYTE(v49);
          if ( !HIBYTE(v49) )
            break;
          if ( (unsigned __int64)(a4 + 1) >= v14 )
          {
            v51 = 0;
            goto LABEL_94;
          }
          *a4 = HIBYTE(v49);
          v51 = 2;
          v52 = *(_BYTE *)(v9 + 2LL * (unsigned __int16)*a2);
          a4[1] = v52;
          v53 = a1[6];
          if ( v53 )
          {
            v54 = *(_WORD *)(v53 + 2LL * (unsigned __int8)v50);
            if ( v54 )
            {
              if ( *(_WORD *)(v53 + 2 * (v54 + (unsigned __int64)v52)) != *a2 )
                goto LABEL_89;
            }
          }
LABEL_94:
          v56 = a1[2];
          v57 = 0;
          v58 = *(_WORD *)(v56 + 4);
          if ( *a4 == (_BYTE)v58 && *a2 != *(_WORD *)(v56 + 8) )
          {
            *a7 = 1;
            if ( v58 != a6 )
            {
              if ( HIBYTE(a6) )
              {
                if ( (unsigned __int64)(a4 + 1) >= v14 )
                {
                  v57 = -1;
                }
                else
                {
                  a4[1] = a6;
                  v57 = 2;
                  *a4 = HIBYTE(a6);
                }
              }
              else
              {
                *a4 = a6;
                v57 = 1;
              }
            }
          }
          if ( !v51 || v57 == -1 )
            goto LABEL_11;
          if ( !v57 )
            v57 = v51;
          ++a2;
          LODWORD(v12) = v57 + v12;
          a4 += v51;
          if ( (unsigned __int64)a2 >= a3 )
            return (unsigned int)v12;
        }
        *a4 = v49;
        v51 = 1;
        if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)v49) == *a2 )
          goto LABEL_94;
LABEL_89:
        v55 = *(_WORD *)(a1[2] + 4LL);
        if ( HIBYTE(v55) )
        {
          if ( (unsigned __int64)(a4 + 1) < v14 )
          {
            *a4 = HIBYTE(v55);
            v51 = 2;
            a4[1] = v55;
          }
          else
          {
            v51 = 0;
          }
        }
        else
        {
          *a4 = v55;
          v51 = 1;
        }
        goto LABEL_94;
      }
      while ( 1 )
      {
        if ( (unsigned __int64)a4 >= v14 )
          goto LABEL_11;
        v59 = *(_WORD *)(v9 + 2LL * (unsigned __int16)*a2);
        if ( !HIBYTE(v59) )
          break;
        if ( (unsigned __int64)(a4 + 1) < v14 )
        {
          *a4 = HIBYTE(v59);
          a4[1] = *(_BYTE *)(v9 + 2LL * (unsigned __int16)*a2);
          v60 = 2LL;
LABEL_114:
          v61 = v60;
          goto LABEL_115;
        }
        LODWORD(v60) = 0;
        v61 = 0LL;
LABEL_115:
        v62 = a1[2];
        v63 = 0;
        v64 = *(_WORD *)(v62 + 4);
        if ( *a4 == (_BYTE)v64 && *a2 != *(_WORD *)(v62 + 8) )
        {
          *a7 = 1;
          if ( v64 != a6 )
          {
            if ( HIBYTE(a6) )
            {
              if ( (unsigned __int64)(a4 + 1) >= v14 )
              {
                v63 = -1;
              }
              else
              {
                a4[1] = a6;
                v63 = 2;
                *a4 = HIBYTE(a6);
              }
            }
            else
            {
              *a4 = a6;
              v63 = 1;
            }
          }
        }
        if ( !(_DWORD)v60 || v63 == -1 )
          goto LABEL_11;
        if ( !v63 )
          v63 = v60;
        ++a2;
        LODWORD(v12) = v63 + v12;
        a4 += v61;
        if ( (unsigned __int64)a2 >= a3 )
          return (unsigned int)v12;
      }
      *a4 = v59;
      v60 = 1LL;
      goto LABEL_114;
    }
    return (unsigned int)v12;
  }
  v12 = (int)((__int64)(a3 - (_QWORD)a2) >> 1);
  if ( a5 < v12 )
    LODWORD(v12) = a5;
  if ( (a8 & 0x400) != 0 )
  {
    for ( i = v12; i > 0; --i )
    {
      v16 = *(unsigned __int8 *)((unsigned __int16)*a2 + v9);
      *a4 = v16;
      if ( *(_WORD *)(a1[3] + 2LL * v16) != *a2 )
        *a4 = *(_BYTE *)(a1[2] + 4LL);
      v17 = a1[2];
      v18 = *(_WORD *)(v17 + 4);
      if ( *a4 == (_BYTE)v18 && *a2 != *(_WORD *)(v17 + 8) )
      {
        *a7 = 1;
        if ( v18 != a6 )
          *a4 = a6;
      }
      ++a2;
      ++a4;
    }
  }
  else
  {
    for ( j = v12; j > 0; --j )
    {
      v21 = *(_BYTE *)((unsigned __int16)*a2 + v9);
      *a4 = v21;
      v22 = a1[2];
      v23 = *(_WORD *)(v22 + 4);
      if ( v21 == (_BYTE)v23 && *a2 != *(_WORD *)(v22 + 8) )
      {
        *a7 = 1;
        if ( v23 != a6 )
          *a4 = a6;
      }
      ++a2;
      ++a4;
    }
  }
LABEL_11:
  if ( (unsigned __int64)a2 >= a3 )
    return (unsigned int)v12;
  SetLastError_0(0x7Au);
  return 0LL;
}
