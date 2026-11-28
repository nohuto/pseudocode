/*
 * XREFs of SetLocaleInfoHelper @ 0x1800C5CB0
 * Callers:
 *     NlsSetSingleOverride @ 0x1800C5160 (NlsSetSingleOverride.c)
 *     SetLocaleInfoW @ 0x1800C6AB0 (SetLocaleInfoW.c)
 * Callees:
 *     SetRegValue @ 0x1800106A0 (SetRegValue.c)
 *     OpenRegKeyForUser @ 0x180024610 (OpenRegKeyForUser.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003548C (NlsStrLenW.c)
 *     NlsValidateLocale @ 0x180039610 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x18003CDE0 (GetCurrentNlsCache.c)
 *     GetUserOverrideString @ 0x18003CF40 (GetUserOverrideString.c)
 *     IsValidCalendarType @ 0x18003D980 (IsValidCalendarType.c)
 *     NlsConvertStringToIntegerW @ 0x180067E1C (NlsConvertStringToIntegerW.c)
 *     IsValidSeparatorString @ 0x1800747C4 (IsValidSeparatorString.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     DeleteCurrentUserRegValue @ 0x1800C417C (DeleteCurrentUserRegValue.c)
 *     GetCalendarNameForId @ 0x1800C4300 (GetCalendarNameForId.c)
 *     GetCurrencyPrototype @ 0x1800C48A8 (GetCurrencyPrototype.c)
 *     ReplaceSeparators @ 0x1800C5724 (ReplaceSeparators.c)
 *     SetUserInfo @ 0x1800C73C8 (SetUserInfo.c)
 *     SetUserInfoWord @ 0x1800C7404 (SetUserInfoWord.c)
 *     NlsClearAndSpinCache @ 0x1800CFE20 (NlsClearAndSpinCache.c)
 *     IsValidGroupingString @ 0x1800D1B3C (IsValidGroupingString.c)
 */

__int64 __fastcall SetLocaleInfoHelper(void *a1, unsigned int a2, wchar_t *a3)
{
  unsigned int v6; // esi
  unsigned int v7; // r14d
  unsigned int v8; // ebx
  unsigned int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  const wchar_t *v13; // rcx
  __int64 v14; // r8
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  int v19; // r12d
  NTSTATUS v20; // ebx
  HANDLE v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  HANDLE *v25; // rax
  __int64 CurrencyPrototype; // rax
  __int64 v27; // rbx
  __int64 v28; // rax
  unsigned __int16 *v29; // rdx
  int v30; // r8d
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  int v36; // esi
  unsigned int v37; // eax
  int v38; // esi
  unsigned int v39; // eax
  int v40; // eax
  int v41; // esi
  int v42; // eax
  __int16 *v43; // rdx
  unsigned int v44; // ebx
  unsigned int v45; // ebx
  unsigned int v46; // ebx
  unsigned int v47; // ebx
  int v48; // ebx
  __int16 v49; // cx
  _WORD *v50; // rax
  int v51; // eax
  int v52; // esi
  int v53; // esi
  unsigned int LocaleInfoHelper; // eax
  int v55; // esi
  unsigned int v56; // eax
  int v57; // esi
  unsigned int v58; // eax
  int v59; // esi
  unsigned int v60; // eax
  DWORD v61; // ecx
  int v62; // r12d
  __int64 v63; // r8
  unsigned int v64; // r13d
  LCID *v65; // rax
  __int64 v66; // r8
  int v67; // eax
  int v68; // ecx
  wchar_t *CalendarNameForId; // rax
  wchar_t *v70; // r15
  NTSTATUS v72; // ebx
  void *v73; // rbx
  __int64 v74; // rdx
  __int64 v75; // rcx
  __int64 v76; // r8
  HANDLE *CurrentNlsCache; // rax
  HANDLE KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING ValueName; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v81; // [rsp+60h] [rbp-A0h] BYREF
  _WORD v82[511]; // [rsp+62h] [rbp-9Eh] BYREF
  __int16 v83; // [rsp+460h] [rbp+360h] BYREF
  __int16 v84[511]; // [rsp+462h] [rbp+362h] BYREF

  v6 = 1;
  v81 = 0;
  v7 = NlsStrLenW(a3) + 1;
  if ( a2 > 0x79 )
  {
    if ( a2 > 0x1010 )
    {
      if ( a2 == 4116 )
      {
        if ( v7 == 2 && (unsigned __int16)(*a3 - 48) <= 2u )
        {
          v13 = L"NumShape";
          goto LABEL_196;
        }
        goto LABEL_178;
      }
      if ( a2 != 67112969 )
      {
        switch ( a2 )
        {
          case 0x40000003u:
            if ( (int)v7 <= 4 )
            {
              v14 = v7;
              v13 = L"sLanguage";
              goto LABEL_197;
            }
            break;
          case 0x40000005u:
            if ( (int)v7 <= 4 )
            {
              v14 = v7;
              v13 = L"iCountry";
              goto LABEL_197;
            }
            break;
          case 0x40000006u:
            if ( (int)v7 <= 80 )
            {
              v14 = v7;
              v13 = L"sCountry";
              goto LABEL_197;
            }
            break;
          default:
            goto LABEL_162;
        }
        goto LABEL_178;
      }
    }
    else
    {
      switch ( a2 )
      {
        case 0x1010u:
          if ( v7 == 2 && (unsigned __int16)(*a3 - 48) <= 4u )
          {
            v13 = L"iNegNumber";
            goto LABEL_196;
          }
          goto LABEL_178;
        case 0x1003u:
          if ( v7 - 2 > 0x4E )
            goto LABEL_178;
          v53 = SetUserInfo(L"sTimeFormat", a3, v7);
          LocaleInfoHelper = GetLocaleInfoHelper((__int64)a1, 35LL, (wchar_t *)&v81, 80);
          if ( !LocaleInfoHelper )
            goto LABEL_178;
          v55 = SetUserInfo(L"iTime", &v81, LocaleInfoHelper) & v53;
          v56 = GetLocaleInfoHelper((__int64)a1, 37LL, (wchar_t *)&v81, 80);
          if ( !v56 )
            goto LABEL_178;
          v57 = SetUserInfo(L"iTLZero", &v81, v56) & v55;
          v58 = GetLocaleInfoHelper((__int64)a1, 4101LL, (wchar_t *)&v81, 80);
          if ( !v58 )
            goto LABEL_178;
          v59 = SetUserInfo(L"iTimePrefix", &v81, v58) & v57;
          v60 = GetLocaleInfoHelper((__int64)a1, 30LL, (wchar_t *)&v81, 80);
          if ( !v60 )
            goto LABEL_178;
          return (unsigned int)SetUserInfo(L"sTime", &v81, v60) & v59;
        case 0x1006u:
          if ( (int)v7 <= 80 && wcspbrk(a3, L"My") )
          {
            v14 = v7;
            v13 = L"sYearMonth";
            goto LABEL_197;
          }
          goto LABEL_178;
      }
      if ( a2 != 4105 )
      {
        if ( a2 == 4106 )
        {
          if ( (int)v7 >= 2
            && (unsigned int)NlsConvertStringToIntegerW((__int16 *)a3, 10, -1, (unsigned int *)&KeyHandle)
            && (unsigned int)((_DWORD)KeyHandle - 1) <= 0x75 )
          {
            v14 = v7;
            v13 = L"iPaperSize";
            goto LABEL_197;
          }
          goto LABEL_178;
        }
        if ( a2 != 4108 )
        {
          if ( a2 != 4109 )
            goto LABEL_162;
          if ( (unsigned int)NlsConvertStringToIntegerW((__int16 *)a3, 10, -1, (unsigned int *)&KeyHandle)
            && (unsigned int)KeyHandle <= 2 )
          {
            v14 = v7;
            v13 = L"iFirstWeekOfYear";
            goto LABEL_197;
          }
          goto LABEL_178;
        }
        if ( !(unsigned int)NlsConvertStringToIntegerW((__int16 *)a3, 10, -1, (unsigned int *)&KeyHandle)
          || (unsigned int)KeyHandle > 6 )
        {
          goto LABEL_178;
        }
        v82[0] = 0;
        v81 = (_WORD)KeyHandle + 48;
        v43 = &v81;
        v14 = 2LL;
        v13 = L"iFirstDayOfWeek";
        return (unsigned int)SetUserInfo(v13, v43, v14);
      }
    }
    v62 = 0;
    v64 = _wtoi(a3);
    if ( a2 == 4105 )
    {
      LODWORD(KeyHandle) = 1024;
      v65 = NlsValidateLocale((LCID *)&KeyHandle, 0LL, v63);
      if ( !(unsigned __int16)IsValidCalendarType(v65, v64, v66) )
        goto LABEL_178;
    }
    v67 = GetLocaleInfoHelper((__int64)a1, 536875017LL, (wchar_t *)&KeyHandle, 2);
    v68 = 0;
    if ( v67 )
      v68 = (int)KeyHandle;
    LODWORD(KeyHandle) = v68;
    CalendarNameForId = (wchar_t *)GetCalendarNameForId(v64);
    v70 = CalendarNameForId;
    if ( v7 != 1 || a2 == 4105 )
    {
      if ( CalendarNameForId )
      {
        v62 = NlsStrLenW(CalendarNameForId) + 1;
      }
      else if ( a2 != 4105 )
      {
        goto LABEL_178;
      }
    }
    else
    {
      v7 = 0;
    }
    *(_QWORD *)&DestinationString.Length = 0LL;
    if ( (int)OpenRegKeyForUser((PHANDLE)&DestinationString, 0LL, (__int64)aControlPanelIn_1, 0x2001Fu, 3u) >= 0 )
    {
      if ( v70 && v62 > 0 )
      {
        v72 = SetRegValue(*(HANDLE *)&DestinationString.Length, L"Calendar", v70, 2 * v62);
      }
      else
      {
        v73 = *(void **)&DestinationString.Length;
        RtlInitUnicodeString(&ValueName, L"Calendar");
        NtDeleteValueKey(v73, &ValueName);
        v72 = (int)KeyHandle;
      }
      NtClose(*(HANDLE *)&DestinationString.Length);
      if ( v72 >= 0 )
      {
        CurrentNlsCache = GetCurrentNlsCache(v75, v74, v76);
        NlsClearAndSpinCache(CurrentNlsCache);
      }
      else
      {
        SetLastError_0(0xCu);
        v6 = 0;
      }
    }
    else
    {
      SetLastError_0(0x3F1u);
      v6 = 0;
    }
    v6 &= SetUserInfo(L"iCalendarType", a3, v7);
    if ( (_DWORD)KeyHandle != v64 )
    {
      DeleteCurrentUserRegValue(L"sShortDate");
      DeleteCurrentUserRegValue(L"sLongDate");
      DeleteCurrentUserRegValue(L"sYearMonth");
      DeleteCurrentUserRegValue(L"sDate");
      DeleteCurrentUserRegValue(L"iDate");
    }
    return v6;
  }
  if ( a2 == 121 )
  {
    if ( v7 - 2 <= 0x4E )
    {
      v14 = v7;
      v13 = L"sShortTime";
      goto LABEL_197;
    }
    goto LABEL_178;
  }
  if ( a2 > 0x18 )
  {
    if ( a2 > 0x20 )
    {
      v44 = a2 - 35;
      if ( !v44 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW((__int16 *)a3, 10, -1, (unsigned int *)&KeyHandle) )
        {
          v48 = (int)KeyHandle;
          if ( (unsigned int)KeyHandle <= 1 )
          {
            if ( (unsigned int)GetUserOverrideString(a1, 0LL, 476LL, &v81, 0x200uLL, 1) )
            {
              v49 = v82[0];
              v50 = v82;
              if ( v48 )
              {
                if ( v82[0] )
                {
                  do
                  {
                    if ( v49 == 104 )
                      *v50 = 72;
                    v49 = v50[1];
                    ++v50;
                  }
                  while ( v49 );
                }
              }
              else if ( v82[0] )
              {
                do
                {
                  if ( v49 == 72 )
                    *v50 = 104;
                  v49 = v50[1];
                  ++v50;
                }
                while ( v49 );
              }
              v51 = NlsStrLenW(v82);
              v52 = SetUserInfo(L"sTimeFormat", v82, (unsigned int)(v51 + 1));
              return (unsigned int)SetUserInfo(L"iTime", a3, v7) & v52;
            }
            return 0LL;
          }
        }
        goto LABEL_178;
      }
      v45 = v44 - 5;
      if ( v45 )
      {
        v46 = v45 - 1;
        if ( v46 )
        {
          v47 = v46 - 39;
          if ( v47 )
          {
            if ( v47 != 1 )
              goto LABEL_162;
            if ( IsValidSeparatorString(a3, 5u, 0) )
            {
              v14 = v7;
              v13 = L"sNegativeSign";
              goto LABEL_197;
            }
          }
          else if ( IsValidSeparatorString(a3, 5u, 0) )
          {
            v14 = v7;
            v13 = L"sPositiveSign";
            goto LABEL_197;
          }
        }
        else if ( (int)v7 <= 15 )
        {
          v14 = v7;
          v13 = L"s2359";
          goto LABEL_197;
        }
      }
      else if ( (int)v7 <= 15 )
      {
        v14 = v7;
        v13 = L"s1159";
        goto LABEL_197;
      }
      goto LABEL_178;
    }
    if ( a2 == 32 )
    {
      if ( (int)v7 <= 80 && wcspbrk(a3, L"dMy") )
      {
        v14 = v7;
        v13 = L"sLongDate";
        goto LABEL_197;
      }
      goto LABEL_178;
    }
    v31 = a2 - 25;
    if ( !v31 )
    {
      if ( (int)v7 >= 2
        && (unsigned int)NlsConvertStringToIntegerW((__int16 *)a3, 10, -1, (unsigned int *)&KeyHandle)
        && (unsigned int)KeyHandle <= 9 )
      {
        v14 = v7;
        v13 = L"iCurrDigits";
        goto LABEL_197;
      }
      goto LABEL_178;
    }
    v32 = v31 - 2;
    if ( !v32 )
    {
      if ( (unsigned int)NlsConvertStringToIntegerW((__int16 *)a3, 10, -1, (unsigned int *)&KeyHandle)
        && (unsigned int)KeyHandle <= 3 )
      {
        v14 = v7;
        v13 = L"iCurrency";
        goto LABEL_197;
      }
      goto LABEL_178;
    }
    v33 = v32 - 1;
    if ( !v33 )
    {
      if ( (unsigned int)NlsConvertStringToIntegerW((__int16 *)a3, 10, -1, (unsigned int *)&KeyHandle)
        && (unsigned int)KeyHandle <= 0xF )
      {
        v14 = v7;
        v13 = L"iNegCurr";
        goto LABEL_197;
      }
      goto LABEL_178;
    }
    v34 = v33 - 1;
    if ( v34 )
    {
      v35 = v34 - 1;
      if ( v35 )
      {
        if ( v35 != 1 )
          goto LABEL_162;
        if ( v7 - 2 > 0x4E )
          goto LABEL_178;
        if ( !wcspbrk(a3, L"dMy") )
          goto LABEL_178;
        v36 = SetUserInfo(L"sShortDate", a3, v7);
        v37 = GetLocaleInfoHelper((__int64)a1, 33LL, (wchar_t *)&v81, 80);
        if ( !v37 )
          goto LABEL_178;
        v38 = SetUserInfo(L"iDate", &v81, v37) & v36;
        v39 = GetLocaleInfoHelper((__int64)a1, 29LL, (wchar_t *)&v81, 80);
        if ( !v39 )
          goto LABEL_178;
        return (unsigned int)SetUserInfo(L"sDate", &v81, v39) & v38;
      }
      else
      {
        if ( !IsValidSeparatorString(a3, 4u, 1) )
          goto LABEL_178;
        if ( !(unsigned int)GetUserOverrideString(a1, 0LL, 476LL, &v83, 0x200uLL, 1)
          || !ReplaceSeparators(v84, &v81, a3, 0) )
        {
          return 0LL;
        }
        v40 = NlsStrLenW(&v81);
        v41 = SetUserInfo(L"sTimeFormat", &v81, (unsigned int)(v40 + 1));
        return (unsigned int)SetUserInfo(L"sTime", a3, v7) & v41;
      }
    }
    memset_0(&v83, 0, 0x400uLL);
    if ( !IsValidSeparatorString(a3, 4u, 1) )
      goto LABEL_178;
    if ( !(unsigned int)GetUserOverrideString(a1, 0LL, 864LL, &v83, 0x200uLL, 1) || !ReplaceSeparators(v84, &v81, a3, 1) )
      return 0LL;
    v42 = NlsStrLenW(&v81);
    v43 = &v81;
    v13 = L"sShortDate";
    v14 = (unsigned int)(v42 + 1);
    return (unsigned int)SetUserInfo(v13, v43, v14);
  }
  if ( a2 == 24 )
  {
    if ( (unsigned int)IsValidGroupingString(a3) )
    {
      v14 = v7;
      v13 = L"sMonGrouping";
      goto LABEL_197;
    }
    goto LABEL_178;
  }
  if ( a2 <= 0x12 )
  {
    if ( a2 == 18 )
    {
      if ( v7 == 2 && (unsigned __int16)(*a3 - 48) <= 1u )
      {
        v13 = L"iLZero";
        goto LABEL_196;
      }
    }
    else
    {
      v8 = a2 - 12;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( !v9 )
        {
          if ( v7 == 2 && (unsigned __int16)(*a3 - 48) <= 1u )
          {
            v13 = L"iMeasure";
            goto LABEL_196;
          }
          goto LABEL_178;
        }
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            v12 = v11 - 1;
            if ( v12 )
            {
              if ( v12 == 1 )
              {
                if ( v7 == 2 && (unsigned __int16)(*a3 - 48) <= 9u )
                {
                  v13 = L"iDigits";
LABEL_196:
                  v14 = 2LL;
                  goto LABEL_197;
                }
                goto LABEL_178;
              }
LABEL_162:
              v61 = 1004;
LABEL_179:
              SetLastError_0(v61);
              return 0LL;
            }
            if ( (unsigned int)IsValidGroupingString(a3) )
            {
              v14 = v7;
              v13 = L"sGrouping";
LABEL_197:
              v43 = (__int16 *)a3;
              return (unsigned int)SetUserInfo(v13, v43, v14);
            }
          }
          else if ( IsValidSeparatorString(a3, 4u, 0) )
          {
            v14 = v7;
            v13 = L"sThousand";
            goto LABEL_197;
          }
        }
        else if ( IsValidSeparatorString(a3, 4u, 0) )
        {
          v14 = v7;
          v13 = L"sDecimal";
          goto LABEL_197;
        }
      }
      else if ( (int)v7 <= 4 )
      {
        v14 = v7;
        v13 = L"sList";
        goto LABEL_197;
      }
    }
LABEL_178:
    v61 = 87;
    goto LABEL_179;
  }
  v15 = a2 - 19;
  if ( !v15 )
  {
    if ( v7 == 11 )
    {
      v14 = 11LL;
      v13 = L"sNativeDigits";
      goto LABEL_197;
    }
    goto LABEL_178;
  }
  v16 = v15 - 1;
  if ( v16 )
  {
    v17 = v16 - 1;
    if ( v17 )
    {
      v18 = v17 - 1;
      if ( v18 )
      {
        if ( v18 != 1 )
          goto LABEL_162;
        if ( IsValidSeparatorString(a3, 4u, 0) )
        {
          v14 = v7;
          v13 = L"sMonThousandSep";
          goto LABEL_197;
        }
      }
      else if ( IsValidSeparatorString(a3, 4u, 0) )
      {
        v14 = v7;
        v13 = L"sMonDecimalSep";
        goto LABEL_197;
      }
    }
    else if ( v7 == 1 || v7 == 4 )
    {
      KeyHandle = 0LL;
      v19 = 0;
      if ( v7 != 1 )
        v19 = v7;
      if ( (int)OpenRegKeyForUser(&KeyHandle, 0LL, (__int64)aControlPanelIn_1, 0x2001Fu, 3u) >= 0 )
      {
        if ( a3 && v19 > 0 )
        {
          v20 = SetRegValue(KeyHandle, L"Currencies", a3, 2 * v19);
        }
        else
        {
          v21 = KeyHandle;
          RtlInitUnicodeString(&DestinationString, L"Currencies");
          NtDeleteValueKey(v21, &DestinationString);
          v20 = (int)KeyHandle;
        }
        NtClose(KeyHandle);
        if ( v20 >= 0 )
        {
          v25 = GetCurrentNlsCache(v23, v22, v24);
          NlsClearAndSpinCache(v25);
        }
        else
        {
          SetLastError_0(0xCu);
          v6 = 0;
        }
      }
      else
      {
        SetLastError_0(0x3F1u);
        v6 = 0;
      }
      DeleteCurrentUserRegValue(L"sCurrency");
      DeleteCurrentUserRegValue(L"iCurrDigits");
      DeleteCurrentUserRegValue(L"iCurrency");
      DeleteCurrentUserRegValue(L"iNegCurr");
      if ( v19 == 4 )
      {
        CurrencyPrototype = GetCurrencyPrototype(a3, (__int64)a1);
        v27 = CurrencyPrototype;
        if ( CurrencyPrototype && (v28 = *(_QWORD *)(CurrencyPrototype + 48)) != 0 )
        {
          v29 = (unsigned __int16 *)(*(_QWORD *)(v27 + 56) + 2LL * *(unsigned int *)(v28 + 56));
          SetUserInfo(L"sCurrency", v29 + 1, *v29);
          SetUserInfoWord(L"iCurrDigits", *(unsigned __int16 *)(*(_QWORD *)(v27 + 48) + 16LL));
          SetUserInfoWord(L"iCurrency", *(unsigned __int16 *)(*(_QWORD *)(v27 + 48) + 18LL));
          SetUserInfoWord(L"iNegCurr", *(unsigned __int16 *)(*(_QWORD *)(v27 + 48) + 20LL));
        }
        else
        {
          SetUserInfo(L"sCurrency", a3, 4LL);
        }
      }
      return v6;
    }
    goto LABEL_178;
  }
  if ( !IsValidSeparatorString(a3, 0xDu, 0)
    || !(unsigned int)GetLocaleInfoHelper((__int64)a1, 2147483668LL, (wchar_t *)&v81, v30 + 80) )
  {
    goto LABEL_178;
  }
  SetUserInfo(L"sCurrency", a3, v7);
  return v6;
}
