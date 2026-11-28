/*
 * XREFs of GetCalendarInfoWorker @ 0x18003B250
 * Callers:
 *     GetCalendarInfoEx @ 0x18003B080 (GetCalendarInfoEx.c)
 *     GetCalendarInfoW @ 0x1800848D0 (GetCalendarInfoW.c)
 *     NlsSetSingleOverride @ 0x1800C3C00 (NlsSetSingleOverride.c)
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003AFD8 (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x18003F110 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180041B80 (GetCurrentNlsCache.c)
 *     GetStringFromArrayInPool @ 0x180041F64 (GetStringFromArrayInPool.c)
 *     GetTwoDigitYearInfo @ 0x1800725B0 (GetTwoDigitYearInfo.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     GetCurrentJaEraIndex @ 0x1800C3448 (GetCurrentJaEraIndex.c)
 *     GetEraNameCountedString @ 0x1800C34C0 (GetEraNameCountedString.c)
 *     GetPtrCalDataByEra @ 0x1800C37E0 (GetPtrCalDataByEra.c)
 *     InitJapaneseEraStruct @ 0x1800CF660 (InitJapaneseEraStruct.c)
 */

__int64 __fastcall GetCalendarInfoWorker(__int64 a1, __int64 a2, __int64 a3, int a4, _WORD *a5, int a6, ULONG *a7)
{
  _WORD *v7; // rbx
  unsigned int v9; // esi
  wchar_t *StringFromArrayInPool; // rdi
  int v11; // ebp
  __int64 v12; // r13
  __int64 v13; // r8
  __int16 v14; // cx
  __int64 v15; // r15
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  ULONG v19; // r14d
  unsigned __int16 v20; // dx
  int v21; // r9d
  int v22; // r12d
  int v23; // r12d
  __int64 v24; // rcx
  int v25; // r8d
  signed __int64 v26; // rdi
  __int16 v27; // ax
  __int64 result; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned int v32; // ecx
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // rdx
  __int64 v37; // rdx
  __int64 v38; // r8
  ULONG *v39; // rbx
  __int64 v40; // rdx
  unsigned __int16 *v41; // r8
  __int64 v42; // r8
  __int64 v43; // rax
  unsigned __int16 *v44; // rdx
  unsigned __int16 *v45; // rcx
  unsigned __int16 *v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // r8
  unsigned __int16 CurrentJaEraIndex; // ax
  _WORD *PtrCalDataByEra; // rax
  __int16 v52; // ax
  __int64 v53; // r8
  unsigned __int16 v54; // ax
  _WORD *v55; // rax
  __int64 EraNameCountedString; // rax
  __int64 v57; // rax
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // r8
  __int64 v61; // r8
  __int64 v62; // r8
  __int64 v63; // rcx
  __int64 v64; // rax
  const WCHAR *v65; // rdx
  int v66; // ecx
  int v67; // r8d
  __int64 i; // r9
  unsigned __int16 v69; // cx
  DWORD v70; // ecx
  unsigned __int16 v71; // [rsp+20h] [rbp-118h]
  unsigned int v72; // [rsp+28h] [rbp-110h]
  int v73; // [rsp+2Ch] [rbp-10Ch]
  int v74; // [rsp+30h] [rbp-108h] BYREF
  int v75; // [rsp+34h] [rbp-104h]
  PULONG Value; // [rsp+38h] [rbp-100h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-F8h] BYREF
  _BYTE v78[160]; // [rsp+50h] [rbp-E8h] BYREF

  v7 = a5;
  v73 = 1;
  v71 = 0;
  v9 = a2;
  v75 = a4 & 0x20000000;
  Value = a7;
  StringFromArrayInPool = 0LL;
  v11 = 0;
  if ( (a4 & 0x20000000) != 0 )
  {
    if ( a5 || a6 || !a7 )
      goto LABEL_178;
  }
  else if ( a7 || a6 < 0 || !a5 && a6 )
  {
    goto LABEL_178;
  }
  if ( a4 < 0 )
    v73 = 0;
  v12 = a4 & 0xFFFFFFF;
  v13 = a4 & 0x10000000;
  v72 = a4 & 0x10000000;
  if ( (_DWORD)v12 != 48 )
  {
    if ( a1 != *(_QWORD *)(GetCurrentNlsCache(a7, a2, v13) + 16)
      || !v9
      || !(unsigned int)GetLocaleInfoHelper(a1, 536875017LL, &v74, 2LL)
      || v74 != v9 )
    {
      v44 = (unsigned __int16 *)(*(_QWORD *)(a1 + 40) + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 124LL));
      v45 = &v44[*v44];
      v46 = v44 + 1;
      if ( v46 > v45 )
      {
LABEL_91:
        LOWORD(v9) = 0;
      }
      else
      {
        while ( v9 != *v46 )
        {
          if ( ++v46 > v45 )
            goto LABEL_91;
        }
        LOWORD(v9) = *v46;
      }
    }
    v9 = (unsigned __int16)v9;
    if ( !(_WORD)v9 )
      goto LABEL_178;
    v13 = v72;
  }
  v14 = v9;
  if ( !v9 || v9 > (unsigned __int16)word_18026D1FE || v9 > 0x18 || !qword_18026D228 )
    goto LABEL_178;
  if ( a1 )
  {
    if ( v9 == 6 )
    {
      v14 = *(_WORD *)(a1 + 74);
    }
    else if ( v9 == 22 )
    {
      v14 = *(_WORD *)(a1 + 76);
    }
  }
  v15 = qword_18026D228 + (unsigned __int16)word_18026D202 * (unsigned __int16)(v14 - 1);
  if ( !v15 )
    goto LABEL_178;
  switch ( (int)v12 )
  {
    case 1:
      v11 = 2;
      v20 = v9;
      v71 = v9;
      v19 = 10;
      goto LABEL_32;
    case 2:
      v40 = *(_QWORD *)(a1 + 40);
      v41 = (unsigned __int16 *)(v40 + 2LL * *(unsigned int *)(*(_QWORD *)(a1 + 32) + 212LL));
      if ( *v41 < v9
        || (StringFromArrayInPool = (wchar_t *)(v40 + 2LL * *(unsigned int *)&v41[2 * v9 - 1]), !*StringFromArrayInPool)
        || *StringFromArrayInPool == 0xFEFF )
      {
        StringFromArrayInPool = *(wchar_t **)(a1 + 40);
      }
      if ( *StringFromArrayInPool )
        goto LABEL_29;
      v47 = *(unsigned int *)(v15 + 40);
      v48 = qword_18026D220;
      goto LABEL_95;
    case 3:
      v49 = *(unsigned int *)(v15 + 20);
      v19 = 10;
      v20 = 0;
      v71 = 0;
      v11 = 2;
      if ( !(_DWORD)v49 && v9 != 3 )
        goto LABEL_32;
      CurrentJaEraIndex = 0;
      if ( v9 == 3 )
      {
        CurrentJaEraIndex = GetCurrentJaEraIndex();
        v49 = *(unsigned int *)(v15 + 20);
      }
      PtrCalDataByEra = (_WORD *)GetPtrCalDataByEra(v9, qword_18026D220, v49, CurrentJaEraIndex);
      if ( !*PtrCalDataByEra )
        goto LABEL_31;
      v52 = PtrCalDataByEra[5];
      if ( v52 >= 0 )
      {
        v20 = v52 + 1;
        v71 = v52 + 1;
      }
      else
      {
        v20 = -v52;
        v71 = -v52;
      }
      goto LABEL_32;
    case 4:
    case 57:
      v53 = *(unsigned int *)(v15 + 20);
      v20 = 0;
      v71 = 0;
      if ( !(_DWORD)v53 && v9 != 3 )
        goto LABEL_114;
      v54 = 0;
      if ( v9 == 3 )
      {
        v54 = GetCurrentJaEraIndex();
        v53 = *(unsigned int *)(v15 + 20);
      }
      v55 = (_WORD *)GetPtrCalDataByEra(v9, qword_18026D220, v53, v54);
      if ( *v55 )
      {
        v20 = v55[1];
        v71 = v20;
        if ( v20 )
        {
          EraNameCountedString = GetEraNameCountedString(v9, v15, v20, (unsigned int)v12);
LABEL_123:
          v20 = v71;
          StringFromArrayInPool = (wchar_t *)EraNameCountedString;
          goto LABEL_124;
        }
      }
      else
      {
        v20 = 0;
      }
LABEL_114:
      if ( v9 != 1 )
      {
        if ( (_DWORD)v12 == 57 )
          v59 = *(unsigned int *)(v15 + 48);
        else
          v59 = *(unsigned int *)(v15 + 16);
        EraNameCountedString = GetStringFromArrayInPool(qword_18026D220, v59, 0LL);
        goto LABEL_123;
      }
      v57 = *(_QWORD *)(a1 + 32);
      if ( (_DWORD)v12 == 57 )
        v58 = *(unsigned int *)(v57 + 268);
      else
        v58 = *(unsigned int *)(v57 + 264);
      StringFromArrayInPool = (wchar_t *)(*(_QWORD *)(a1 + 40) + 2 * v58);
LABEL_124:
      v11 = 1;
      v19 = 0;
      goto LABEL_32;
    case 5:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18026D220, *(unsigned int *)(v15 + 4), 0LL);
      if ( !*StringFromArrayInPool )
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             *(_QWORD *)(a1 + 40),
                                             *(unsigned int *)(*(_QWORD *)(a1 + 32) + 92LL),
                                             v60);
      goto LABEL_29;
    case 6:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18026D220, *(unsigned int *)(v15 + 12), 0LL);
      if ( !*StringFromArrayInPool )
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             *(_QWORD *)(a1 + 40),
                                             *(unsigned int *)(*(_QWORD *)(a1 + 32) + 96LL),
                                             v61);
      goto LABEL_29;
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
      v33 = *(unsigned int *)(v15 + 24);
      v34 = (unsigned int)(v12 - 6);
      if ( !(_DWORD)v33 )
        goto LABEL_58;
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18026D220, v33, v34);
      if ( !*StringFromArrayInPool )
        goto LABEL_58;
      goto LABEL_29;
    case 13:
      v36 = *(unsigned int *)(v15 + 24);
      if ( (_DWORD)v36 )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18026D220, v36, 0LL);
        if ( *StringFromArrayInPool )
          goto LABEL_29;
      }
      v34 = 0LL;
LABEL_58:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                           *(_QWORD *)(a1 + 40),
                                           *(unsigned int *)(*(_QWORD *)(a1 + 32) + 188LL),
                                           v34);
      goto LABEL_29;
    case 14:
    case 15:
    case 16:
    case 17:
    case 18:
    case 19:
      v35 = *(unsigned int *)(v15 + 28);
      if ( !(_DWORD)v35
        || (StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                                 qword_18026D220,
                                                 v35,
                                                 (unsigned __int16)(v12 - 13)),
            !*StringFromArrayInPool) )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             *(_QWORD *)(a1 + 40),
                                             *(unsigned int *)(*(_QWORD *)(a1 + 32) + 192LL),
                                             (unsigned int)(v12 - 13));
      }
      goto LABEL_29;
    case 20:
      v37 = *(unsigned int *)(v15 + 28);
      if ( !(_DWORD)v37
        || (StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18026D220, v37, 0LL),
            !*StringFromArrayInPool) )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             *(_QWORD *)(a1 + 40),
                                             *(unsigned int *)(*(_QWORD *)(a1 + 32) + 192LL),
                                             0LL);
      }
      goto LABEL_29;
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
      v29 = *(unsigned int *)(v15 + 32);
      if ( !(_DWORD)v29 )
        goto LABEL_51;
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18026D220, v29, (unsigned int)(v12 - 21));
      if ( !*StringFromArrayInPool )
      {
        LODWORD(v13) = v72;
LABEL_51:
        v30 = *(_QWORD *)(a1 + 32);
        v31 = *(unsigned int *)(v30 + 204);
        if ( !(_DWORD)v31 || !(_DWORD)v13 )
          v31 = *(unsigned int *)(v30 + 196);
        StringFromArrayInPool = *(wchar_t **)(a1 + 40);
        if ( (_DWORD)v31 )
          StringFromArrayInPool += *(unsigned int *)&StringFromArrayInPool[2 * v12 - 41 + v31];
      }
      goto LABEL_29;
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
      v16 = *(unsigned int *)(v15 + 36);
      if ( !(_DWORD)v16 )
        goto LABEL_25;
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18026D220, v16, (unsigned int)(v12 - 34));
      if ( !*StringFromArrayInPool )
      {
        LODWORD(v13) = v72;
LABEL_25:
        v17 = *(_QWORD *)(a1 + 32);
        v18 = *(unsigned int *)(v17 + 208);
        if ( !(_DWORD)v18 || !(_DWORD)v13 )
          v18 = *(unsigned int *)(v17 + 200);
        StringFromArrayInPool = *(wchar_t **)(a1 + 40);
        if ( (_DWORD)v18 )
          StringFromArrayInPool += *(unsigned int *)&StringFromArrayInPool[2 * v12 - 67 + v18];
      }
      goto LABEL_29;
    case 47:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18026D220, *(unsigned int *)(v15 + 8), 0LL);
      if ( !*StringFromArrayInPool )
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             *(_QWORD *)(a1 + 40),
                                             *(unsigned int *)(*(_QWORD *)(a1 + 32) + 100LL),
                                             v62);
      goto LABEL_29;
    case 48:
      v19 = 10;
      if ( (unsigned int)GetTwoDigitYearInfo(
                           v9,
                           v78,
                           v13,
                           L"Software\\Policies\\Microsoft\\Control Panel\\International\\Calendars\\TwoDigitYearMax") )
      {
        StringFromArrayInPool = (wchar_t *)v78;
LABEL_31:
        v20 = 0;
        goto LABEL_32;
      }
      if ( v73
        && (unsigned int)GetTwoDigitYearInfo(v9, v78, v38, L"Control Panel\\International\\Calendars\\TwoDigitYearMax") )
      {
        StringFromArrayInPool = (wchar_t *)v78;
        goto LABEL_31;
      }
      v20 = *(_WORD *)(v15 + 2);
      v11 = 2;
      v71 = v20;
LABEL_32:
      v21 = 0;
LABEL_33:
      if ( v75 )
      {
        if ( !v19 )
        {
LABEL_177:
          v70 = 1004;
          goto LABEL_179;
        }
        v39 = Value;
        if ( Value )
        {
          if ( v11 == 2 )
          {
            *Value = v20;
            return 2LL;
          }
          v65 = StringFromArrayInPool + 1;
          if ( v11 != 1 )
            v65 = StringFromArrayInPool;
          RtlInitUnicodeString(&DestinationString, v65);
          if ( !RtlUnicodeStringToInteger(&DestinationString, v19, v39) )
            return 2LL;
          goto LABEL_177;
        }
LABEL_178:
        v70 = 87;
        goto LABEL_179;
      }
      if ( v11 == 2 )
      {
        v66 = v20;
        v67 = 2;
        if ( v20 >= 0xAu )
        {
          do
          {
            ++v67;
            v66 /= 10;
          }
          while ( v66 >= 10 );
          v20 = v71;
        }
        if ( a6 )
        {
          if ( a6 < v67 )
          {
LABEL_174:
            v70 = 122;
LABEL_179:
            SetLastError_0(v70);
            return 0LL;
          }
          a5[v67 - 1] = 0;
          if ( v67 == 2 )
          {
            result = 2LL;
            *a5 = v20 + 48;
            return result;
          }
          for ( i = v67 - 2; i >= 0; a5[i--] = v69 - 10 * v20 + 48 )
          {
            v69 = v20;
            v20 /= 0xAu;
          }
        }
        return (unsigned int)v67;
      }
      if ( v11 )
        v22 = *StringFromArrayInPool++;
      else
        v22 = NlsStrLenW(StringFromArrayInPool);
      v23 = v22 + 1;
      if ( !a6 )
        return (unsigned int)v23;
      if ( a6 < v23 )
        goto LABEL_174;
      v24 = a6;
      v25 = v21;
      if ( (unsigned __int64)(a6 - 1LL) > 0x7FFFFFFE )
        v25 = -2147024809;
      if ( v25 >= 0 )
      {
        if ( (unsigned __int64)v23 > 0x7FFFFFFE )
        {
          *a5 = v21;
          return 0LL;
        }
        v25 = v21;
        v26 = (char *)StringFromArrayInPool - (char *)a5;
        while ( v24 + v23 - (__int64)a6 )
        {
          v27 = *(_WORD *)((char *)v7 + v26);
          if ( !v27 )
            break;
          *v7++ = v27;
          if ( !--v24 )
          {
            --v7;
            v25 = -2147024774;
            break;
          }
        }
      }
      *v7 = v21;
      if ( v25 >= 0 )
        return (unsigned int)v23;
      return 0LL;
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
      v32 = *(_DWORD *)(v15 + 52);
      if ( !v32
        || (StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                                 qword_18026D220,
                                                 v32,
                                                 (unsigned __int16)(v12 - 48) % 7u),
            !*StringFromArrayInPool) )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             *(_QWORD *)(a1 + 40),
                                             *(unsigned int *)(*(_QWORD *)(a1 + 32) + 284LL),
                                             ((int)v12 - 48) % 7u);
      }
      goto LABEL_29;
    case 56:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18026D220, *(unsigned int *)(v15 + 44), 0LL);
      if ( *StringFromArrayInPool )
        goto LABEL_29;
      v43 = *(_QWORD *)(a1 + 32);
      if ( *(_DWORD *)(a1 + 64) < 6u )
      {
        v47 = *(unsigned int *)(v43 + 260);
        v48 = *(_QWORD *)(a1 + 40);
LABEL_95:
        StringFromArrayInPool = (wchar_t *)(v48 + 2 * v47);
      }
      else
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                             *(_QWORD *)(a1 + 40),
                                             *(unsigned int *)(v43 + 320),
                                             v42);
      }
LABEL_29:
      v11 = 1;
LABEL_30:
      v19 = 0;
      goto LABEL_31;
    case 58:
      v11 = 1;
      if ( dword_18026D204 >= 4 )
      {
        StringFromArrayInPool = (wchar_t *)(qword_18026D220 + 2LL * *(unsigned int *)(v15 + 56));
        if ( *StringFromArrayInPool )
          goto LABEL_30;
      }
      v20 = 0;
      if ( *(_DWORD *)(a1 + 64) >= 4u )
      {
        v63 = *(unsigned int *)(*(_QWORD *)(a1 + 32) + 304LL);
        v64 = *(_QWORD *)(a1 + 40);
        v19 = 0;
        StringFromArrayInPool = (wchar_t *)(v64 + 2 * v63);
      }
      else
      {
        v11 = 0;
        StringFromArrayInPool = L"dddd, MMMM dd";
        v19 = 0;
      }
      goto LABEL_32;
    case 61:
      if ( v9 != 3 )
        goto LABEL_178;
      InitJapaneseEraStruct();
      v20 = 0;
      StringFromArrayInPool = a1_0;
      v21 = 0;
      v19 = 0;
      if ( !gPreferNumericInitialJapaneseEra )
        StringFromArrayInPool = (wchar_t *)"CQt^";
      goto LABEL_33;
    default:
      goto LABEL_177;
  }
}
