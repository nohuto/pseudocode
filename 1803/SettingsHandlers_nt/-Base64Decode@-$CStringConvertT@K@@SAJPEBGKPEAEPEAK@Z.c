/*
 * XREFs of ?Base64Decode@?$CStringConvertT@K@@SAJPEBGKPEAEPEAK@Z @ 0x180075810
 * Callers:
 *     ?Base64Decode@?$CStringConvertT@K@@SAJPEAGPEAPEAEPEAK@Z @ 0x180075728 (-Base64Decode@-$CStringConvertT@K@@SAJPEAGPEAPEAEPEAK@Z.c)
 *     ?VerifyData@?$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z @ 0x1800764B4 (-VerifyData@-$CActiveLicenseVerifyT@VCEmptyType@@@@SAJPEBU_tagSActiveLicenseData@@PEBG@Z.c)
 * Callees:
 *     ??$SafeCastNumber@_JK@@YAJ_JPEAK@Z @ 0x180075640 (--$SafeCastNumber@_JK@@YAJ_JPEAK@Z.c)
 *     ??$SafeCastNumber@_KK@@YAJ_KPEAK@Z @ 0x1800C4F98 (--$SafeCastNumber@_KK@@YAJ_KPEAK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800C72E8 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800CB078 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CStringConvertT<unsigned long>::Base64Decode(
        _WORD *a1,
        unsigned int a2,
        _BYTE *a3,
        unsigned int *a4)
{
  __int64 v5; // rdi
  _WORD *v6; // r15
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  unsigned int v11; // esi
  int v12; // r8d
  _WORD *v13; // r12
  _WORD *i; // rdi
  unsigned int v15; // r14d
  __int64 v16; // rcx
  unsigned int v18; // ebp
  unsigned int v19; // ecx
  unsigned int v20; // edi
  unsigned int v21; // r14d
  unsigned int v22; // ebp
  unsigned int v23; // ebp
  unsigned int v24; // r14d
  _BYTE *v25; // rax
  _BYTE *v26; // r14
  unsigned __int64 v27; // rbp
  __int64 v28; // rdx
  unsigned int v29; // r12d
  unsigned __int64 v30; // rax
  __int16 v31; // cx
  unsigned __int16 v32; // ax
  unsigned __int8 v33; // r8
  unsigned int v34; // edi
  unsigned int v35; // [rsp+60h] [rbp+8h] BYREF
  _BYTE *v36; // [rsp+70h] [rbp+18h]

  v36 = a3;
  v5 = a2;
  v6 = a1;
  if ( !a1 || !a4 )
    goto LABEL_18;
  v7 = -1LL;
  do
    ++v7;
  while ( v6[v7] );
  v8 = SafeCastNumber<unsigned __int64,unsigned long>(v7, &v35);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0;
    if ( v35 < (unsigned int)v5 )
      v5 = v35;
    v12 = -2147024362;
    v13 = &v6[v5];
    for ( i = v6; i < v13; ++i )
    {
      v15 = v11;
      if ( *i >= 0x100u )
        goto LABEL_18;
      if ( (unsigned __int8)CStringConvertT<unsigned long>::g_pB64Decode[(unsigned __int16)*i] <= 0x3Fu )
      {
        v18 = v11 + 1;
        if ( v11 + 1 < v11 )
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
        v9 = v18 < v11 ? v12 : 0;
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
        ++v11;
        if ( v18 < v15 )
          goto LABEL_45;
        v12 = -2147024362;
      }
      else if ( *i > 0x20u || (v16 = 0x100002600LL, !_bittest64(&v16, (unsigned __int16)*i)) )
      {
        if ( v11 && ((v11 & 3) == 0 || *i == 61 && (v11 & 3) != 1) )
          break;
        goto LABEL_18;
      }
    }
    v9 = 0;
    v19 = v11 >> 2;
    if ( v11 >> 2 )
    {
      v20 = 3 * v19;
      if ( 3 * v19 / 3 != v19 )
      {
        v9 = -2147024362;
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
        v20 = v35;
      }
    }
    else
    {
      v20 = 0;
    }
    v21 = v20;
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
    if ( (v9 & 0x80000000) != 0 )
    {
LABEL_45:
      v10 = v9;
      goto LABEL_20;
    }
    if ( (v11 & 3) != 1 )
    {
      if ( (v11 & 3) != 2 )
      {
        if ( (v11 & 3) != 3 )
        {
LABEL_41:
          v25 = v36;
          if ( !v36 )
          {
            *a4 = v20;
            v9 = 0;
            goto LABEL_21;
          }
          if ( *a4 >= v20 )
          {
            v26 = v36;
            v27 = (unsigned __int64)&v36[v20];
            if ( !v11 )
            {
LABEL_70:
              v8 = SafeCastNumber<__int64,unsigned long>(v26 - v25, a4);
              v9 = v8;
              if ( v8 >= 0 )
                goto LABEL_21;
              goto LABEL_6;
            }
            while ( 1 )
            {
              v35 = 0;
              v28 = 0LL;
              v29 = v11;
              while ( 1 )
              {
                v30 = 4LL;
                if ( v11 <= 4 )
                  v30 = v11;
                if ( (unsigned int)v28 >= v30 )
                  break;
                v31 = *v6;
                if ( *v6 < 0x100u )
                {
                  v32 = *v6;
                  do
                  {
                    LOBYTE(v31) = v32;
                    if ( (unsigned __int8)CStringConvertT<unsigned long>::g_pB64Decode[v32] <= 0x3Fu )
                      break;
                    v32 = *++v6;
                    LOBYTE(v31) = *v6;
                  }
                  while ( *v6 < 0x100u );
                }
                ++v6;
                *((_BYTE *)&v35 + v28) = v31;
                v28 = (unsigned int)(v28 + 1);
              }
              if ( (unsigned __int64)v26 >= v27 )
                break;
              v33 = CStringConvertT<unsigned long>::g_pB64Decode[BYTE1(v35)];
              *v26++ = (v33 >> 4) | (4 * CStringConvertT<unsigned long>::g_pB64Decode[(unsigned __int8)v35]);
              if ( (unsigned int)v28 > 2 )
              {
                if ( (unsigned __int64)v26 >= v27 )
                  break;
                *v26++ = (16 * v33) | ((unsigned __int8)CStringConvertT<unsigned long>::g_pB64Decode[BYTE2(v35)] >> 2);
              }
              if ( (unsigned int)v28 > 3 )
              {
                if ( (unsigned __int64)v26 >= v27 )
                  break;
                *v26++ = CStringConvertT<unsigned long>::g_pB64Decode[HIBYTE(v35)] | (CStringConvertT<unsigned long>::g_pB64Decode[BYTE2(v35)] << 6);
              }
              v34 = v11 - v28;
              if ( v11 - (unsigned int)v28 > v11 )
                CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
              v11 = v34;
              v9 = v29 < v34 ? 0x80070216 : 0;
              if ( v34 > v29 )
                v11 = v29;
              CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v29 < v34 ? 0x80070216 : 0);
              if ( v34 > v29 )
                goto LABEL_45;
              if ( !v11 )
              {
                v25 = v36;
                goto LABEL_70;
              }
            }
            v10 = 2147549183LL;
LABEL_19:
            v9 = v10;
            goto LABEL_20;
          }
          v9 = -2147024774;
          goto LABEL_45;
        }
        v22 = v20 + 1;
        if ( v20 + 1 < v20 )
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
        v9 = v22 < v20 ? 0x80070216 : 0;
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
        ++v20;
        if ( v22 < v21 )
          goto LABEL_45;
      }
      v23 = v20 + 1;
      v24 = v20;
      if ( v20 + 1 < v20 )
        CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942934LL);
      v9 = v23 < v20 ? 0x80070216 : 0;
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
      ++v20;
      if ( v23 < v24 )
        goto LABEL_45;
      goto LABEL_41;
    }
LABEL_18:
    v10 = 2147942487LL;
    goto LABEL_19;
  }
LABEL_6:
  v10 = (unsigned int)v8;
LABEL_20:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
LABEL_21:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  return v9;
}
