/*
 * XREFs of SetLocaleInfoHelper @ 0x1800CBBC8
 * Callers:
 *     NlsSetSingleOverride @ 0x1800CB220 (NlsSetSingleOverride.c)
 *     SetLocaleInfoW @ 0x1800CC970 (SetLocaleInfoW.c)
 * Callees:
 *     IsValidCalendarType @ 0x180018634 (IsValidCalendarType.c)
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18001CC1C (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x18001EE60 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180021750 (GetCurrentNlsCache.c)
 *     NlsValidateLocale @ 0x180022F60 (NlsValidateLocale.c)
 *     GetUserOverrideString @ 0x1800232F0 (GetUserOverrideString.c)
 *     OpenRegKeyForUser @ 0x180031420 (OpenRegKeyForUser.c)
 *     NlsConvertStringToIntegerW @ 0x180040A18 (NlsConvertStringToIntegerW.c)
 *     IsValidSeparatorString @ 0x1800693E4 (IsValidSeparatorString.c)
 *     SetRegValue @ 0x180080AFC (SetRegValue.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 *     DeleteCurrentUserRegValue @ 0x1800CA170 (DeleteCurrentUserRegValue.c)
 *     GetCalendarNameForId @ 0x1800CA3BC (GetCalendarNameForId.c)
 *     GetCurrencyPrototype @ 0x1800CAA48 (GetCurrencyPrototype.c)
 *     ReplaceSeparators @ 0x1800CB704 (ReplaceSeparators.c)
 *     SetUserInfo @ 0x1800CD08C (SetUserInfo.c)
 *     SetUserInfoWord @ 0x1800CD0C8 (SetUserInfoWord.c)
 *     NlsClearAndSpinCache @ 0x1800D59FC (NlsClearAndSpinCache.c)
 *     IsValidGroupingString @ 0x1800D764C (IsValidGroupingString.c)
 */

__int64 __fastcall SetLocaleInfoHelper(void *a1, unsigned int a2, __int16 *a3)
{
  unsigned int v6; // edi
  int v7; // r12d
  unsigned int v8; // r14d
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  const wchar_t *v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  int v20; // r15d
  DWORD v21; // ecx
  NTSTATUS v22; // ebx
  HANDLE v23; // rbx
  HANDLE *v24; // rax
  __int64 CurrencyPrototype; // rax
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // r8
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  int v34; // edi
  unsigned int v35; // eax
  unsigned int v36; // eax
  __int64 v37; // r8
  __int16 *v38; // rdx
  const wchar_t *v39; // rcx
  int v40; // eax
  int v41; // eax
  __int16 *v42; // rdx
  unsigned int v43; // ebx
  unsigned int v44; // ebx
  unsigned int v45; // ebx
  unsigned int v46; // ebx
  unsigned int v47; // ebx
  __int16 v48; // cx
  _WORD *v49; // rax
  int v50; // eax
  int v51; // edi
  unsigned int LocaleInfoHelper; // eax
  int v53; // edi
  unsigned int v54; // eax
  int v55; // edi
  unsigned int v56; // eax
  unsigned int v57; // eax
  DWORD v58; // ecx
  int v59; // r15d
  LCID *v60; // rax
  wchar_t *CalendarNameForId; // rax
  wchar_t *v62; // r15
  DWORD v64; // ecx
  NTSTATUS v65; // ebx
  HANDLE v66; // rbx
  HANDLE *CurrentNlsCache; // rax
  unsigned int v68; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v71; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v72[511]; // [rsp+52h] [rbp-AEh] BYREF
  __int16 v73; // [rsp+450h] [rbp+350h] BYREF
  __int16 v74[511]; // [rsp+452h] [rbp+352h] BYREF

  v6 = 1;
  v7 = 0;
  v71 = 0;
  v8 = NlsStrLenW(a3) + 1;
  if ( a2 > 0x79 )
  {
    if ( a2 > 0x100D )
    {
      if ( a2 == 4112 )
      {
        if ( v8 == 2 && (unsigned __int16)(*a3 - 48) <= 4u )
        {
          v14 = L"iNegNumber";
          goto LABEL_196;
        }
        goto LABEL_173;
      }
      if ( a2 == 4116 )
      {
        if ( v8 == 2 && (unsigned __int16)(*a3 - 48) <= 2u )
        {
          v14 = L"NumShape";
          goto LABEL_196;
        }
        goto LABEL_173;
      }
      if ( a2 != 67112969 )
      {
        if ( a2 == 1073741827 )
        {
          if ( (int)v8 <= 4 )
          {
            v15 = v8;
            v14 = L"sLanguage";
            goto LABEL_197;
          }
        }
        else
        {
          if ( a2 != 1073741829 )
            goto LABEL_160;
          if ( (int)v8 <= 4 )
          {
            v15 = v8;
            v14 = L"iCountry";
            goto LABEL_197;
          }
        }
        goto LABEL_173;
      }
      v7 = 0;
    }
    else
    {
      switch ( a2 )
      {
        case 0x100Du:
          if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v68) && v68 <= 2 )
          {
            v15 = v8;
            v14 = L"iFirstWeekOfYear";
            goto LABEL_197;
          }
          goto LABEL_173;
        case 0x1003u:
          if ( v8 - 2 > 0x4E )
            goto LABEL_173;
          v51 = SetUserInfo(L"sTimeFormat", a3, v8);
          LocaleInfoHelper = GetLocaleInfoHelper((__int64)a1, 35LL, &v71, 512);
          if ( !LocaleInfoHelper )
            goto LABEL_173;
          v53 = SetUserInfo(L"iTime", &v71, LocaleInfoHelper) & v51;
          v54 = GetLocaleInfoHelper((__int64)a1, 37LL, &v71, 512);
          if ( !v54 )
            goto LABEL_173;
          v55 = SetUserInfo(L"iTLZero", &v71, v54) & v53;
          v56 = GetLocaleInfoHelper((__int64)a1, 4101LL, &v71, 512);
          if ( !v56 )
            goto LABEL_173;
          v6 = SetUserInfo(L"iTimePrefix", &v71, v56) & v55;
          v57 = GetLocaleInfoHelper((__int64)a1, 30LL, &v71, 512);
          if ( !v57 )
            goto LABEL_173;
          v37 = v57;
          v38 = &v71;
          v39 = L"sTime";
          goto LABEL_189;
        case 0x1006u:
          if ( (int)v8 <= 80 && wcspbrk((const wchar_t *)a3, L"My") )
          {
            v15 = v8;
            v14 = L"sYearMonth";
            goto LABEL_197;
          }
          goto LABEL_173;
      }
      if ( a2 != 4105 )
      {
        if ( a2 == 4106 )
        {
          if ( (int)v8 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v68) && v68 - 1 <= 0x75 )
          {
            v15 = v8;
            v14 = L"iPaperSize";
            goto LABEL_197;
          }
          goto LABEL_173;
        }
        if ( a2 != 4108 )
          goto LABEL_160;
        if ( !(unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v68) || v68 > 6 )
          goto LABEL_173;
        v72[0] = 0;
        v71 = v68 + 48;
        v42 = &v71;
        v15 = 2LL;
        v14 = L"iFirstDayOfWeek";
        return (unsigned int)SetUserInfo(v14, v42, v15);
      }
    }
    LODWORD(KeyHandle) = _wtoi((const wchar_t *)a3);
    v59 = (int)KeyHandle;
    if ( a2 == 4105 )
    {
      v68 = 1024;
      v60 = NlsValidateLocale(&v68, 0);
      if ( !(unsigned __int16)IsValidCalendarType((__int64)v60, v59) )
        goto LABEL_173;
    }
    GetLocaleInfoHelper((__int64)a1, 536875017LL, &v68, 2);
    CalendarNameForId = (wchar_t *)GetCalendarNameForId((int)KeyHandle);
    v62 = CalendarNameForId;
    if ( v8 != 1 || a2 == 4105 )
    {
      if ( CalendarNameForId )
      {
        v7 = NlsStrLenW(CalendarNameForId) + 1;
      }
      else if ( a2 != 4105 )
      {
        goto LABEL_173;
      }
    }
    else
    {
      v7 = 0;
      v8 = 0;
    }
    KeyHandle = 0LL;
    if ( OpenRegKeyForUser(&KeyHandle, 0LL, (__int64)aControlPanelIn_0, 0x2001Fu, 3) >= 0 )
    {
      if ( v62 && v7 > 0 )
      {
        v65 = SetRegValue(KeyHandle, L"Calendar", v62, 2 * v7);
      }
      else
      {
        v66 = KeyHandle;
        RtlInitUnicodeString(&DestinationString, L"Calendar");
        NtDeleteValueKey(v66, &DestinationString);
        v65 = (int)KeyHandle;
      }
      NtClose(KeyHandle);
      if ( v65 >= 0 )
      {
        CurrentNlsCache = GetCurrentNlsCache();
        NlsClearAndSpinCache(CurrentNlsCache);
        goto LABEL_187;
      }
      v64 = 12;
    }
    else
    {
      v64 = 1009;
    }
    SetLastError_0(v64);
    v6 = 0;
LABEL_187:
    v39 = L"iCalendarType";
    goto LABEL_188;
  }
  if ( a2 == 121 )
  {
    if ( v8 - 2 <= 0x4E )
    {
      v15 = v8;
      v14 = L"sShortTime";
      goto LABEL_197;
    }
    goto LABEL_173;
  }
  if ( a2 > 0x18 )
  {
    if ( a2 <= 0x20 )
    {
      if ( a2 == 32 )
      {
        if ( (int)v8 <= 80 && wcspbrk((const wchar_t *)a3, L"dMy") )
        {
          v15 = v8;
          v14 = L"sLongDate";
          goto LABEL_197;
        }
        goto LABEL_173;
      }
      v29 = a2 - 25;
      if ( !v29 )
      {
        if ( (int)v8 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v68) && v68 <= 9 )
        {
          v15 = v8;
          v14 = L"iCurrDigits";
          goto LABEL_197;
        }
        goto LABEL_173;
      }
      v30 = v29 - 2;
      if ( !v30 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v68) && v68 <= 3 )
        {
          v15 = v8;
          v14 = L"iCurrency";
          goto LABEL_197;
        }
        goto LABEL_173;
      }
      v31 = v30 - 1;
      if ( !v31 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v68) && v68 <= 0xF )
        {
          v15 = v8;
          v14 = L"iNegCurr";
          goto LABEL_197;
        }
        goto LABEL_173;
      }
      v32 = v31 - 1;
      if ( v32 )
      {
        v33 = v32 - 1;
        if ( v33 )
        {
          if ( v33 != 1 )
            goto LABEL_160;
          if ( v8 - 2 > 0x4E )
            goto LABEL_173;
          if ( !wcspbrk((const wchar_t *)a3, L"dMy") )
            goto LABEL_173;
          v34 = SetUserInfo(L"sShortDate", a3, v8);
          v35 = GetLocaleInfoHelper((__int64)a1, 33LL, &v71, 512);
          if ( !v35 )
            goto LABEL_173;
          v6 = SetUserInfo(L"iDate", &v71, v35) & v34;
          v36 = GetLocaleInfoHelper((__int64)a1, 29LL, &v71, 512);
          if ( !v36 )
            goto LABEL_173;
          v37 = v36;
          v38 = &v71;
          v39 = L"sDate";
          goto LABEL_189;
        }
        if ( !IsValidSeparatorString(a3, 4u, 1) )
          goto LABEL_173;
        if ( !(unsigned int)GetUserOverrideString(a1, 0LL, 314LL, &v73, 0x200uLL, 1)
          || !ReplaceSeparators(v74, &v71, (const wchar_t *)a3, 0) )
        {
          return 0LL;
        }
        v40 = NlsStrLenW(&v71);
        v6 = SetUserInfo(L"sTimeFormat", &v71, (unsigned int)(v40 + 1));
        v39 = L"sTime";
        goto LABEL_188;
      }
      memset_0(&v73, 0, 0x400uLL);
      if ( !IsValidSeparatorString(a3, 4u, 1) )
        goto LABEL_173;
      if ( !(unsigned int)GetUserOverrideString(a1, 0LL, 702LL, &v73, 0x200uLL, 1)
        || !ReplaceSeparators(v74, &v71, (const wchar_t *)a3, 1) )
      {
        return 0LL;
      }
      v41 = NlsStrLenW(&v71);
      v42 = &v71;
      v14 = L"sShortDate";
      v15 = (unsigned int)(v41 + 1);
      return (unsigned int)SetUserInfo(v14, v42, v15);
    }
    v43 = a2 - 35;
    if ( v43 )
    {
      v44 = v43 - 5;
      if ( v44 )
      {
        v45 = v44 - 1;
        if ( v45 )
        {
          v46 = v45 - 39;
          if ( v46 )
          {
            if ( v46 != 1 )
              goto LABEL_160;
            if ( IsValidSeparatorString(a3, 5u, 0) )
            {
              v15 = v8;
              v14 = L"sNegativeSign";
              goto LABEL_197;
            }
          }
          else if ( IsValidSeparatorString(a3, 5u, 0) )
          {
            v15 = v8;
            v14 = L"sPositiveSign";
            goto LABEL_197;
          }
        }
        else if ( (int)v8 <= 15 )
        {
          v15 = v8;
          v14 = L"s2359";
          goto LABEL_197;
        }
      }
      else if ( (int)v8 <= 15 )
      {
        v15 = v8;
        v14 = L"s1159";
        goto LABEL_197;
      }
      goto LABEL_173;
    }
    if ( !(unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v68) )
      goto LABEL_173;
    v47 = v68;
    if ( v68 > 1 )
      goto LABEL_173;
    if ( !(unsigned int)GetUserOverrideString(a1, 0LL, 314LL, &v71, 0x200uLL, 1) )
      return 0LL;
    v48 = v72[0];
    v49 = v72;
    if ( v47 )
    {
      if ( v72[0] )
      {
        do
        {
          if ( v48 == 104 )
            *v49 = 72;
          v48 = *++v49;
        }
        while ( *v49 );
      }
    }
    else if ( v72[0] )
    {
      do
      {
        if ( v48 == 72 )
          *v49 = 104;
        v48 = *++v49;
      }
      while ( *v49 );
    }
    v50 = NlsStrLenW(v72);
    v6 = SetUserInfo(L"sTimeFormat", v72, (unsigned int)(v50 + 1));
    v39 = L"iTime";
LABEL_188:
    v37 = v8;
    v38 = a3;
LABEL_189:
    v6 &= SetUserInfo(v39, v38, v37);
    return v6;
  }
  if ( a2 == 24 )
  {
    if ( (unsigned int)IsValidGroupingString(a3) )
    {
      v15 = v8;
      v14 = L"sMonGrouping";
      goto LABEL_197;
    }
    goto LABEL_173;
  }
  if ( a2 <= 0x12 )
  {
    if ( a2 == 18 )
    {
      if ( v8 == 2 && (unsigned __int16)(*a3 - 48) <= 1u )
      {
        v14 = L"iLZero";
        goto LABEL_196;
      }
    }
    else
    {
      v9 = a2 - 12;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( !v10 )
        {
          if ( v8 == 2 && (unsigned __int16)(*a3 - 48) <= 1u )
          {
            v14 = L"iMeasure";
            goto LABEL_196;
          }
          goto LABEL_173;
        }
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              if ( v13 == 1 )
              {
                if ( v8 == 2 && (unsigned __int16)(*a3 - 48) <= 9u )
                {
                  v14 = L"iDigits";
LABEL_196:
                  v15 = 2LL;
                  goto LABEL_197;
                }
                goto LABEL_173;
              }
LABEL_160:
              v58 = 1004;
LABEL_174:
              SetLastError_0(v58);
              return 0LL;
            }
            if ( (unsigned int)IsValidGroupingString(a3) )
            {
              v15 = v8;
              v14 = L"sGrouping";
LABEL_197:
              v42 = a3;
              return (unsigned int)SetUserInfo(v14, v42, v15);
            }
          }
          else if ( IsValidSeparatorString(a3, 4u, 0) )
          {
            v15 = v8;
            v14 = L"sThousand";
            goto LABEL_197;
          }
        }
        else if ( IsValidSeparatorString(a3, 4u, 0) )
        {
          v15 = v8;
          v14 = L"sDecimal";
          goto LABEL_197;
        }
      }
      else if ( (int)v8 <= 4 )
      {
        v15 = v8;
        v14 = L"sList";
        goto LABEL_197;
      }
    }
LABEL_173:
    v58 = 87;
    goto LABEL_174;
  }
  v16 = a2 - 19;
  if ( !v16 )
  {
    v15 = 11LL;
    if ( v8 == 11 )
    {
      v14 = L"sNativeDigits";
      goto LABEL_197;
    }
    goto LABEL_173;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    if ( !IsValidSeparatorString(a3, 0xDu, 0)
      || !(unsigned int)GetLocaleInfoHelper((__int64)a1, 2147483668LL, &v71, 512) )
    {
      goto LABEL_173;
    }
    v28 = v8;
    goto LABEL_58;
  }
  v18 = v17 - 1;
  if ( v18 )
  {
    v19 = v18 - 1;
    if ( v19 )
    {
      if ( v19 != 1 )
        goto LABEL_160;
      if ( IsValidSeparatorString(a3, 4u, 0) )
      {
        v15 = v8;
        v14 = L"sMonThousandSep";
        goto LABEL_197;
      }
    }
    else if ( IsValidSeparatorString(a3, 4u, 0) )
    {
      v15 = v8;
      v14 = L"sMonDecimalSep";
      goto LABEL_197;
    }
    goto LABEL_173;
  }
  if ( v8 != 1 && v8 != 4 )
    goto LABEL_173;
  v20 = 0;
  if ( v8 != 1 )
    v20 = v8;
  KeyHandle = 0LL;
  if ( OpenRegKeyForUser(&KeyHandle, 0LL, (__int64)aControlPanelIn_0, 0x2001Fu, 3) < 0 )
  {
    v21 = 1009;
LABEL_45:
    SetLastError_0(v21);
    v6 = 0;
    goto LABEL_53;
  }
  if ( a3 && v20 > 0 )
  {
    v22 = SetRegValue(KeyHandle, L"Currencies", a3, 2 * v20);
  }
  else
  {
    v23 = KeyHandle;
    RtlInitUnicodeString(&DestinationString, L"Currencies");
    NtDeleteValueKey(v23, &DestinationString);
    v22 = (int)KeyHandle;
  }
  NtClose(KeyHandle);
  if ( v22 < 0 )
  {
    v21 = 12;
    goto LABEL_45;
  }
  v24 = GetCurrentNlsCache();
  NlsClearAndSpinCache(v24);
LABEL_53:
  DeleteCurrentUserRegValue(L"sCurrency");
  DeleteCurrentUserRegValue(L"iCurrDigits");
  DeleteCurrentUserRegValue(L"iCurrency");
  DeleteCurrentUserRegValue(L"iNegCurr");
  if ( v20 == 4 )
  {
    CurrencyPrototype = GetCurrencyPrototype((wchar_t *)a3, (__int64)a1);
    v26 = CurrencyPrototype;
    if ( CurrencyPrototype )
    {
      v27 = *(_QWORD *)(CurrencyPrototype + 48);
      if ( v27 )
      {
        SetUserInfo(
          L"sCurrency",
          *(_QWORD *)(v26 + 56) + 2LL * *(unsigned int *)(v27 + 56) + 2,
          *(unsigned __int16 *)(*(_QWORD *)(v26 + 56) + 2LL * *(unsigned int *)(v27 + 56)));
        SetUserInfoWord(L"iCurrDigits", *(unsigned __int16 *)(*(_QWORD *)(v26 + 48) + 16LL));
        SetUserInfoWord(L"iCurrency", *(unsigned __int16 *)(*(_QWORD *)(v26 + 48) + 18LL));
        SetUserInfoWord(L"iNegCurr", *(unsigned __int16 *)(*(_QWORD *)(v26 + 48) + 20LL));
        return v6;
      }
    }
    v28 = 4LL;
LABEL_58:
    SetUserInfo(L"sCurrency", a3, v28);
  }
  return v6;
}
