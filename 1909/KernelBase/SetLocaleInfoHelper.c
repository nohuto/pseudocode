/*
 * XREFs of SetLocaleInfoHelper @ 0x1800C4210
 * Callers:
 *     NlsSetSingleOverride @ 0x1800C36E0 (NlsSetSingleOverride.c)
 *     SetLocaleInfoW @ 0x1800C5030 (SetLocaleInfoW.c)
 * Callees:
 *     NlsConvertStringToIntegerW @ 0x180018D9C (NlsConvertStringToIntegerW.c)
 *     OpenRegKeyForUser @ 0x180034ED0 (OpenRegKeyForUser.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003B448 (NlsStrLenW.c)
 *     NlsValidateLocale @ 0x18003EBC0 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x18003F1E0 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x180041630 (GetUserOverrideString.c)
 *     GetCurrentNlsCache @ 0x180041C50 (GetCurrentNlsCache.c)
 *     IsValidCalendarType @ 0x180043FD4 (IsValidCalendarType.c)
 *     IsValidSeparatorString @ 0x180074300 (IsValidSeparatorString.c)
 *     SetRegValue @ 0x180080620 (SetRegValue.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 *     DeleteCurrentUserRegValue @ 0x1800C25FC (DeleteCurrentUserRegValue.c)
 *     GetCalendarNameForId @ 0x1800C2844 (GetCalendarNameForId.c)
 *     GetCurrencyPrototype @ 0x1800C2EC8 (GetCurrencyPrototype.c)
 *     ReplaceSeparators @ 0x1800C3C84 (ReplaceSeparators.c)
 *     SetUserInfo @ 0x1800C5A00 (SetUserInfo.c)
 *     SetUserInfoWord @ 0x1800C5A3C (SetUserInfoWord.c)
 *     NlsClearAndSpinCache @ 0x1800CE5F0 (NlsClearAndSpinCache.c)
 *     IsValidGroupingString @ 0x1800D05C0 (IsValidGroupingString.c)
 */

__int64 __fastcall SetLocaleInfoHelper(void *a1, unsigned int a2, wchar_t *a3)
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
  int v36; // edi
  unsigned int v37; // eax
  __int64 v38; // r8
  __int16 *v39; // rdx
  const wchar_t *v40; // rcx
  int v41; // eax
  int v42; // eax
  __int16 *v43; // rdx
  unsigned int v44; // ebx
  unsigned int v45; // ebx
  unsigned int v46; // ebx
  unsigned int v47; // ebx
  unsigned int v48; // ebx
  __int16 v49; // cx
  _WORD *v50; // rax
  int v51; // eax
  int v52; // edi
  unsigned int LocaleInfoHelper; // eax
  int v54; // edi
  unsigned int v55; // eax
  int v56; // edi
  unsigned int v57; // eax
  unsigned int v58; // eax
  DWORD v59; // ecx
  __int64 v60; // r8
  unsigned int v61; // r15d
  LCID *v62; // rax
  __int64 v63; // r8
  int v64; // eax
  unsigned int v65; // r13d
  wchar_t *CalendarNameForId; // rax
  wchar_t *v67; // r15
  NTSTATUS v69; // ebx
  HANDLE v70; // rbx
  HANDLE *CurrentNlsCache; // rax
  unsigned int v72; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v75; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v76[511]; // [rsp+52h] [rbp-AEh] BYREF
  __int16 v77; // [rsp+450h] [rbp+350h] BYREF
  __int16 v78[511]; // [rsp+452h] [rbp+352h] BYREF

  v6 = 1;
  v7 = 0;
  v75 = 0;
  v8 = NlsStrLenW(a3) + 1;
  if ( a2 > 0x79 )
  {
    if ( a2 > 0x1010 )
    {
      if ( a2 == 4116 )
      {
        if ( v8 == 2 && (unsigned __int16)(*a3 - 48) <= 2u )
        {
          v14 = L"NumShape";
          goto LABEL_198;
        }
        goto LABEL_180;
      }
      if ( a2 != 67112969 )
      {
        switch ( a2 )
        {
          case 0x40000003u:
            if ( (int)v8 <= 4 )
            {
              v15 = v8;
              v14 = L"sLanguage";
              goto LABEL_199;
            }
            break;
          case 0x40000005u:
            if ( (int)v8 <= 4 )
            {
              v15 = v8;
              v14 = L"iCountry";
              goto LABEL_199;
            }
            break;
          case 0x40000006u:
            if ( (int)v8 <= 80 )
            {
              v15 = v8;
              v14 = L"sCountry";
              goto LABEL_199;
            }
            break;
          default:
            goto LABEL_166;
        }
        goto LABEL_180;
      }
    }
    else
    {
      switch ( a2 )
      {
        case 0x1010u:
          if ( v8 == 2 && (unsigned __int16)(*a3 - 48) <= 4u )
          {
            v14 = L"iNegNumber";
            goto LABEL_198;
          }
          goto LABEL_180;
        case 0x1003u:
          if ( v8 - 2 > 0x4E )
            goto LABEL_180;
          v52 = SetUserInfo(L"sTimeFormat", a3, v8);
          LocaleInfoHelper = GetLocaleInfoHelper((__int64)a1, 35LL, (wchar_t *)&v75, 512);
          if ( !LocaleInfoHelper )
            goto LABEL_180;
          v54 = SetUserInfo(L"iTime", &v75, LocaleInfoHelper) & v52;
          v55 = GetLocaleInfoHelper((__int64)a1, 37LL, (wchar_t *)&v75, 512);
          if ( !v55 )
            goto LABEL_180;
          v56 = SetUserInfo(L"iTLZero", &v75, v55) & v54;
          v57 = GetLocaleInfoHelper((__int64)a1, 4101LL, (wchar_t *)&v75, 512);
          if ( !v57 )
            goto LABEL_180;
          v36 = SetUserInfo(L"iTimePrefix", &v75, v57) & v56;
          v58 = GetLocaleInfoHelper((__int64)a1, 30LL, (wchar_t *)&v75, 512);
          if ( !v58 )
            goto LABEL_180;
          v38 = v58;
          v39 = &v75;
          goto LABEL_156;
        case 0x1006u:
          if ( (int)v8 <= 80 && wcspbrk(a3, L"My") )
          {
            v15 = v8;
            v14 = L"sYearMonth";
            goto LABEL_199;
          }
          goto LABEL_180;
      }
      if ( a2 != 4105 )
      {
        if ( a2 == 4106 )
        {
          if ( (int)v8 >= 2 && (unsigned int)NlsConvertStringToIntegerW((__int16 *)a3, 10, -1, &v72) && v72 - 1 <= 0x75 )
          {
            v15 = v8;
            v14 = L"iPaperSize";
            goto LABEL_199;
          }
          goto LABEL_180;
        }
        if ( a2 != 4108 )
        {
          if ( a2 != 4109 )
            goto LABEL_166;
          if ( (unsigned int)NlsConvertStringToIntegerW((__int16 *)a3, 10, -1, &v72) && v72 <= 2 )
          {
            v15 = v8;
            v14 = L"iFirstWeekOfYear";
            goto LABEL_199;
          }
          goto LABEL_180;
        }
        if ( !(unsigned int)NlsConvertStringToIntegerW((__int16 *)a3, 10, -1, &v72) || v72 > 6 )
          goto LABEL_180;
        v76[0] = 0;
        v75 = v72 + 48;
        v43 = &v75;
        v15 = 2LL;
        v14 = L"iFirstDayOfWeek";
        return (unsigned int)SetUserInfo(v14, v43, v15);
      }
    }
    v61 = _wtoi(a3);
    if ( a2 == 4105 )
    {
      v72 = 1024;
      v62 = NlsValidateLocale(&v72, 0LL, v60);
      if ( !(unsigned __int16)IsValidCalendarType(v62, v61, v63) )
        goto LABEL_180;
    }
    v64 = GetLocaleInfoHelper((__int64)a1, 536875017LL, (wchar_t *)&v72, 2);
    v65 = v61;
    v72 &= -(v64 != 0);
    CalendarNameForId = (wchar_t *)GetCalendarNameForId(v61);
    v67 = CalendarNameForId;
    if ( v8 != 1 || a2 == 4105 )
    {
      if ( CalendarNameForId )
      {
        v7 = NlsStrLenW(CalendarNameForId) + 1;
      }
      else if ( a2 != 4105 )
      {
        goto LABEL_180;
      }
    }
    else
    {
      v8 = 0;
    }
    KeyHandle = 0LL;
    if ( OpenRegKeyForUser(&KeyHandle, 0LL, (__int64)aControlPanelIn_0, 0x2001Fu, 3) >= 0 )
    {
      if ( v67 && v7 > 0 )
      {
        v69 = SetRegValue(KeyHandle, L"Calendar", v67, 2 * v7);
      }
      else
      {
        v70 = KeyHandle;
        RtlInitUnicodeString(&DestinationString, L"Calendar");
        NtDeleteValueKey(v70, &DestinationString);
        v69 = (int)KeyHandle;
      }
      NtClose(KeyHandle);
      if ( v69 >= 0 )
      {
        CurrentNlsCache = GetCurrentNlsCache();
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
    v6 &= SetUserInfo(L"iCalendarType", a3, v8);
    if ( v72 != v65 )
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
    if ( v8 - 2 <= 0x4E )
    {
      v15 = v8;
      v14 = L"sShortTime";
      goto LABEL_199;
    }
    goto LABEL_180;
  }
  if ( a2 > 0x18 )
  {
    if ( a2 > 0x20 )
    {
      v44 = a2 - 35;
      if ( v44 )
      {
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
                goto LABEL_166;
              if ( IsValidSeparatorString(a3, 5u, 0) )
              {
                v15 = v8;
                v14 = L"sNegativeSign";
                goto LABEL_199;
              }
            }
            else if ( IsValidSeparatorString(a3, 5u, 0) )
            {
              v15 = v8;
              v14 = L"sPositiveSign";
              goto LABEL_199;
            }
          }
          else if ( (int)v8 <= 15 )
          {
            v15 = v8;
            v14 = L"s2359";
            goto LABEL_199;
          }
        }
        else if ( (int)v8 <= 15 )
        {
          v15 = v8;
          v14 = L"s1159";
          goto LABEL_199;
        }
        goto LABEL_180;
      }
      if ( !(unsigned int)NlsConvertStringToIntegerW((__int16 *)a3, 10, -1, &v72) )
        goto LABEL_180;
      v48 = v72;
      if ( v72 > 1 )
        goto LABEL_180;
      if ( !(unsigned int)GetUserOverrideString(a1, 0LL, 476LL, &v75, 0x200uLL, 1) )
        return 0LL;
      v49 = v76[0];
      v50 = v76;
      if ( v48 )
      {
        if ( v76[0] )
        {
          do
          {
            if ( v49 == 104 )
              *v50 = 72;
            v49 = *++v50;
          }
          while ( *v50 );
        }
      }
      else if ( v76[0] )
      {
        do
        {
          if ( v49 == 72 )
            *v50 = 104;
          v49 = *++v50;
        }
        while ( *v50 );
      }
      v51 = NlsStrLenW(v76);
      v36 = SetUserInfo(L"sTimeFormat", v76, (unsigned int)(v51 + 1));
      v40 = L"iTime";
      v38 = v8;
      v39 = (__int16 *)a3;
      return (unsigned int)SetUserInfo(v40, v39, v38) & v36;
    }
    if ( a2 == 32 )
    {
      if ( (int)v8 <= 80 && wcspbrk(a3, L"dMy") )
      {
        v15 = v8;
        v14 = L"sLongDate";
        goto LABEL_199;
      }
      goto LABEL_180;
    }
    v29 = a2 - 25;
    if ( !v29 )
    {
      if ( (int)v8 >= 2 && (unsigned int)NlsConvertStringToIntegerW((__int16 *)a3, 10, -1, &v72) && v72 <= 9 )
      {
        v15 = v8;
        v14 = L"iCurrDigits";
        goto LABEL_199;
      }
      goto LABEL_180;
    }
    v30 = v29 - 2;
    if ( !v30 )
    {
      if ( (unsigned int)NlsConvertStringToIntegerW((__int16 *)a3, 10, -1, &v72) && v72 <= 3 )
      {
        v15 = v8;
        v14 = L"iCurrency";
        goto LABEL_199;
      }
      goto LABEL_180;
    }
    v31 = v30 - 1;
    if ( !v31 )
    {
      if ( (unsigned int)NlsConvertStringToIntegerW((__int16 *)a3, 10, -1, &v72) && v72 <= 0xF )
      {
        v15 = v8;
        v14 = L"iNegCurr";
        goto LABEL_199;
      }
      goto LABEL_180;
    }
    v32 = v31 - 1;
    if ( v32 )
    {
      v33 = v32 - 1;
      if ( v33 )
      {
        if ( v33 != 1 )
          goto LABEL_166;
        if ( v8 - 2 > 0x4E )
          goto LABEL_180;
        if ( !wcspbrk(a3, L"dMy") )
          goto LABEL_180;
        v34 = SetUserInfo(L"sShortDate", a3, v8);
        v35 = GetLocaleInfoHelper((__int64)a1, 33LL, (wchar_t *)&v75, 512);
        if ( !v35 )
          goto LABEL_180;
        v36 = SetUserInfo(L"iDate", &v75, v35) & v34;
        v37 = GetLocaleInfoHelper((__int64)a1, 29LL, (wchar_t *)&v75, 512);
        if ( !v37 )
          goto LABEL_180;
        v38 = v37;
        v39 = &v75;
        v40 = L"sDate";
        return (unsigned int)SetUserInfo(v40, v39, v38) & v36;
      }
      if ( !IsValidSeparatorString(a3, 4u, 1) )
        goto LABEL_180;
      if ( !(unsigned int)GetUserOverrideString(a1, 0LL, 476LL, &v77, 0x200uLL, 1)
        || !ReplaceSeparators(v78, &v75, a3, 0) )
      {
        return 0LL;
      }
      v41 = NlsStrLenW(&v75);
      v36 = SetUserInfo(L"sTimeFormat", &v75, (unsigned int)(v41 + 1));
      v38 = v8;
      v39 = (__int16 *)a3;
LABEL_156:
      v40 = L"sTime";
      return (unsigned int)SetUserInfo(v40, v39, v38) & v36;
    }
    memset_0(&v77, 0, 0x400uLL);
    if ( !IsValidSeparatorString(a3, 4u, 1) )
      goto LABEL_180;
    if ( !(unsigned int)GetUserOverrideString(a1, 0LL, 864LL, &v77, 0x200uLL, 1) || !ReplaceSeparators(v78, &v75, a3, 1) )
      return 0LL;
    v42 = NlsStrLenW(&v75);
    v43 = &v75;
    v14 = L"sShortDate";
    v15 = (unsigned int)(v42 + 1);
    return (unsigned int)SetUserInfo(v14, v43, v15);
  }
  if ( a2 == 24 )
  {
    if ( (unsigned int)IsValidGroupingString(a3) )
    {
      v15 = v8;
      v14 = L"sMonGrouping";
      goto LABEL_199;
    }
    goto LABEL_180;
  }
  if ( a2 <= 0x12 )
  {
    if ( a2 == 18 )
    {
      if ( v8 == 2 && (unsigned __int16)(*a3 - 48) <= 1u )
      {
        v14 = L"iLZero";
        goto LABEL_198;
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
            goto LABEL_198;
          }
          goto LABEL_180;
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
LABEL_198:
                  v15 = 2LL;
                  goto LABEL_199;
                }
                goto LABEL_180;
              }
LABEL_166:
              v59 = 1004;
LABEL_181:
              SetLastError_0(v59);
              return 0LL;
            }
            if ( (unsigned int)IsValidGroupingString(a3) )
            {
              v15 = v8;
              v14 = L"sGrouping";
LABEL_199:
              v43 = (__int16 *)a3;
              return (unsigned int)SetUserInfo(v14, v43, v15);
            }
          }
          else if ( IsValidSeparatorString(a3, 4u, 0) )
          {
            v15 = v8;
            v14 = L"sThousand";
            goto LABEL_199;
          }
        }
        else if ( IsValidSeparatorString(a3, 4u, 0) )
        {
          v15 = v8;
          v14 = L"sDecimal";
          goto LABEL_199;
        }
      }
      else if ( (int)v8 <= 4 )
      {
        v15 = v8;
        v14 = L"sList";
        goto LABEL_199;
      }
    }
LABEL_180:
    v59 = 87;
    goto LABEL_181;
  }
  v16 = a2 - 19;
  if ( !v16 )
  {
    v15 = 11LL;
    if ( v8 == 11 )
    {
      v14 = L"sNativeDigits";
      goto LABEL_199;
    }
    goto LABEL_180;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
    if ( !IsValidSeparatorString(a3, 0xDu, 0)
      || !(unsigned int)GetLocaleInfoHelper((__int64)a1, 2147483668LL, (wchar_t *)&v75, 512) )
    {
      goto LABEL_180;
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
        goto LABEL_166;
      if ( IsValidSeparatorString(a3, 4u, 0) )
      {
        v15 = v8;
        v14 = L"sMonThousandSep";
        goto LABEL_199;
      }
    }
    else if ( IsValidSeparatorString(a3, 4u, 0) )
    {
      v15 = v8;
      v14 = L"sMonDecimalSep";
      goto LABEL_199;
    }
    goto LABEL_180;
  }
  if ( v8 != 1 && v8 != 4 )
    goto LABEL_180;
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
    CurrencyPrototype = GetCurrencyPrototype(a3, (__int64)a1);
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
