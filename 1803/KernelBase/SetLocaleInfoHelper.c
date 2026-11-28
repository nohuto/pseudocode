/*
 * XREFs of SetLocaleInfoHelper @ 0x1800AF834
 * Callers:
 *     NlsSetSingleOverride @ 0x1800AED7C (NlsSetSingleOverride.c)
 *     SetLocaleInfoW @ 0x1800B03F0 (SetLocaleInfoW.c)
 * Callees:
 *     IsValidSeparatorString @ 0x18000A0AC (IsValidSeparatorString.c)
 *     IsValidCalendarType @ 0x18000AC54 (IsValidCalendarType.c)
 *     NlsStrLenW @ 0x180010D30 (NlsStrLenW.c)
 *     NlsValidateLocale @ 0x1800118B0 (NlsValidateLocale.c)
 *     GetLocaleInfoHelper @ 0x180014620 (GetLocaleInfoHelper.c)
 *     GetUserOverrideString @ 0x180017980 (GetUserOverrideString.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     NlsConvertStringToIntegerW @ 0x180018D04 (NlsConvertStringToIntegerW.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memset_0 @ 0x18007EA3D (memset_0.c)
 *     DeleteCurrentUserRegValue @ 0x1800AE00C (DeleteCurrentUserRegValue.c)
 *     ReplaceSeparators @ 0x1800AF338 (ReplaceSeparators.c)
 *     SetCurrentUserRegValue @ 0x1800AF7B8 (SetCurrentUserRegValue.c)
 *     NlsClearAndSpinCache @ 0x1800B8910 (NlsClearAndSpinCache.c)
 *     IsValidGroupingString @ 0x1800BA53C (IsValidGroupingString.c)
 */

__int64 __fastcall SetLocaleInfoHelper(_WORD *a1, __int64 a2, __int16 *a3)
{
  unsigned int v5; // esi
  unsigned int v6; // r9d
  int v7; // r14d
  unsigned int v8; // r9d
  unsigned int v9; // r9d
  unsigned int v10; // r9d
  unsigned int v11; // r9d
  const WCHAR *v12; // rcx
  int v13; // r8d
  unsigned int v14; // r9d
  unsigned int v15; // r9d
  unsigned int v16; // r9d
  unsigned int v17; // r9d
  __int16 *v18; // rax
  int v19; // r9d
  int v20; // edx
  __int64 v21; // rdx
  __int64 v22; // rcx
  HANDLE *v23; // rax
  unsigned int v24; // r9d
  unsigned int v25; // r9d
  unsigned int v26; // r9d
  unsigned int v27; // r9d
  int v28; // eax
  int v29; // ebx
  __int64 v30; // rdx
  __int64 v31; // rcx
  HANDLE *v32; // rax
  const WCHAR *v33; // rcx
  unsigned int v34; // esi
  __int64 v35; // rdx
  __int64 v36; // rcx
  HANDLE *v37; // rax
  int v38; // eax
  __int16 *v39; // rdx
  int v40; // r14d
  __int64 v41; // rdx
  __int64 v42; // rcx
  HANDLE *v43; // rax
  int v44; // eax
  int v45; // edi
  __int64 v46; // rdx
  __int64 v47; // rcx
  HANDLE *v48; // rax
  int v49; // eax
  unsigned int v50; // esi
  __int64 v51; // rdx
  __int64 v52; // rcx
  HANDLE *v53; // rax
  unsigned int v54; // r9d
  unsigned int v55; // r9d
  unsigned int v56; // r9d
  unsigned int v57; // r15d
  __int16 v58; // dx
  _WORD *v59; // rax
  int v60; // eax
  __int64 v61; // rdx
  __int64 v62; // rcx
  HANDLE *v63; // rax
  unsigned int v64; // r9d
  unsigned int v65; // r9d
  unsigned int v66; // r9d
  unsigned int v67; // r9d
  unsigned int v68; // r9d
  __int64 v69; // r8
  __int64 v70; // r9
  LCID *v71; // rax
  int v72; // r12d
  __int64 v73; // rdx
  __int64 v74; // rcx
  HANDLE *CurrentNlsCache; // rax
  int LocaleInfoHelper; // eax
  int v77; // r15d
  __int64 v78; // rdx
  __int64 v79; // rcx
  HANDLE *v80; // rax
  int v81; // eax
  int v82; // r14d
  __int64 v83; // rdx
  __int64 v84; // rcx
  HANDLE *v85; // rax
  int v86; // eax
  int v87; // edi
  __int64 v88; // rdx
  __int64 v89; // rcx
  HANDLE *v90; // rax
  int v91; // eax
  unsigned int v92; // esi
  __int64 v93; // rdx
  __int64 v94; // rcx
  HANDLE *v95; // rax
  unsigned int v96; // r9d
  unsigned int v97; // r9d
  unsigned int v98; // r9d
  unsigned int v99; // r9d
  unsigned int v100; // r9d
  DWORD v101; // ecx
  __int64 v102; // rdx
  __int64 v103; // rcx
  HANDLE *v104; // rax
  unsigned int v106; // [rsp+30h] [rbp-D0h] BYREF
  LCID v107[3]; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v108; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v109[511]; // [rsp+42h] [rbp-BEh] BYREF
  __int16 v110; // [rsp+440h] [rbp+340h] BYREF
  __int16 v111[511]; // [rsp+442h] [rbp+342h] BYREF

  v5 = 1;
  v108 = 0;
  v7 = NlsStrLenW(a3) + 1;
  if ( v6 > 0x50 )
  {
    if ( v6 > 0x100C )
    {
      v96 = v6 - 4109;
      if ( !v96 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v106) && v106 <= 2 )
        {
          v12 = L"iFirstWeekOfYear";
          goto LABEL_162;
        }
        goto LABEL_166;
      }
      v97 = v96 - 3;
      if ( v97 )
      {
        v98 = v97 - 4;
        if ( v98 )
        {
          v99 = v98 - 1073737711;
          if ( v99 )
          {
            v100 = v99 - 2;
            if ( v100 )
            {
              if ( v100 != 1 )
                goto LABEL_146;
              if ( v7 <= 80 )
              {
                v12 = L"sCountry";
                goto LABEL_162;
              }
            }
            else if ( v7 <= 4 )
            {
              v12 = L"iCountry";
              goto LABEL_162;
            }
          }
          else if ( v7 <= 4 )
          {
            v12 = L"sLanguage";
            goto LABEL_162;
          }
          goto LABEL_166;
        }
        if ( v7 != 2 || (unsigned __int16)(*a3 - 48) > 2u )
          goto LABEL_166;
        v13 = 2;
        v12 = L"NumShape";
      }
      else
      {
        if ( v7 != 2 || (unsigned __int16)(*a3 - 48) > 4u )
          goto LABEL_166;
        v13 = 2;
        v12 = L"iNegNumber";
      }
      goto LABEL_163;
    }
    if ( v6 == 4108 )
    {
      if ( !(unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v106) || v106 > 6 )
        goto LABEL_166;
      v109[0] = 0;
      v108 = v106 + 48;
      v39 = &v108;
      v13 = 2;
      v12 = L"iFirstDayOfWeek";
      goto LABEL_164;
    }
    v64 = v6 - 81;
    if ( !v64 )
    {
      if ( IsValidSeparatorString(a3, 5u, 0) )
      {
        v12 = L"sNegativeSign";
        goto LABEL_162;
      }
      goto LABEL_166;
    }
    v65 = v64 - 40;
    if ( !v65 )
    {
      if ( (unsigned int)(v7 - 2) <= 0x4E )
      {
        v12 = L"sShortTime";
        goto LABEL_162;
      }
      goto LABEL_166;
    }
    v66 = v65 - 3978;
    if ( v66 )
    {
      v67 = v66 - 3;
      if ( v67 )
      {
        v68 = v67 - 3;
        if ( v68 )
        {
          if ( v68 != 1 )
            goto LABEL_146;
          if ( v7 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v106) && v106 - 1 <= 0x75 )
          {
            v12 = L"iPaperSize";
            goto LABEL_162;
          }
        }
        else
        {
          v107[0] = 1024;
          if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v106) )
          {
            v71 = NlsValidateLocale(v107, 0LL, v69, v70);
            if ( (unsigned __int16)IsValidCalendarType((__int64)v71, v106) )
            {
              v12 = L"iCalendarType";
              goto LABEL_162;
            }
          }
        }
      }
      else if ( v7 <= 80 && wcspbrk((const wchar_t *)a3, L"My") )
      {
        v12 = L"sYearMonth";
        goto LABEL_162;
      }
      goto LABEL_166;
    }
    if ( (unsigned int)(v7 - 2) > 0x4E )
      goto LABEL_166;
    v72 = SetCurrentUserRegValue(L"sTimeFormat", a3, v7);
    CurrentNlsCache = GetCurrentNlsCache(v74, v73);
    NlsClearAndSpinCache(CurrentNlsCache);
    LocaleInfoHelper = GetLocaleInfoHelper(a1, 35, &v108, 80);
    if ( !LocaleInfoHelper )
      goto LABEL_166;
    v77 = SetCurrentUserRegValue(L"iTime", &v108, LocaleInfoHelper);
    v80 = GetCurrentNlsCache(v79, v78);
    NlsClearAndSpinCache(v80);
    v81 = GetLocaleInfoHelper(a1, 37, &v108, 80);
    if ( !v81 )
      goto LABEL_166;
    v82 = SetCurrentUserRegValue(L"iTLZero", &v108, v81);
    v85 = GetCurrentNlsCache(v84, v83);
    NlsClearAndSpinCache(v85);
    v86 = GetLocaleInfoHelper(a1, 4101, &v108, 80);
    if ( !v86 )
      goto LABEL_166;
    v87 = SetCurrentUserRegValue(L"iTimePrefix", &v108, v86);
    v90 = GetCurrentNlsCache(v89, v88);
    NlsClearAndSpinCache(v90);
    v91 = GetLocaleInfoHelper(a1, 30, &v108, 80);
    if ( !v91 )
      goto LABEL_166;
    v92 = SetCurrentUserRegValue(L"sTime", &v108, v91);
    v95 = GetCurrentNlsCache(v94, v93);
    NlsClearAndSpinCache(v95);
    return v72 & v77 & v82 & v87 & v92;
  }
  if ( v6 == 80 )
  {
    if ( IsValidSeparatorString(a3, 5u, 0) )
    {
      v12 = L"sPositiveSign";
      goto LABEL_162;
    }
    goto LABEL_166;
  }
  if ( v6 <= 0x18 )
  {
    if ( v6 == 24 )
    {
      if ( (unsigned int)IsValidGroupingString(a3) )
      {
        v12 = L"sMonGrouping";
        goto LABEL_162;
      }
      goto LABEL_166;
    }
    if ( v6 > 0x11 )
    {
      v14 = v6 - 18;
      if ( v14 )
      {
        v15 = v14 - 1;
        if ( v15 )
        {
          v16 = v15 - 1;
          if ( v16 )
          {
            v17 = v16 - 2;
            if ( v17 )
            {
              if ( v17 != 1 )
                goto LABEL_146;
              if ( IsValidSeparatorString(a3, 4u, 0) )
              {
                v12 = L"sMonThousandSep";
                goto LABEL_162;
              }
            }
            else if ( IsValidSeparatorString(a3, 4u, 0) )
            {
              v12 = L"sMonDecimalSep";
              goto LABEL_162;
            }
          }
          else if ( IsValidSeparatorString(a3, 0xDu, 0) && (unsigned int)GetLocaleInfoHelper(a1, -2147483628, &v108, 80) )
          {
            v18 = &v108;
            do
            {
              v19 = *(unsigned __int16 *)((char *)v18 + (char *)a3 - (char *)&v108);
              v20 = (unsigned __int16)*v18 - v19;
              if ( v20 )
                break;
              ++v18;
            }
            while ( v19 );
            if ( v20 )
              v5 = SetCurrentUserRegValue(L"sCurrencyOverride", a3, v7);
            else
              DeleteCurrentUserRegValue();
            v23 = GetCurrentNlsCache(v22, v21);
            NlsClearAndSpinCache(v23);
            SetCurrentUserRegValue(L"sCurrency", a3, v7);
            return v5;
          }
          goto LABEL_166;
        }
        v13 = 11;
        if ( v7 != 11 )
          goto LABEL_166;
        v12 = L"sNativeDigits";
      }
      else
      {
        if ( v7 != 2 || (unsigned __int16)(*a3 - 48) > 1u )
          goto LABEL_166;
        v13 = 2;
        v12 = L"iLZero";
      }
    }
    else if ( v6 == 17 )
    {
      if ( v7 != 2 || (unsigned __int16)(*a3 - 48) > 9u )
        goto LABEL_166;
      v13 = 2;
      v12 = L"iDigits";
    }
    else
    {
      v8 = v6 - 12;
      if ( !v8 )
      {
        if ( v7 <= 4 )
        {
          v12 = L"sList";
          goto LABEL_162;
        }
        goto LABEL_166;
      }
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( !v11 )
          {
            if ( IsValidSeparatorString(a3, 4u, 0) )
            {
              v12 = L"sThousand";
              goto LABEL_162;
            }
            goto LABEL_166;
          }
          if ( v11 == 1 )
          {
            if ( (unsigned int)IsValidGroupingString(a3) )
            {
              v12 = L"sGrouping";
LABEL_162:
              v13 = v7;
              goto LABEL_163;
            }
            goto LABEL_166;
          }
LABEL_146:
          v101 = 1004;
LABEL_167:
          SetLastError_0(v101);
          return 0LL;
        }
        if ( IsValidSeparatorString(a3, 4u, 0) )
        {
          v12 = L"sDecimal";
          goto LABEL_162;
        }
LABEL_166:
        v101 = 87;
        goto LABEL_167;
      }
      if ( v7 != 2 || (unsigned __int16)(*a3 - 48) > 1u )
        goto LABEL_166;
      v13 = 2;
      v12 = L"iMeasure";
    }
LABEL_163:
    v39 = a3;
    goto LABEL_164;
  }
  if ( v6 <= 0x1F )
  {
    if ( v6 != 31 )
    {
      v24 = v6 - 25;
      if ( !v24 )
      {
        if ( v7 >= 2 && (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v106) && v106 <= 9 )
        {
          v12 = L"iCurrDigits";
          goto LABEL_162;
        }
        goto LABEL_166;
      }
      v25 = v24 - 2;
      if ( !v25 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v106) && v106 <= 3 )
        {
          v12 = L"iCurrency";
          goto LABEL_162;
        }
        goto LABEL_166;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        if ( (unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v106) && v106 <= 0xF )
        {
          v12 = L"iNegCurr";
          goto LABEL_162;
        }
        goto LABEL_166;
      }
      v27 = v26 - 1;
      if ( v27 )
      {
        if ( v27 != 1 )
          goto LABEL_146;
        if ( !IsValidSeparatorString(a3, 4u, 1) )
          goto LABEL_166;
        if ( !(unsigned int)GetUserOverrideString(a1, 1576LL, 476LL, &v110, 0x200uLL, 1)
          || !ReplaceSeparators(v111, &v108, (const wchar_t *)a3, 0) )
        {
          return 0LL;
        }
        v28 = NlsStrLenW(&v108);
        v29 = SetCurrentUserRegValue(L"sTimeFormat", &v108, v28 + 1);
        v32 = GetCurrentNlsCache(v31, v30);
        NlsClearAndSpinCache(v32);
        v33 = L"sTime";
        goto LABEL_62;
      }
      memset_0(&v110, 0, 0x400uLL);
      if ( !IsValidSeparatorString(a3, 4u, 1) )
        goto LABEL_166;
      if ( !(unsigned int)GetUserOverrideString(a1, 0LL, 864LL, &v110, 0x200uLL, 1)
        || !ReplaceSeparators(v111, &v108, (const wchar_t *)a3, 1) )
      {
        return 0LL;
      }
      v38 = NlsStrLenW(&v108);
      v39 = &v108;
      v12 = L"sShortDate";
      v13 = v38 + 1;
LABEL_164:
      v5 = SetCurrentUserRegValue(v12, v39, v13);
      v104 = GetCurrentNlsCache(v103, v102);
      NlsClearAndSpinCache(v104);
      return v5;
    }
    if ( (unsigned int)(v7 - 2) > 0x4E )
      goto LABEL_166;
    if ( !wcspbrk((const wchar_t *)a3, L"dMy") )
      goto LABEL_166;
    v40 = SetCurrentUserRegValue(L"sShortDate", a3, v7);
    v43 = GetCurrentNlsCache(v42, v41);
    NlsClearAndSpinCache(v43);
    v44 = GetLocaleInfoHelper(a1, 33, &v108, 80);
    if ( !v44 )
      goto LABEL_166;
    v45 = SetCurrentUserRegValue(L"iDate", &v108, v44);
    v48 = GetCurrentNlsCache(v47, v46);
    NlsClearAndSpinCache(v48);
    v49 = GetLocaleInfoHelper(a1, 29, &v108, 80);
    if ( !v49 )
      goto LABEL_166;
    v50 = SetCurrentUserRegValue(L"sDate", &v108, v49);
    v53 = GetCurrentNlsCache(v52, v51);
    NlsClearAndSpinCache(v53);
    return v40 & v45 & v50;
  }
  v54 = v6 - 32;
  if ( !v54 )
  {
    if ( v7 <= 80 && wcspbrk((const wchar_t *)a3, L"dMy") )
    {
      v12 = L"sLongDate";
      goto LABEL_162;
    }
    goto LABEL_166;
  }
  v55 = v54 - 3;
  if ( v55 )
  {
    v56 = v55 - 5;
    if ( v56 )
    {
      if ( v56 != 1 )
        goto LABEL_146;
      if ( v7 <= 15 )
      {
        v12 = L"s2359";
        goto LABEL_162;
      }
    }
    else if ( v7 <= 15 )
    {
      v12 = L"s1159";
      goto LABEL_162;
    }
    goto LABEL_166;
  }
  if ( !(unsigned int)NlsConvertStringToIntegerW(a3, 10, -1, &v106) )
    goto LABEL_166;
  v57 = v106;
  if ( v106 > 1 )
    goto LABEL_166;
  if ( (unsigned int)GetUserOverrideString(a1, 1576LL, 476LL, &v108, 0x200uLL, 1) )
  {
    v58 = v109[0];
    v59 = v109;
    if ( v57 )
    {
      if ( v109[0] )
      {
        do
        {
          if ( v58 == 104 )
            *v59 = 72;
          v58 = *++v59;
        }
        while ( *v59 );
      }
    }
    else if ( v109[0] )
    {
      do
      {
        if ( v58 == 72 )
          *v59 = 104;
        v58 = *++v59;
      }
      while ( *v59 );
    }
    v60 = NlsStrLenW(v109);
    v29 = SetCurrentUserRegValue(L"sTimeFormat", v109, v60 + 1);
    v63 = GetCurrentNlsCache(v62, v61);
    NlsClearAndSpinCache(v63);
    v33 = L"iTime";
LABEL_62:
    v34 = SetCurrentUserRegValue(v33, a3, v7);
    v37 = GetCurrentNlsCache(v36, v35);
    NlsClearAndSpinCache(v37);
    return v29 & v34;
  }
  return 0LL;
}
