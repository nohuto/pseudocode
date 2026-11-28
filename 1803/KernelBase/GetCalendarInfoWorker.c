/*
 * XREFs of GetCalendarInfoWorker @ 0x180052410
 * Callers:
 *     GetCalendarInfoEx @ 0x180052280 (GetCalendarInfoEx.c)
 *     GetCalendarInfoW @ 0x180076430 (GetCalendarInfoW.c)
 *     NlsSetSingleOverride @ 0x1800AED7C (NlsSetSingleOverride.c)
 * Callees:
 *     NlsStrLenW @ 0x180010D30 (NlsStrLenW.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     GetStringFromArrayInPool @ 0x180052E14 (GetStringFromArrayInPool.c)
 *     GetTwoDigitYearInfo @ 0x180052E34 (GetTwoDigitYearInfo.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     GetCurrentJaEraIndex @ 0x18007D570 (GetCurrentJaEraIndex.c)
 *     GetEraNameCountedString @ 0x1800AE690 (GetEraNameCountedString.c)
 *     GetPtrCalDataByEra @ 0x1800AE93C (GetPtrCalDataByEra.c)
 *     InitJapaneseEraStruct @ 0x1800B9410 (InitJapaneseEraStruct.c)
 */

__int64 __fastcall GetCalendarInfoWorker(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        _WORD *a5,
        int a6,
        ULONG *a7)
{
  ULONG *v7; // r8
  ULONG v8; // r11d
  _WORD *v9; // r14
  wchar_t *EraNameCountedString; // rbx
  int v13; // edi
  unsigned __int16 v14; // r12
  unsigned int v16; // r13d
  int v17; // r10d
  unsigned __int16 *v18; // rdx
  unsigned __int16 *v19; // rcx
  unsigned __int16 *v20; // rdx
  int v21; // eax
  __int16 v22; // cx
  __int64 v23; // rbp
  ULONG v24; // esi
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r8
  unsigned __int16 CurrentJaEraIndex; // ax
  _WORD *PtrCalDataByEra; // rax
  __int16 v31; // ax
  __int64 v32; // r8
  unsigned __int16 v33; // ax
  _WORD *v34; // rax
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 StringFromArrayInPool; // rax
  int v40; // r8d
  __int64 v41; // r8
  __int64 v42; // r8
  int v43; // r8d
  __int64 v44; // r8
  int v45; // r8d
  __int64 v46; // r8
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 v52; // rdx
  __int64 v53; // rdx
  __int64 v54; // rdx
  __int64 v55; // rdx
  unsigned int v56; // ecx
  __int64 v57; // rdx
  __int64 v58; // rcx
  int v59; // eax
  int v60; // edx
  unsigned int v61; // eax
  __int64 v62; // rdx
  __int64 v63; // rcx
  int v64; // eax
  const WCHAR *v65; // rdx
  DWORD v66; // ecx
  int v67; // ecx
  unsigned int v68; // r8d
  __int64 i; // r9
  unsigned __int16 v70; // cx
  int v71; // r9d
  int v72; // r9d
  __int64 v73; // rcx
  int v74; // r8d
  signed __int64 v75; // rbx
  __int16 v76; // ax
  _WORD *v77; // rax
  BOOL v78; // [rsp+30h] [rbp-108h]
  int v79; // [rsp+34h] [rbp-104h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v81[160]; // [rsp+50h] [rbp-E8h] BYREF

  v7 = a7;
  v8 = 0;
  v9 = a5;
  v79 = a4 & 0x20000000;
  EraNameCountedString = 0LL;
  v13 = 0;
  v14 = 0;
  if ( (a4 & 0x20000000) != 0 )
  {
    if ( a5 || a6 || !a7 )
    {
LABEL_5:
      SetLastError_0(0x57u);
      return 0LL;
    }
  }
  else if ( a7 || a6 < 0 || !a5 && a6 )
  {
    goto LABEL_5;
  }
  v16 = a4 & 0xFFFFFFF;
  v17 = (a4 >> 28) & 1;
  v78 = (a4 & 0x80000000) == 0;
  if ( (a4 & 0xFFFFFFF) != 0x30 )
  {
    v18 = (unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 124LL));
    v19 = &v18[*v18];
    v20 = v18 + 1;
    if ( v20 > v19 )
    {
LABEL_14:
      LOWORD(v21) = 0;
    }
    else
    {
      while ( 1 )
      {
        v21 = *v20;
        if ( a2 == v21 )
          break;
        if ( ++v20 > v19 )
          goto LABEL_14;
      }
    }
    a2 = (unsigned __int16)v21;
    if ( !(_WORD)v21 )
      goto LABEL_165;
  }
  v22 = a2;
  if ( !a2 || a2 > (unsigned __int16)word_18023F51E || a2 > 0x18 || !qword_18023F548 )
    goto LABEL_165;
  if ( a1 )
  {
    if ( a2 == 6 )
    {
      v22 = *(_WORD *)(a1 + 74);
    }
    else if ( a2 == 22 )
    {
      v22 = *(_WORD *)(a1 + 76);
    }
  }
  v23 = qword_18023F548 + (unsigned __int16)word_18023F522 * (unsigned __int16)(v22 - 1);
  if ( !v23 )
    goto LABEL_165;
  switch ( v16 )
  {
    case 1u:
      v24 = 10;
      v14 = a2;
      v13 = 2;
      break;
    case 2u:
      v25 = *(_QWORD *)(a1 + 40);
      v26 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 212LL);
      if ( *(unsigned __int16 *)(v25 + 2 * v26) < a2
        || (EraNameCountedString = (wchar_t *)(v25 + 2LL * *(unsigned int *)(v25 + 2 * v26 + 4LL * (a2 - 1) + 2)),
            !*EraNameCountedString)
        || *EraNameCountedString == 0xFEFF )
      {
        EraNameCountedString = *(wchar_t **)(a1 + 40);
      }
      if ( !*EraNameCountedString )
        EraNameCountedString = (wchar_t *)(qword_18023F540 + 2LL * *(unsigned int *)(v23 + 40));
      v13 = 1;
      v24 = 0;
      goto LABEL_121;
    case 3u:
      v28 = *(unsigned int *)(v23 + 20);
      v24 = 10;
      v14 = 0;
      v13 = 2;
      if ( !(_DWORD)v28 && a2 != 3 )
        goto LABEL_121;
      CurrentJaEraIndex = 0;
      if ( a2 == 3 )
      {
        CurrentJaEraIndex = GetCurrentJaEraIndex();
        v28 = *(unsigned int *)(v23 + 20);
      }
      PtrCalDataByEra = (_WORD *)GetPtrCalDataByEra(a2, qword_18023F540, v28, CurrentJaEraIndex);
      if ( *PtrCalDataByEra )
      {
        v31 = PtrCalDataByEra[5];
        v7 = a7;
        if ( v31 >= 0 )
          v14 = v31 + 1;
        else
          v14 = -v31;
        v8 = 0;
      }
      else
      {
LABEL_120:
        v8 = 0;
LABEL_121:
        v7 = a7;
      }
      break;
    case 4u:
    case 0x39u:
      v32 = *(unsigned int *)(v23 + 20);
      v14 = 0;
      if ( !(_DWORD)v32 && a2 != 3 )
        goto LABEL_55;
      v33 = 0;
      if ( a2 == 3 )
      {
        v33 = GetCurrentJaEraIndex();
        v32 = *(unsigned int *)(v23 + 20);
      }
      v34 = (_WORD *)GetPtrCalDataByEra(a2, qword_18023F540, v32, v33);
      if ( *v34 && (v14 = v34[1]) != 0 )
      {
        v24 = 0;
        EraNameCountedString = (wchar_t *)GetEraNameCountedString(a2, v23, v14, v16);
        v13 = 1;
      }
      else
      {
LABEL_55:
        if ( a2 == 1 )
        {
          v35 = *(_QWORD *)(a1 + 32);
          if ( v16 == 57 )
            v36 = *(unsigned int *)(v35 + 268);
          else
            v36 = *(unsigned int *)(v35 + 264);
          v13 = 1;
          v37 = *(_QWORD *)(a1 + 40);
          v24 = 0;
          EraNameCountedString = (wchar_t *)(v37 + 2 * v36);
        }
        else
        {
          if ( v16 == 57 )
            v38 = *(unsigned int *)(v23 + 48);
          else
            v38 = *(unsigned int *)(v23 + 16);
          StringFromArrayInPool = GetStringFromArrayInPool(qword_18023F540, v38, 0LL);
          v24 = 0;
          v13 = v40 + 1;
          EraNameCountedString = (wchar_t *)StringFromArrayInPool;
        }
      }
      goto LABEL_120;
    case 5u:
      EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_18023F540, *(unsigned int *)(v23 + 4), 0LL);
      if ( !*EraNameCountedString )
        EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(
                                            *(_QWORD *)(a1 + 40),
                                            *(unsigned int *)(*(_QWORD *)(a1 + 32) + 92LL),
                                            v41);
      goto LABEL_66;
    case 6u:
      EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_18023F540, *(unsigned int *)(v23 + 12), 0LL);
      if ( *EraNameCountedString )
        goto LABEL_66;
      EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(
                                          *(_QWORD *)(a1 + 40),
                                          *(unsigned int *)(*(_QWORD *)(a1 + 32) + 96LL),
                                          v42);
      v13 = v43 + 1;
      v24 = v8;
      goto LABEL_121;
    case 7u:
    case 8u:
    case 9u:
    case 0xAu:
    case 0xBu:
    case 0xCu:
      v50 = *(unsigned int *)(v23 + 24);
      if ( (_DWORD)v50 )
      {
        EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_18023F540, v50, v16 - 6);
        if ( *EraNameCountedString )
          goto LABEL_66;
      }
      v51 = v16 - 6;
      goto LABEL_84;
    case 0xDu:
      v53 = *(unsigned int *)(v23 + 24);
      if ( (_DWORD)v53 )
      {
        EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_18023F540, v53, 0LL);
        if ( *EraNameCountedString )
          goto LABEL_66;
      }
      v51 = 0LL;
LABEL_84:
      v52 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 188LL);
      goto LABEL_85;
    case 0xEu:
    case 0xFu:
    case 0x10u:
    case 0x11u:
    case 0x12u:
    case 0x13u:
      v54 = *(unsigned int *)(v23 + 28);
      if ( (_DWORD)v54 )
      {
        EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_18023F540, v54, (unsigned __int16)(a4 - 13));
        if ( *EraNameCountedString )
          goto LABEL_66;
      }
      v51 = v16 - 13;
      v52 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 192LL);
      goto LABEL_85;
    case 0x14u:
      v55 = *(unsigned int *)(v23 + 28);
      if ( (_DWORD)v55 )
      {
        EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_18023F540, v55, 0LL);
        if ( *EraNameCountedString )
          goto LABEL_66;
      }
      v51 = 0LL;
      v52 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 192LL);
      goto LABEL_85;
    case 0x15u:
    case 0x16u:
    case 0x17u:
    case 0x18u:
    case 0x19u:
    case 0x1Au:
    case 0x1Bu:
    case 0x1Cu:
    case 0x1Du:
    case 0x1Eu:
    case 0x1Fu:
    case 0x20u:
    case 0x21u:
      v57 = *(unsigned int *)(v23 + 32);
      if ( (_DWORD)v57 )
      {
        EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_18023F540, v57, v16 - 21);
        if ( *EraNameCountedString )
          goto LABEL_66;
      }
      v58 = *(_QWORD *)(a1 + 32);
      v59 = v8;
      v60 = *(_DWORD *)(v58 + 204);
      if ( v60 )
        v59 = v17;
      if ( !v59 )
        v60 = *(_DWORD *)(v58 + 196);
      EraNameCountedString = *(wchar_t **)(a1 + 40);
      if ( !v60 )
        goto LABEL_66;
      v61 = v16 - 21;
      goto LABEL_106;
    case 0x22u:
    case 0x23u:
    case 0x24u:
    case 0x25u:
    case 0x26u:
    case 0x27u:
    case 0x28u:
    case 0x29u:
    case 0x2Au:
    case 0x2Bu:
    case 0x2Cu:
    case 0x2Du:
    case 0x2Eu:
      v62 = *(unsigned int *)(v23 + 36);
      if ( (_DWORD)v62 )
      {
        EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_18023F540, v62, v16 - 34);
        if ( *EraNameCountedString )
          goto LABEL_66;
      }
      v63 = *(_QWORD *)(a1 + 32);
      v64 = v8;
      v60 = *(_DWORD *)(v63 + 208);
      if ( v60 )
        v64 = v17;
      if ( !v64 )
        v60 = *(_DWORD *)(v63 + 200);
      EraNameCountedString = *(wchar_t **)(a1 + 40);
      if ( !v60 )
        goto LABEL_66;
      v61 = v16 - 34;
LABEL_106:
      v13 = 1;
      v24 = v8;
      EraNameCountedString += *(unsigned int *)&EraNameCountedString[2 * v61 + 1 + v60];
      goto LABEL_121;
    case 0x2Fu:
      EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_18023F540, *(unsigned int *)(v23 + 8), 0LL);
      if ( *EraNameCountedString )
        goto LABEL_66;
      EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(
                                          *(_QWORD *)(a1 + 40),
                                          *(unsigned int *)(*(_QWORD *)(a1 + 32) + 100LL),
                                          v44);
      v13 = v45 + 1;
      v24 = v8;
      goto LABEL_121;
    case 0x30u:
      v24 = 10;
      if ( (unsigned int)GetTwoDigitYearInfo(
                           a2,
                           v81,
                           a7,
                           L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax")
        || v78
        && (unsigned int)GetTwoDigitYearInfo(a2, v81, v27, L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
      {
        EraNameCountedString = (wchar_t *)v81;
      }
      else
      {
        v14 = *(_WORD *)(v23 + 2);
        v13 = 2;
      }
      goto LABEL_120;
    case 0x31u:
    case 0x32u:
    case 0x33u:
    case 0x34u:
    case 0x35u:
    case 0x36u:
    case 0x37u:
      v56 = *(_DWORD *)(v23 + 52);
      if ( v56 )
      {
        EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(
                                            qword_18023F540,
                                            v56,
                                            (unsigned __int16)(a4 - 48) % 7u);
        if ( *EraNameCountedString )
          goto LABEL_66;
      }
      v51 = (v16 - 48) % 7;
      v52 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 284LL);
LABEL_85:
      EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(*(_QWORD *)(a1 + 40), v52, v51);
      v13 = 1;
      v24 = v8;
      goto LABEL_121;
    case 0x38u:
      EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_18023F540, *(unsigned int *)(v23 + 44), 0LL);
      if ( *EraNameCountedString )
      {
LABEL_66:
        v13 = 1;
        v24 = v8;
      }
      else
      {
        v47 = *(_QWORD *)(a1 + 32);
        if ( *(_DWORD *)(a1 + 64) >= 6u )
        {
          EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(
                                              *(_QWORD *)(a1 + 40),
                                              *(unsigned int *)(v47 + 320),
                                              v46);
          v13 = 1;
          v24 = v8;
        }
        else
        {
          v48 = *(unsigned int *)(v47 + 260);
          v13 = v46 + 1;
          v49 = *(_QWORD *)(a1 + 40);
          v24 = v8;
          EraNameCountedString = (wchar_t *)(v49 + 2 * v48);
        }
      }
      goto LABEL_121;
    case 0x3Au:
      v13 = 1;
      if ( dword_18023F524 >= 4 )
      {
        EraNameCountedString = (wchar_t *)(qword_18023F540 + 2LL * *(unsigned int *)(v23 + 56));
        if ( *EraNameCountedString )
          goto LABEL_80;
      }
      if ( *(_DWORD *)(a1 + 64) >= 4u )
      {
        EraNameCountedString = (wchar_t *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 304LL));
LABEL_80:
        v24 = 0;
      }
      else
      {
        v13 = 0;
        EraNameCountedString = L"dddd, MMMM dd";
        v24 = 0;
      }
      break;
    case 0x3Du:
      if ( a2 != 3 )
        goto LABEL_165;
      InitJapaneseEraStruct();
      v8 = 0;
      EraNameCountedString = a1_0;
      v24 = 0;
      if ( !gPreferNumericInitialJapaneseEra )
        EraNameCountedString = (wchar_t *)"CQt^";
      goto LABEL_121;
    default:
      goto LABEL_130;
  }
  if ( v79 )
  {
    if ( !v24 )
    {
LABEL_130:
      v66 = 1004;
LABEL_166:
      SetLastError_0(v66);
      return 0LL;
    }
    if ( v7 )
    {
      if ( v13 == 2 )
      {
        *v7 = v14;
        return 2LL;
      }
      v65 = EraNameCountedString + 1;
      if ( v13 != 1 )
        v65 = EraNameCountedString;
      RtlInitUnicodeString(&DestinationString, v65);
      if ( RtlUnicodeStringToInteger(&DestinationString, v24, a7) )
        goto LABEL_130;
      return 2LL;
    }
LABEL_165:
    v66 = 87;
    goto LABEL_166;
  }
  if ( v13 == 2 )
  {
    v67 = v14;
    v68 = 2;
    if ( v14 >= 0xAu )
    {
      do
      {
        ++v68;
        v67 /= 10;
      }
      while ( v67 >= 10 );
    }
    if ( !a6 )
      return v68;
    if ( a6 >= (int)v68 )
    {
      a5[v68 - 1] = v8;
      if ( v68 == 2 )
      {
        *a5 = v14 + 48;
        return 2LL;
      }
      for ( i = (int)(v68 - 2); i >= 0; a5[i--] = v70 - 10 * v14 + 48 )
      {
        v70 = v14;
        v14 /= 0xAu;
      }
      return v68;
    }
LABEL_149:
    v66 = 122;
    goto LABEL_166;
  }
  if ( v13 )
  {
    if ( v13 == 1 )
      v71 = *EraNameCountedString++;
    else
      v71 = 0;
  }
  else
  {
    v71 = NlsStrLenW(EraNameCountedString);
  }
  v72 = v71 + 1;
  if ( !a6 )
    return (unsigned int)v72;
  if ( a6 < v72 )
    goto LABEL_149;
  v73 = a6;
  v74 = v8;
  if ( (unsigned __int64)(a6 - 1LL) > 0x7FFFFFFE )
    v74 = -2147024809;
  if ( v74 < 0 )
  {
    *a5 = v8;
    goto LABEL_163;
  }
  if ( (unsigned __int64)v72 <= 0x7FFFFFFE )
  {
    v75 = (char *)EraNameCountedString - (char *)a5;
    do
    {
      if ( !(v73 + v72 - (__int64)a6) )
        break;
      v76 = *(_WORD *)((char *)v9 + v75);
      if ( !v76 )
        break;
      *v9++ = v76;
      --v73;
    }
    while ( v73 );
    v77 = v9 - 1;
    v74 = -2147024774;
    if ( v73 )
    {
      v77 = v9;
      v74 = v8;
    }
    *v77 = v8;
LABEL_163:
    if ( v74 < 0 )
      return 0LL;
    return (unsigned int)v72;
  }
  *a5 = v8;
  return 0LL;
}
