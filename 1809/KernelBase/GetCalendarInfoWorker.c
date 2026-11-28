/*
 * XREFs of GetCalendarInfoWorker @ 0x180035F80
 * Callers:
 *     GetCalendarInfoEx @ 0x180035DE0 (GetCalendarInfoEx.c)
 *     GetCalendarInfoW @ 0x180085070 (GetCalendarInfoW.c)
 *     NlsSetSingleOverride @ 0x1800C5160 (NlsSetSingleOverride.c)
 * Callees:
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003548C (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     GetStringFromArrayInPool @ 0x18003D1F4 (GetStringFromArrayInPool.c)
 *     GetTwoDigitYearInfo @ 0x1800730D8 (GetTwoDigitYearInfo.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     GetCurrentJaEraIndex @ 0x1800C4908 (GetCurrentJaEraIndex.c)
 *     GetEraNameCountedString @ 0x1800C4980 (GetEraNameCountedString.c)
 *     GetPtrCalDataByEra @ 0x1800C4CA0 (GetPtrCalDataByEra.c)
 *     InitJapaneseEraStruct @ 0x1800D0970 (InitJapaneseEraStruct.c)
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
  _WORD *v7; // r14
  int v8; // r11d
  __int64 v11; // rcx
  wchar_t *EraNameCountedString; // rbx
  int v13; // edi
  unsigned __int16 v14; // r12
  DWORD v15; // ecx
  __int64 result; // rax
  __int64 v17; // r13
  int v18; // r10d
  unsigned __int16 *v19; // rdx
  unsigned __int16 *v20; // rcx
  unsigned __int16 *v21; // rdx
  __int16 v22; // cx
  __int64 v23; // r15
  ULONG v24; // esi
  __int64 v25; // rdx
  unsigned __int16 *v26; // r8
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // r8
  unsigned __int16 CurrentJaEraIndex; // ax
  _WORD *PtrCalDataByEra; // rax
  __int16 v33; // ax
  __int64 v34; // r8
  unsigned __int16 v35; // ax
  _WORD *v36; // rax
  __int64 v37; // rax
  int v38; // r11d
  ULONG *v39; // r14
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r8
  __int64 v43; // r8
  __int64 v44; // r8
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // r8
  __int64 v48; // rdx
  __int64 v49; // rdx
  __int64 v50; // rdx
  unsigned int v51; // ecx
  __int64 v52; // rdx
  __int64 v53; // rcx
  int v54; // eax
  unsigned int v55; // edx
  __int64 v56; // rdx
  __int64 v57; // rcx
  int v58; // eax
  unsigned int v59; // edx
  const WCHAR *v60; // rdx
  int v61; // ecx
  int v62; // r8d
  __int64 i; // r9
  unsigned __int16 v64; // cx
  int v65; // r9d
  int v66; // r9d
  __int64 v67; // rcx
  int v68; // r8d
  signed __int64 v69; // rbx
  __int16 v70; // ax
  _WORD *v71; // rax
  int v72; // [rsp+24h] [rbp-114h] BYREF
  int v73; // [rsp+28h] [rbp-110h]
  int v74; // [rsp+2Ch] [rbp-10Ch]
  int v75; // [rsp+30h] [rbp-108h]
  int v76; // [rsp+34h] [rbp-104h]
  PULONG Value; // [rsp+38h] [rbp-100h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v79[160]; // [rsp+50h] [rbp-E8h] BYREF

  v7 = a5;
  v8 = 0;
  v76 = 0;
  v11 = a4 & 0x20000000;
  v75 = a4 & 0x20000000;
  EraNameCountedString = 0LL;
  v74 = a4;
  v13 = 0;
  Value = a7;
  v14 = 0;
  if ( (a4 & 0x20000000) != 0 )
  {
    if ( a5 || a6 || !a7 )
      goto LABEL_5;
  }
  else
  {
    if ( a7 )
      goto LABEL_5;
    v11 = (unsigned int)a6;
    if ( a6 < 0 || !a5 && a6 )
      goto LABEL_5;
  }
  v17 = a4 & 0xFFFFFFF;
  v18 = (a4 >> 28) & 1;
  v73 = v18;
  if ( (_DWORD)v17 != 48 )
  {
    if ( a1 == *(_QWORD *)(GetCurrentNlsCache(v11, a7, a3) + 16)
      && a2
      && (unsigned int)GetLocaleInfoHelper(a1, 536875017LL, &v72, 2LL)
      && v72 == a2 )
    {
      v8 = 0;
    }
    else
    {
      v19 = (unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 124LL));
      v20 = &v19[*v19];
      v21 = v19 + 1;
      if ( v21 > v20 )
      {
LABEL_21:
        v8 = 0;
        LOWORD(a2) = 0;
      }
      else
      {
        while ( a2 != *v21 )
        {
          if ( ++v21 > v20 )
            goto LABEL_21;
        }
        LOWORD(a2) = *v21;
        v8 = 0;
      }
    }
    a2 = (unsigned __int16)a2;
    if ( !(_WORD)a2 )
      goto LABEL_5;
    v18 = v73;
  }
  v22 = a2;
  if ( !a2 || a2 > (unsigned __int16)word_18026847E || a2 > 0x18 || !qword_1802684A8 )
    goto LABEL_5;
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
  v23 = qword_1802684A8 + (unsigned __int16)word_180268482 * (unsigned __int16)(v22 - 1);
  if ( !v23 )
    goto LABEL_5;
  switch ( (int)v17 )
  {
    case 1:
      v24 = 10;
      v14 = a2;
      v13 = 2;
      goto LABEL_71;
    case 2:
      v25 = *(_QWORD *)(a1 + 40);
      v26 = (unsigned __int16 *)(v25 + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 212LL));
      if ( *v26 < a2
        || (EraNameCountedString = (wchar_t *)(v25 + 2LL * *(unsigned int *)&v26[2 * a2 - 1]), !*EraNameCountedString)
        || *EraNameCountedString == 0xFEFF )
      {
        EraNameCountedString = *(wchar_t **)(a1 + 40);
      }
      if ( *EraNameCountedString )
        break;
      v27 = *(unsigned int *)(v23 + 40);
      v28 = qword_1802684A0;
      goto LABEL_68;
    case 3:
      v30 = *(unsigned int *)(v23 + 20);
      v24 = 10;
      v14 = 0;
      v13 = 2;
      if ( (_DWORD)v30 || a2 == 3 )
      {
        CurrentJaEraIndex = 0;
        if ( a2 == 3 )
        {
          CurrentJaEraIndex = GetCurrentJaEraIndex();
          v30 = *(unsigned int *)(v23 + 20);
        }
        PtrCalDataByEra = (_WORD *)GetPtrCalDataByEra(a2, qword_1802684A0, v30, CurrentJaEraIndex);
        if ( *PtrCalDataByEra )
        {
          v33 = PtrCalDataByEra[5];
          if ( v33 >= 0 )
            v14 = v33 + 1;
          else
            v14 = -v33;
        }
      }
      goto LABEL_71;
    case 4:
    case 57:
      v34 = *(unsigned int *)(v23 + 20);
      v14 = 0;
      if ( (_DWORD)v34 || a2 == 3 )
      {
        v35 = 0;
        if ( a2 == 3 )
        {
          v35 = GetCurrentJaEraIndex();
          v34 = *(unsigned int *)(v23 + 20);
        }
        v36 = (_WORD *)GetPtrCalDataByEra(a2, qword_1802684A0, v34, v35);
        if ( *v36 )
        {
          v14 = v36[1];
          if ( v14 )
          {
            EraNameCountedString = (wchar_t *)GetEraNameCountedString(a2, v23, v14, (unsigned int)v17);
            break;
          }
        }
      }
      if ( a2 == 1 )
      {
        v37 = *(_QWORD *)(a1 + 32);
        if ( (_DWORD)v17 == 57 )
          v27 = *(unsigned int *)(v37 + 268);
        else
          v27 = *(unsigned int *)(v37 + 264);
        goto LABEL_67;
      }
      if ( (_DWORD)v17 == 57 )
        v40 = *(unsigned int *)(v23 + 48);
      else
        v40 = *(unsigned int *)(v23 + 16);
      EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_1802684A0, v40, 0LL);
      break;
    case 5:
      EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_1802684A0, *(unsigned int *)(v23 + 4), 0LL);
      if ( !*EraNameCountedString )
        EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(
                                            *(_QWORD *)(a1 + 40),
                                            *(unsigned int *)(*(_QWORD *)(a1 + 32) + 92LL),
                                            v41);
      break;
    case 6:
      EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_1802684A0, *(unsigned int *)(v23 + 12), 0LL);
      if ( !*EraNameCountedString )
        EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(
                                            *(_QWORD *)(a1 + 40),
                                            *(unsigned int *)(*(_QWORD *)(a1 + 32) + 96LL),
                                            v42);
      break;
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
      v46 = *(unsigned int *)(v23 + 24);
      v47 = (unsigned int)(v17 - 6);
      if ( !(_DWORD)v46
        || (EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_1802684A0, v46, v47), !*EraNameCountedString) )
      {
        EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(
                                            *(_QWORD *)(a1 + 40),
                                            *(unsigned int *)(*(_QWORD *)(a1 + 32) + 188LL),
                                            v47);
      }
      break;
    case 13:
      v48 = *(unsigned int *)(v23 + 24);
      if ( !(_DWORD)v48
        || (EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_1802684A0, v48, 0LL), !*EraNameCountedString) )
      {
        EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(
                                            *(_QWORD *)(a1 + 40),
                                            *(unsigned int *)(*(_QWORD *)(a1 + 32) + 188LL),
                                            0LL);
      }
      break;
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
      v49 = *(unsigned int *)(v23 + 28);
      if ( !(_DWORD)v49
        || (EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(
                                                qword_1802684A0,
                                                v49,
                                                (unsigned __int16)(v17 - 13)),
            !*EraNameCountedString) )
      {
        EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(
                                            *(_QWORD *)(a1 + 40),
                                            *(unsigned int *)(*(_QWORD *)(a1 + 32) + 192LL),
                                            (unsigned int)(v17 - 13));
      }
      break;
    case 20:
      v50 = *(unsigned int *)(v23 + 28);
      if ( !(_DWORD)v50
        || (EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_1802684A0, v50, 0LL), !*EraNameCountedString) )
      {
        EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(
                                            *(_QWORD *)(a1 + 40),
                                            *(unsigned int *)(*(_QWORD *)(a1 + 32) + 192LL),
                                            0LL);
      }
      break;
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
      v52 = *(unsigned int *)(v23 + 32);
      if ( !(_DWORD)v52
        || (EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_1802684A0, v52, (unsigned int)(v17 - 21)),
            !*EraNameCountedString) )
      {
        v53 = *(_QWORD *)(a1 + 32);
        v54 = v8;
        v55 = *(_DWORD *)(v53 + 204);
        if ( v55 )
          v54 = v18;
        if ( !v54 )
          v55 = *(_DWORD *)(v53 + 196);
        EraNameCountedString = *(wchar_t **)(a1 + 40);
        if ( v55 )
          EraNameCountedString += *(unsigned int *)&EraNameCountedString[2 * v17 - 41 + v55];
      }
      break;
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
      v56 = *(unsigned int *)(v23 + 36);
      if ( !(_DWORD)v56
        || (EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_1802684A0, v56, (unsigned int)(v17 - 34)),
            !*EraNameCountedString) )
      {
        v57 = *(_QWORD *)(a1 + 32);
        v58 = v8;
        v59 = *(_DWORD *)(v57 + 208);
        if ( v59 )
          v58 = v18;
        if ( !v58 )
          v59 = *(_DWORD *)(v57 + 200);
        EraNameCountedString = *(wchar_t **)(a1 + 40);
        if ( v59 )
          EraNameCountedString += *(unsigned int *)&EraNameCountedString[2 * v17 - 67 + v59];
      }
      break;
    case 47:
      EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_1802684A0, *(unsigned int *)(v23 + 8), 0LL);
      if ( !*EraNameCountedString )
        EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(
                                            *(_QWORD *)(a1 + 40),
                                            *(unsigned int *)(*(_QWORD *)(a1 + 32) + 100LL),
                                            v43);
      break;
    case 48:
      v24 = 10;
      if ( (unsigned int)GetTwoDigitYearInfo(
                           a2,
                           v79,
                           a3,
                           L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax") )
      {
        EraNameCountedString = (wchar_t *)v79;
      }
      else if ( v74 >= 0
             && (unsigned int)GetTwoDigitYearInfo(
                                a2,
                                v79,
                                v29,
                                L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
      {
        EraNameCountedString = (wchar_t *)v79;
      }
      else
      {
        v14 = *(_WORD *)(v23 + 2);
        v13 = 2;
      }
      goto LABEL_71;
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
      v51 = *(_DWORD *)(v23 + 52);
      if ( !v51
        || (EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(
                                                qword_1802684A0,
                                                v51,
                                                (unsigned __int16)(v17 - 48) % 7u),
            !*EraNameCountedString) )
      {
        EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(
                                            *(_QWORD *)(a1 + 40),
                                            *(unsigned int *)(*(_QWORD *)(a1 + 32) + 284LL),
                                            ((int)v17 - 48) % 7u);
      }
      break;
    case 56:
      EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(qword_1802684A0, *(unsigned int *)(v23 + 44), 0LL);
      if ( *EraNameCountedString )
        break;
      v45 = *(_QWORD *)(a1 + 32);
      if ( *(_DWORD *)(a1 + 64) >= 6u )
      {
        EraNameCountedString = (wchar_t *)GetStringFromArrayInPool(
                                            *(_QWORD *)(a1 + 40),
                                            *(unsigned int *)(v45 + 320),
                                            v44);
      }
      else
      {
        v27 = *(unsigned int *)(v45 + 260);
LABEL_67:
        v28 = *(_QWORD *)(a1 + 40);
LABEL_68:
        EraNameCountedString = (wchar_t *)(v28 + 2 * v27);
      }
      break;
    case 58:
      v13 = 1;
      if ( dword_180268484 < 4
        || (EraNameCountedString = (wchar_t *)(qword_1802684A0 + 2LL * *(unsigned int *)(v23 + 56)),
            !*EraNameCountedString) )
      {
        if ( *(_DWORD *)(a1 + 64) >= 4u )
        {
          EraNameCountedString = (wchar_t *)(*(_QWORD *)(a1 + 40) + 2LL
                                                                  * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 304LL));
        }
        else
        {
          v13 = 0;
          EraNameCountedString = L"dddd, MMMM dd";
        }
      }
      goto LABEL_70;
    case 61:
      if ( a2 != 3 )
        goto LABEL_5;
      InitJapaneseEraStruct();
      v38 = 0;
      EraNameCountedString = a1_0;
      v24 = 0;
      if ( !gPreferNumericInitialJapaneseEra )
        EraNameCountedString = (wchar_t *)"CQt^";
      goto LABEL_72;
    default:
      goto LABEL_167;
  }
  v13 = 1;
LABEL_70:
  v24 = 0;
LABEL_71:
  v38 = 0;
LABEL_72:
  if ( v75 )
  {
    if ( !v24 )
      goto LABEL_167;
    v39 = Value;
    if ( Value )
    {
      if ( v13 == 2 )
      {
        *Value = v14;
        return 2LL;
      }
      v60 = EraNameCountedString + 1;
      if ( v13 != 1 )
        v60 = EraNameCountedString;
      RtlInitUnicodeString(&DestinationString, v60);
      if ( !RtlUnicodeStringToInteger(&DestinationString, v24, v39) )
        return 2LL;
LABEL_167:
      v15 = 1004;
      goto LABEL_6;
    }
LABEL_5:
    v15 = 87;
LABEL_6:
    SetLastError_0(v15);
    return 0LL;
  }
  if ( v13 == 2 )
  {
    v61 = v14;
    v62 = 2;
    if ( v14 >= 0xAu )
    {
      do
      {
        ++v62;
        v61 /= 10;
      }
      while ( v61 >= 10 );
    }
    if ( !a6 )
      return (unsigned int)v62;
    if ( a6 >= v62 )
    {
      a5[v62 - 1] = 0;
      if ( v62 == 2 )
      {
        result = 2LL;
        *a5 = v14 + 48;
        return result;
      }
      for ( i = v62 - 2; i >= 0; a5[i--] = v64 - 10 * v14 + 48 )
      {
        v64 = v14;
        v14 /= 0xAu;
      }
      return (unsigned int)v62;
    }
LABEL_151:
    v15 = 122;
    goto LABEL_6;
  }
  if ( v13 )
    v65 = *EraNameCountedString++;
  else
    v65 = NlsStrLenW(EraNameCountedString);
  v66 = v65 + 1;
  if ( a6 )
  {
    if ( a6 < v66 )
      goto LABEL_151;
    v67 = a6;
    v68 = v38;
    if ( (unsigned __int64)(a6 - 1LL) > 0x7FFFFFFE )
      v68 = -2147024809;
    if ( v68 < 0 )
    {
      *a5 = v38;
    }
    else
    {
      if ( (unsigned __int64)v66 > 0x7FFFFFFE )
      {
        *a5 = v38;
        return 0LL;
      }
      v69 = (char *)EraNameCountedString - (char *)a5;
      do
      {
        if ( !(v67 + v66 - (__int64)a6) )
          break;
        v70 = *(_WORD *)((char *)v7 + v69);
        if ( !v70 )
          break;
        *v7++ = v70;
        --v67;
      }
      while ( v67 );
      v71 = v7 - 1;
      v68 = -2147024774;
      if ( v67 )
      {
        v71 = v7;
        v68 = v38;
      }
      *v71 = v38;
    }
    if ( v68 < 0 )
      return 0LL;
  }
  return (unsigned int)v66;
}
