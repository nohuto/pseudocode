/*
 * XREFs of GetLocaleInfoHelper @ 0x180039AE0
 * Callers:
 *     GetCalendarInfoWorker @ 0x180035F80 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoW @ 0x1800369D0 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 *     GetLocaleInfoEx @ 0x180039860 (GetLocaleInfoEx.c)
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 *     IsValidCalendarType @ 0x18003D980 (IsValidCalendarType.c)
 *     Internal_EnumCalendarInfo @ 0x18003DA60 (Internal_EnumCalendarInfo.c)
 *     NlsSetSingleOverride @ 0x1800C5160 (NlsSetSingleOverride.c)
 *     SetLocaleInfoHelper @ 0x1800C5CB0 (SetLocaleInfoHelper.c)
 * Callees:
 *     GetFallbackDisplayName @ 0x180008FB0 (GetFallbackDisplayName.c)
 *     SetLastError_0 @ 0x1800333E0 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003548C (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 *     NlsIsUserDefaultLocale @ 0x18003CA50 (NlsIsUserDefaultLocale.c)
 *     StringCchCopyNW @ 0x18003CB40 (StringCchCopyNW.c)
 *     IsValidCodePage @ 0x18003CBC0 (IsValidCodePage.c)
 *     GetACP @ 0x18003CD40 (GetACP.c)
 *     GetUserDefaultCalendarId @ 0x18003CD50 (GetUserDefaultCalendarId.c)
 *     GetUserOverrideString @ 0x18003CF40 (GetUserOverrideString.c)
 *     GetStringFromArrayInPool @ 0x18003D1F4 (GetStringFromArrayInPool.c)
 *     GetIDATE @ 0x18003D218 (GetIDATE.c)
 *     GetUserOverrideWord @ 0x18003D830 (GetUserOverrideWord.c)
 *     ValidateNumericalRange @ 0x18003D954 (ValidateNumericalRange.c)
 *     IsLocaleLanguageEmpty @ 0x18003D970 (IsLocaleLanguageEmpty.c)
 *     GetCalendar @ 0x18003E0F0 (GetCalendar.c)
 *     GetStringTableEntry @ 0x18003F1C0 (GetStringTableEntry.c)
 *     NlsConvertStringToIntegerW @ 0x180067E1C (NlsConvertStringToIntegerW.c)
 *     IsLocaleRegionEmpty @ 0x180078928 (IsLocaleRegionEmpty.c)
 *     IsNeutralLocale @ 0x18007CB00 (IsNeutralLocale.c)
 *     GetSystemDefaultUILanguage @ 0x18007CB60 (GetSystemDefaultUILanguage.c)
 *     GetRegionName @ 0x18007D748 (GetRegionName.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     UnicodeOnlyLocalesAreUTF8 @ 0x18009064C (UnicodeOnlyLocalesAreUTF8.c)
 *     memmove_0 @ 0x180094C53 (memmove_0.c)
 *     GetLocaleInfoNativeDigits @ 0x1800C3990 (GetLocaleInfoNativeDigits.c)
 *     DeriveReadingLayout @ 0x1800C420C (DeriveReadingLayout.c)
 *     GetConstructedLanguageName @ 0x1800C4380 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800C453C (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800C46D8 (GetConstructedRegionName.c)
 *     GetFallbackLanguageName @ 0x1800C4AA4 (GetFallbackLanguageName.c)
 *     GetFallbackRegionDisplayName @ 0x1800C4AE8 (GetFallbackRegionDisplayName.c)
 *     GetLanguageName @ 0x1800C4B2C (GetLanguageName.c)
 *     GetLocaleWordFromArrayInPoolUseDefault @ 0x1800C4BE0 (GetLocaleWordFromArrayInPoolUseDefault.c)
 *     GetScriptName @ 0x1800C4D9C (GetScriptName.c)
 *     GetGeoInfoFromRegionName @ 0x1800D1300 (GetGeoInfoFromRegionName.c)
 */

__int64 __fastcall GetLocaleInfoHelper(__int64 a1, __int64 a2, wchar_t *a3, int a4)
{
  int v5; // esi
  unsigned int v6; // r11d
  __int64 v7; // r8
  __int64 v8; // rbx
  wchar_t *StringFromArrayInPool; // rdi
  int v10; // r13d
  unsigned int IsUserDefaultLocale; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // r12
  __int64 v15; // r15
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // esi
  unsigned int v19; // ecx
  int v20; // r10d
  unsigned int v21; // r12d
  __int16 v22; // ax
  unsigned int v23; // r11d
  __int64 result; // rax
  unsigned __int16 v25; // cx
  unsigned __int16 v26; // cx
  int v27; // eax
  __int64 v28; // rax
  __int64 GeoInfoFromRegionName; // rax
  __int16 v30; // si
  __int64 v31; // rax
  unsigned int *v32; // rax
  unsigned __int16 v33; // ax
  __int16 v34; // si
  __int64 v35; // rax
  int v36; // r9d
  __int64 v37; // r10
  int v38; // r8d
  __int16 v39; // cx
  __int64 v40; // rax
  int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  int v46; // r9d
  __int64 v47; // r10
  int v48; // r8d
  __int16 v49; // cx
  __int64 v50; // rax
  int v51; // eax
  __int16 v52; // ax
  __int16 v53; // ax
  __int16 v54; // ax
  __int16 v55; // cx
  __int16 v56; // ax
  unsigned __int16 v57; // cx
  unsigned __int16 v58; // ax
  int v59; // ecx
  unsigned __int16 v60; // ax
  WCHAR *v61; // rcx
  _WORD *v62; // rcx
  __int64 v63; // r9
  __int16 v64; // dx
  bool v65; // zf
  WCHAR *v66; // rcx
  WCHAR *v67; // rdx
  bool v68; // zf
  WCHAR *j; // rbx
  int v70; // eax
  WCHAR v71; // ax
  bool v72; // zf
  int v73; // eax
  WCHAR v74; // cx
  bool v75; // zf
  unsigned int v76; // eax
  __int64 v77; // rax
  WCHAR *v78; // rdx
  WCHAR v79; // cx
  __int64 v80; // r10
  WCHAR v81; // r8
  char *v82; // rdx
  char *v83; // r8
  bool v84; // zf
  WCHAR *i; // rbx
  int LocaleInfoHelper; // eax
  const wchar_t *v87; // rcx
  __int16 IDATE; // ax
  WCHAR *v89; // rdi
  int v90; // eax
  bool v91; // zf
  int v92; // eax
  WCHAR *v93; // rdi
  int v94; // eax
  int v95; // eax
  bool v96; // zf
  WCHAR *v97; // rax
  WCHAR v98; // ax
  __int16 v99; // cx
  int v100; // eax
  bool v101; // zf
  unsigned int v102; // eax
  __int64 v103; // rax
  __int64 v104; // r8
  __int64 v105; // rdx
  int v106; // eax
  int v107; // eax
  __int64 v108; // rax
  __int64 v109; // rdx
  unsigned __int16 v110; // ax
  UINT v111; // eax
  __int64 v112; // rax
  unsigned __int16 v113; // cx
  DWORD v114; // ecx
  int v115; // eax
  __int16 v116; // cx
  int v117; // eax
  __int16 v118; // cx
  int v119; // eax
  __int64 v120; // r9
  WCHAR v121; // cx
  bool v122; // zf
  unsigned int UserDefaultCalendarId; // eax
  __int64 Calendar; // rax
  unsigned int v125; // eax
  __int64 v126; // rdx
  __int16 LocaleWordFromArrayInPoolUseDefault; // ax
  __int16 v128; // ax
  int v129; // eax
  int v130; // eax
  int v131; // eax
  unsigned int v132; // ebx
  STRSAFE_LPWSTR v133; // rax
  STRSAFE_LPWSTR v134; // rdx
  unsigned __int16 v135; // cx
  __int16 v136; // ax
  int v137; // ecx
  int k; // r9d
  STRSAFE_LPWSTR v139; // rbx
  __int64 m; // r10
  _WORD v141[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v142; // [rsp+34h] [rbp-CCh]
  int v143; // [rsp+38h] [rbp-C8h]
  int v144; // [rsp+3Ch] [rbp-C4h] BYREF
  __int64 v145; // [rsp+40h] [rbp-C0h]
  int v146; // [rsp+48h] [rbp-B8h]
  int v147; // [rsp+4Ch] [rbp-B4h]
  STRSAFE_LPWSTR pszDest; // [rsp+50h] [rbp-B0h]
  __int64 v149; // [rsp+58h] [rbp-A8h]
  WCHAR String1[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v151; // [rsp+68h] [rbp-98h]

  pszDest = a3;
  v146 = a4;
  v143 = 0;
  v5 = a2 & 0xFF00FFFF;
  v141[0] = 0;
  v6 = *(_DWORD *)a1;
  v142 = 0;
  v7 = 0LL;
  v144 = v6;
  if ( (a2 & 0xFF0000) == 0 )
    v5 = a2;
  LODWORD(v8) = 0;
  StringFromArrayInPool = 0LL;
  v10 = 0;
  if ( v5 >= 0 )
  {
    IsUserDefaultLocale = NlsIsUserDefaultLocale(a1, a2, 0LL);
    v6 = v144;
    v7 = IsUserDefaultLocale;
  }
  v12 = *(_QWORD *)(a1 + 56);
  v13 = *(_QWORD *)(a1 + 48);
  v14 = *(_QWORD *)(a1 + 40);
  v15 = *(_QWORD *)(a1 + 32);
  v16 = ~v5;
  v144 = v5 & 0x20000000;
  v17 = (unsigned int)v5 >> 28;
  v18 = v5 & 0xFFFFFFF;
  v19 = v16 >> 31;
  v147 = v17 & 1;
  v149 = v12;
  v145 = v13;
  String1[0] = 0;
  v20 = 3;
  if ( v18 > 0x666 )
  {
    if ( v18 > 0x1001 )
    {
      switch ( v18 )
      {
        case 0x1002u:
          if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
          {
LABEL_84:
            GetConstructedRegionName(String1);
            StringFromArrayInPool = String1;
            v21 = 0;
          }
          else
          {
            v10 = 1;
            v21 = 0;
            StringFromArrayInPool = (wchar_t *)(v12 + 2LL * *(unsigned int *)(v13 + 144));
          }
          goto LABEL_14;
        case 0x1003u:
          v10 = 1;
          if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 476, (unsigned int)String1, 86LL, 1) )
            goto LABEL_30;
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v14, *(unsigned int *)(v15 + 88), 0LL);
          v21 = 0;
          goto LABEL_14;
        case 0x1004u:
          v10 = 2;
          v21 = 10;
          GetACP();
          v33 = *(_WORD *)(v15 + 110);
          v141[0] = v33;
          if ( v33 != 0xFDE9 )
            goto LABEL_113;
          v115 = UnicodeOnlyLocalesAreUTF8();
          LOWORD(v15) = 0;
          v116 = 0;
          if ( v115 )
            v116 = -535;
          v141[0] = v116;
          goto LABEL_15;
        case 0x1005u:
          if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 476, (unsigned int)String1, 86LL, 1) )
            StringFromArrayInPool = String1;
          else
            StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v14, *(unsigned int *)(v15 + 88), 0LL);
          LOWORD(v15) = 0;
          v141[0] = 0;
          v21 = 10;
          v10 = 2;
          if ( StringFromArrayInPool == String1 )
          {
            LODWORD(v8) = 80;
          }
          else
          {
            v119 = *StringFromArrayInPool++;
            LODWORD(v8) = v119;
            if ( !v119 )
              goto LABEL_15;
          }
          v120 = 0x82100000001LL;
          do
          {
            v121 = *StringFromArrayInPool;
            if ( !*StringFromArrayInPool )
              break;
            if ( v121 == 116 )
            {
LABEL_274:
              v141[0] = 1;
              goto LABEL_15;
            }
            if ( (unsigned __int16)(v121 - 72) <= 0x2Bu && _bittest64(&v120, (unsigned __int16)(v121 - 72)) )
              break;
            if ( v121 == 39 )
            {
              ++StringFromArrayInPool;
              LODWORD(v8) = v8 - 1;
              v122 = (_DWORD)v8 == 0;
              if ( (int)v8 > 0 )
              {
                do
                {
                  if ( !*StringFromArrayInPool )
                    break;
                  if ( *StringFromArrayInPool == 39 )
                    break;
                  ++StringFromArrayInPool;
                  LODWORD(v8) = v8 - 1;
                }
                while ( (int)v8 > 0 );
                v122 = (_DWORD)v8 == 0;
              }
              if ( v122 || !*StringFromArrayInPool )
                break;
            }
            ++StringFromArrayInPool;
            LODWORD(v8) = v8 - 1;
          }
          while ( (int)v8 > 0 );
          goto LABEL_15;
        case 0x1006u:
          v10 = 1;
          if ( !v19 || !(_DWORD)v7 )
            goto LABEL_654;
          if ( (unsigned int)GetUserOverrideString(a1, 0, 1026, (unsigned int)String1, 86LL, 1) )
            goto LABEL_30;
          UserDefaultCalendarId = GetUserDefaultCalendarId(a1);
          if ( UserDefaultCalendarId == 1 )
          {
LABEL_654:
            StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v14, *(unsigned int *)(v15 + 100), 0LL);
            v21 = 0;
          }
          else
          {
            Calendar = GetCalendar(a1, UserDefaultCalendarId);
            StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(
                                                 qword_1802684A0,
                                                 *(unsigned int *)(Calendar + 8),
                                                 0LL);
            v21 = 0;
          }
          goto LABEL_14;
        case 0x1007u:
          v10 = 1;
          v21 = 0;
          StringFromArrayInPool = (wchar_t *)(v12 + 2LL * *(unsigned int *)(v13 + 164));
          goto LABEL_14;
        case 0x1008u:
          v10 = 1;
          v21 = 0;
          StringFromArrayInPool = (wchar_t *)(v12 + 2LL * *(unsigned int *)(v13 + 168));
          goto LABEL_14;
        case 0x1009u:
          v143 = 10;
          if ( v19 && (_DWORD)v7 )
          {
            v10 = 4;
            v125 = GetUserDefaultCalendarId(a1);
            v21 = v143;
            v20 = 3;
            v23 = v125;
            v142 = v125;
            LOWORD(v15) = 0;
            goto LABEL_17;
          }
          v99 = *(_WORD *)(v14 + 2LL * (unsigned int)(*(_DWORD *)(v15 + 124) + 1));
          goto LABEL_660;
        case 0x100Au:
          v10 = 2;
          v21 = 10;
          if ( !v19 || !(_DWORD)v7 )
            goto LABEL_610;
          if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1354LL, v141)
            || (unsigned __int16)ValidateNumericalRange(v141[0], 1LL, 118LL) == 0xFFFF )
          {
            v13 = v145;
LABEL_610:
            v141[0] = *(_WORD *)(v13 + 120);
          }
          goto LABEL_14;
        case 0x100Bu:
          v126 = *(unsigned int *)(v15 + 124);
          v10 = 2;
          v143 = 10;
          LocaleWordFromArrayInPoolUseDefault = GetLocaleWordFromArrayInPoolUseDefault(v14, v126, 1LL, 0LL);
          v21 = 10;
          v141[0] = LocaleWordFromArrayInPoolUseDefault;
          goto LABEL_14;
        case 0x100Cu:
          v143 = 10;
          v10 = 2;
          if ( v19
            && (_DWORD)v7
            && (unsigned int)GetUserOverrideWord(a1, 0LL, 1370LL, v141)
            && (unsigned __int16)ValidateNumericalRange(v141[0], 0LL, 6LL) != 0xFFFF )
          {
            v21 = v143;
            goto LABEL_14;
          }
          v20 = 3;
          v23 = v142;
          v128 = *(_WORD *)(v15 + 26) - 1;
          LOWORD(v15) = 0;
          v141[0] = v128;
          if ( v128 == -1 )
            v141[0] = 6;
          v21 = v143;
          goto LABEL_17;
        case 0x100Du:
          v10 = 2;
          v21 = 10;
          if ( !v19
            || !(_DWORD)v7
            || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1372LL, v141)
            || (unsigned __int16)ValidateNumericalRange(v141[0], 0LL, 2LL) == 0xFFFF )
          {
            v141[0] = *(_WORD *)(v15 + 28);
          }
          goto LABEL_14;
        case 0x100Eu:
          v105 = *(unsigned int *)(v15 + 204);
          v129 = 0;
          if ( (_DWORD)v105 )
            v129 = v147;
          if ( !v129 )
            v105 = *(unsigned int *)(v15 + 196);
          v104 = 12LL;
          goto LABEL_525;
        case 0x100Fu:
          v105 = *(unsigned int *)(v15 + 208);
          v130 = 0;
          if ( (_DWORD)v105 )
            v130 = v147;
          if ( !v130 )
            v105 = *(unsigned int *)(v15 + 200);
          v104 = 12LL;
LABEL_525:
          v10 = 1;
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v14, v105, v104);
          v21 = 0;
          goto LABEL_14;
        case 0x1010u:
          v10 = 2;
          v21 = 10;
          if ( !v19
            || !(_DWORD)v7
            || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1360LL, v141)
            || (unsigned __int16)ValidateNumericalRange(v141[0], 0LL, 4LL) == 0xFFFF )
          {
            v141[0] = *(_WORD *)(v15 + 14);
          }
          goto LABEL_14;
        case 0x1011u:
          v10 = 2;
          v21 = 10;
          GetACP();
          v33 = *(_WORD *)(v15 + 114);
          v141[0] = v33;
          if ( v33 != 0xFDE9 )
          {
LABEL_113:
            LOWORD(v15) = 0;
            if ( !IsValidCodePage(v33) )
              v141[0] = -535;
            goto LABEL_15;
          }
          v117 = UnicodeOnlyLocalesAreUTF8();
          v118 = 2;
          if ( v117 )
            v118 = -535;
          v141[0] = v118;
          goto LABEL_14;
        case 0x1012u:
          v10 = 2;
          v21 = 10;
          GetACP();
          v141[0] = *(_WORD *)(v15 + 116);
          if ( !IsValidCodePage(v141[0]) )
          {
            v141[0] = -535;
            goto LABEL_14;
          }
          if ( v141[0] != 37 )
            goto LABEL_14;
          if ( v144 )
            goto LABEL_19;
          StringFromArrayInPool = (wchar_t *)L"037";
          LODWORD(v8) = NlsStrLenW(L"037");
          goto LABEL_697;
        case 0x1013u:
          v113 = *(_WORD *)(a1 + 72);
          if ( v113 != 4096
            && (LODWORD(v8) = GetStringTableEntry(v113, String1, 85LL, (HIWORD(v6) & 0xF) + 7), (_DWORD)v8)
            || (LODWORD(v8) = GetStringTableEntry(0LL, String1, 85LL, 7LL), (_DWORD)v8) )
          {
LABEL_87:
            StringFromArrayInPool = String1;
            v21 = 0;
            goto LABEL_14;
          }
          v114 = 87;
          break;
        case 0x1014u:
          v10 = 2;
          v21 = 10;
          if ( !v19
            || !(_DWORD)v7
            || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1362LL, v141)
            || (unsigned __int16)ValidateNumericalRange(v141[0], 0LL, 2LL) == 0xFFFF )
          {
            v141[0] = *(_WORD *)(v15 + 34);
          }
          goto LABEL_14;
        default:
          goto LABEL_721;
      }
      goto LABEL_722;
    }
    if ( v18 == 4097 )
    {
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) == 0 )
      {
        v112 = *(unsigned int *)(v15 + 136);
        v10 = 1;
        LOWORD(v15) = 0;
        StringFromArrayInPool = (wchar_t *)(v14 + 2 * v112);
        v21 = 0;
        goto LABEL_16;
      }
LABEL_29:
      GetConstructedLanguageName(String1);
LABEL_30:
      StringFromArrayInPool = String1;
LABEL_31:
      v21 = 0;
      goto LABEL_14;
    }
    if ( v18 != 2457 )
      goto LABEL_721;
    v111 = *(unsigned __int16 *)(v15 + 112);
LABEL_577:
    v141[0] = v111;
    v10 = 2;
    v21 = 10;
    LOWORD(v15) = 0;
    if ( !IsValidCodePage(v111) )
      v141[0] = -535;
    goto LABEL_15;
  }
  if ( v18 == 1638 )
  {
    v111 = *(unsigned __int16 *)(v15 + 110);
    goto LABEL_577;
  }
  switch ( v18 )
  {
    case 1u:
      v21 = 16;
      v141[0] = **(_WORD **)(a1 + 96);
      if ( ((v141[0] - 3072) & 0xFBFF) != 0 )
        goto LABEL_13;
      if ( (_DWORD)v7 )
      {
        v141[0] = 3072;
      }
      else
      {
        v22 = 4096;
LABEL_12:
        v141[0] = v22;
      }
      goto LABEL_13;
    case 2u:
      if ( !word_180268648 )
        word_180268648 = GetSystemDefaultUILanguage();
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        goto LABEL_39;
      v26 = *(_WORD *)(a1 + 72);
      if ( v26 == 4096 || (LODWORD(v8) = GetStringTableEntry(v26, String1, 80LL, 0LL), !(_DWORD)v8) )
      {
        v21 = v143;
        v10 = 1;
        StringFromArrayInPool = (wchar_t *)GetFallbackDisplayName(a1);
      }
      else
      {
        StringFromArrayInPool = String1;
        v21 = 0;
      }
      break;
    case 3u:
      v27 = IsLocaleLanguageEmpty(a1, v13, v7);
      v23 = v142;
      v20 = 3;
      if ( v27 )
      {
        StringFromArrayInPool = L"ZZZ";
        LOWORD(v15) = 0;
        v21 = 0;
        goto LABEL_17;
      }
      v28 = *(unsigned int *)(v15 + 128);
      goto LABEL_51;
    case 4u:
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        goto LABEL_29;
      v10 = 1;
      StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 140));
      v21 = 0;
      break;
    case 5u:
      v10 = 2;
      v21 = 10;
      if ( !v19
        || !(_DWORD)v7
        || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1350LL, v141)
        || (unsigned __int16)ValidateNumericalRange(v141[0], 0LL, 999LL) == 0xFFFF )
      {
        if ( (unsigned int)IsLocaleRegionEmpty(a1, v13, v7) && (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), String1) )
        {
          GeoInfoFromRegionName = GetGeoInfoFromRegionName(String1);
          if ( !GeoInfoFromRegionName || (v30 = *(_WORD *)(GeoInfoFromRegionName + 78)) == 0 )
LABEL_75:
            v30 = 1;
          v141[0] = v30;
        }
        else
        {
          v141[0] = *(_WORD *)(v145 + 30);
        }
      }
      break;
    case 6u:
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 172, (unsigned int)String1, 86LL, 1) )
      {
        v10 = 1;
        StringFromArrayInPool = String1;
        v21 = 0;
        break;
      }
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        goto LABEL_84;
      if ( *(_WORD *)(a1 + 72) != 4096 )
      {
        LODWORD(v8) = GetStringTableEntry(*(unsigned __int16 *)(*(_QWORD *)(a1 + 96) + 72LL), String1, 80LL, 2LL);
        if ( (_DWORD)v8 )
          goto LABEL_87;
      }
      v21 = v143;
      v10 = 1;
      StringFromArrayInPool = (wchar_t *)GetFallbackRegionDisplayName(a1, v13, v7);
      break;
    case 7u:
    case 0x68u:
      if ( (unsigned int)IsLocaleRegionEmpty(a1, v13, v7) )
      {
        v31 = GetGeoInfoFromRegionName(String1);
        StringFromArrayInPool = (wchar_t *)(v31 + 68);
        if ( v31 )
          goto LABEL_31;
        StringFromArrayInPool = L"ZZZ";
        v21 = 0;
      }
      else
      {
        v10 = 1;
        v21 = 0;
        StringFromArrayInPool = (wchar_t *)(v149 + 2LL * *(unsigned int *)(v145 + 180));
      }
      break;
    case 8u:
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        goto LABEL_84;
      v10 = 1;
      v21 = 0;
      StringFromArrayInPool = (wchar_t *)(v12 + 2LL * *(unsigned int *)(v13 + 148));
      break;
    case 9u:
      v22 = *(_WORD *)(v15 + 108);
      v21 = 16;
      goto LABEL_12;
    case 0xAu:
      v22 = *(_WORD *)(v13 + 30);
      v21 = 10;
      goto LABEL_12;
    case 0xBu:
      v10 = 2;
      v21 = 10;
      GetACP();
      v33 = *(_WORD *)(v15 + 112);
      v141[0] = v33;
      if ( v33 != 0xFDE9 )
        goto LABEL_113;
      v34 = 1;
      if ( (unsigned int)UnicodeOnlyLocalesAreUTF8() )
        v34 = -535;
      v141[0] = v34;
      break;
    case 0xCu:
      v10 = 1;
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 334, (unsigned int)String1, 86LL, 0) )
        goto LABEL_30;
      StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 44));
      v21 = 0;
      break;
    case 0xDu:
      v10 = 2;
      v21 = 10;
      if ( !v19 || !(_DWORD)v7 )
        goto LABEL_124;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1352LL, v141)
        || (unsigned __int16)ValidateNumericalRange(v141[0], 0LL, 1LL) == 0xFFFF )
      {
        v13 = v145;
LABEL_124:
        v141[0] = *(_WORD *)(v13 + 32);
      }
      break;
    case 0xEu:
      v10 = 1;
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 344, (unsigned int)String1, 86LL, 0) )
        goto LABEL_30;
      StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 48));
      v21 = 0;
      break;
    case 0xFu:
      v10 = 1;
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 354, (unsigned int)String1, 86LL, 0) )
        goto LABEL_30;
      StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 52));
      v21 = 0;
      break;
    case 0x10u:
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 364, (unsigned int)String1, 86LL, 1) )
      {
        LOWORD(v15) = 0;
        goto LABEL_147;
      }
      v35 = *(unsigned int *)(v15 + 36);
      v36 = *(unsigned __int16 *)(v14 + 2 * v35);
      v37 = v14 + 2 * v35;
      if ( (unsigned int)v36 >= 0x24 )
        goto LABEL_715;
      LOWORD(v15) = 0;
      if ( !(_WORD)v36 )
        goto LABEL_143;
      v38 = 0;
      while ( 1 )
      {
        v39 = *(_WORD *)(v37 + 2LL * (int)v8 + 2);
        if ( !v39 )
          break;
        v40 = v38;
        LODWORD(v8) = v8 + 1;
        v38 += 2;
        String1[v40 + 1] = v39 + 48;
        String1[v40] = 59;
        if ( (int)v8 >= v36 )
          goto LABEL_143;
      }
      v36 = -1;
LABEL_143:
      if ( (_DWORD)v8 == v36 )
      {
        v41 = 2 * v8;
        LODWORD(v8) = v8 + 1;
        *(_DWORD *)&String1[v41] = 3145787;
      }
      String1[0] = 2 * v8 - 1;
LABEL_147:
      v21 = v143;
      StringFromArrayInPool = String1;
      v10 = 1;
      goto LABEL_15;
    case 0x11u:
      v10 = 2;
      v21 = 10;
      if ( !v19
        || !(_DWORD)v7
        || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1356LL, v141)
        || (unsigned __int16)ValidateNumericalRange(v141[0], 0LL, 9LL) == 0xFFFF )
      {
        v141[0] = *(_WORD *)(v15 + 12);
      }
      break;
    case 0x12u:
      v10 = 2;
      v21 = 10;
      if ( !v19
        || !(_DWORD)v7
        || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1358LL, v141)
        || (unsigned __int16)ValidateNumericalRange(v141[0], 0LL, 1LL) == 0xFFFF )
      {
        v141[0] = *(_WORD *)(v15 + 22);
      }
      break;
    case 0x13u:
      v10 = 1;
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 386, (unsigned int)String1, 86LL, 0) )
        goto LABEL_30;
      StringFromArrayInPool = (wchar_t *)GetLocaleInfoNativeDigits(v15, v14, String1, 86LL);
      v21 = 0;
      break;
    case 0x14u:
      LOWORD(v15) = 0;
      v10 = 1;
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 1374, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
        goto LABEL_166;
      }
      if ( (unsigned int)IsLocaleRegionEmpty(a1, v13, v7) )
      {
        if ( (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), String1) )
        {
          v42 = GetGeoInfoFromRegionName(String1);
          if ( v42 )
          {
            StringFromArrayInPool = (wchar_t *)(v42 + 88);
            v10 = 0;
            if ( v42 != -88 )
              goto LABEL_166;
          }
        }
      }
      v43 = *(unsigned int *)(v145 + 56);
      goto LABEL_172;
    case 0x15u:
      v10 = 1;
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 1404, 0, (unsigned int)String1, 86LL, 1) )
        goto LABEL_30;
      if ( (unsigned int)IsLocaleRegionEmpty(a1, v13, v7) && (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), String1) )
      {
        v44 = GetGeoInfoFromRegionName(String1);
        LOWORD(v15) = 0;
        if ( v44 )
        {
          StringFromArrayInPool = (wchar_t *)(v44 + 80);
          v10 = 0;
          if ( v44 != -80 )
          {
LABEL_166:
            v21 = 0;
            goto LABEL_15;
          }
          v43 = *(unsigned int *)(v145 + 160);
LABEL_172:
          v21 = 0;
          StringFromArrayInPool = (wchar_t *)(v149 + 2 * v43);
          goto LABEL_15;
        }
      }
      else
      {
        LOWORD(v15) = 0;
      }
      v43 = *(unsigned int *)(v145 + 160);
      goto LABEL_172;
    case 0x16u:
      v10 = 1;
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 410, (unsigned int)String1, 86LL, 0) )
        goto LABEL_30;
      StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 60));
      v21 = 0;
      break;
    case 0x17u:
      v10 = 1;
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 420, (unsigned int)String1, 86LL, 0) )
        goto LABEL_30;
      StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 64));
      v21 = 0;
      break;
    case 0x18u:
      v10 = 1;
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 430, (unsigned int)String1, 86LL, 1) )
      {
        v21 = v143;
        StringFromArrayInPool = String1;
        LOWORD(v15) = 0;
        goto LABEL_15;
      }
      v45 = *(unsigned int *)(v15 + 40);
      v46 = *(unsigned __int16 *)(v14 + 2 * v45);
      v47 = v14 + 2 * v45;
      if ( (unsigned int)v46 >= 0x24 )
        goto LABEL_715;
      LOWORD(v15) = 0;
      if ( !(_WORD)v46 )
        goto LABEL_201;
      v48 = 0;
      while ( 1 )
      {
        v49 = *(_WORD *)(v47 + 2LL * (int)v8 + 2);
        if ( !v49 )
          break;
        v50 = v48;
        LODWORD(v8) = v8 + 1;
        v48 += 2;
        String1[v50 + 1] = v49 + 48;
        String1[v50] = 59;
        if ( (int)v8 >= v46 )
          goto LABEL_201;
      }
      v46 = -1;
LABEL_201:
      if ( (_DWORD)v8 == v46 )
      {
        v51 = 2 * v8;
        LODWORD(v8) = v8 + 1;
        *(_DWORD *)&String1[v51] = 3145787;
      }
      v21 = v143;
      StringFromArrayInPool = String1;
      String1[0] = 2 * v8 - 1;
      goto LABEL_15;
    case 0x19u:
    case 0x1Au:
      v10 = 2;
      v21 = 10;
      if ( !v19 || !(_DWORD)v7 )
        goto LABEL_210;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1364LL, v141)
        || (unsigned __int16)ValidateNumericalRange(v141[0], 0LL, 9LL) == 0xFFFF )
      {
        v13 = v145;
LABEL_210:
        v141[0] = *(_WORD *)(v13 + 16);
      }
      break;
    case 0x1Bu:
      v10 = 2;
      v21 = 10;
      if ( !v19
        || !(_DWORD)v7
        || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1366LL, v141)
        || (unsigned __int16)ValidateNumericalRange(v141[0], 0LL, 3LL) == 0xFFFF )
      {
        v141[0] = *(_WORD *)(v15 + 18);
      }
      break;
    case 0x1Cu:
      v10 = 2;
      v21 = 10;
      if ( !v19
        || !(_DWORD)v7
        || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v141)
        || (unsigned __int16)ValidateNumericalRange(v141[0], 0LL, 15LL) == 0xFFFF )
      {
        v141[0] = *(_WORD *)(v15 + 20);
      }
      break;
    case 0x1Du:
      LODWORD(v15) = 0;
      LODWORD(v8) = GetLocaleInfoHelper(a1, ((v19 ^ 1) << 31) + 31, String1, 86LL);
      v78 = String1;
      StringFromArrayInPool = (wchar_t *)&word_1801AA044;
      if ( !(_DWORD)v8 )
      {
        v78 = L"M/d/y";
        LODWORD(v8) = 6;
      }
      v79 = 0;
      if ( (int)v8 <= 0 )
        goto LABEL_410;
      v80 = 0x100000800001LL;
      while ( 1 )
      {
        v81 = *v78;
        if ( (unsigned __int16)(*v78 - 77) <= 0x2Cu )
        {
          if ( _bittest64(&v80, (unsigned __int16)(*v78 - 77)) )
            break;
        }
        if ( v81 == 39 )
        {
          ++v78;
          for ( LODWORD(v8) = v8 - 1; (int)v8 > 0; LODWORD(v8) = v8 - 1 )
          {
            if ( *v78 == 39 )
              break;
            ++v78;
          }
          v79 = 0;
          if ( !(_DWORD)v8 )
            goto LABEL_410;
        }
        ++v78;
        LODWORD(v8) = v8 - 1;
        if ( (int)v8 <= 0 )
        {
LABEL_409:
          v79 = 0;
          goto LABEL_410;
        }
      }
      v82 = (char *)(v78 + 1);
      v141[0] = v81;
      LODWORD(v8) = v8 - 1;
      if ( (int)v8 > 0 )
      {
        while ( *(_WORD *)v82 == v141[0] )
        {
          v82 += 2;
          LODWORD(v8) = v8 - 1;
          if ( (int)v8 <= 0 )
            goto LABEL_409;
        }
      }
      v79 = 0;
      if ( (int)v8 > 0 )
      {
        v83 = v82;
        if ( v82 )
        {
          while ( (unsigned __int16)(*(_WORD *)v82 - 77) > 0x2Cu
               || !_bittest64(&v80, (unsigned __int16)(*(_WORD *)v82 - 77)) )
          {
            if ( *(_WORD *)v82 == 39 )
            {
              v82 += 2;
              LODWORD(v8) = v8 - 1;
              v84 = (_DWORD)v8 == 0;
              if ( (int)v8 > 0 )
              {
                do
                {
                  if ( *(_WORD *)v82 == 39 )
                    break;
                  v82 += 2;
                  LODWORD(v8) = v8 - 1;
                }
                while ( (int)v8 > 0 );
                v84 = (_DWORD)v8 == 0;
              }
              if ( v84 )
                break;
            }
            v82 += 2;
            LODWORD(v8) = v8 - 1;
            if ( (int)v8 <= 0 )
              goto LABEL_409;
          }
          v79 = 0;
          if ( (int)v8 > 0 && (__int64)((v82 - v83) & 0xFFFFFFFFFFFFFFFEuLL) <= 24 )
          {
            for ( i = String1; v83 < v82; v83 += 2 )
            {
              if ( *(_WORD *)v83 == 39 )
              {
                if ( (_DWORD)v15 )
                {
                  if ( v83 < v82 - 2 && *((_WORD *)v83 + 1) == 39 )
                  {
                    *i = 39;
                    v83 += 2;
                    ++i;
                  }
                  else
                  {
                    LODWORD(v15) = 0;
                  }
                }
                else
                {
                  LODWORD(v15) = 1;
                }
              }
              else
              {
                *i++ = *(_WORD *)v83;
              }
            }
            LOWORD(v15) = 0;
            *i = 0;
            StringFromArrayInPool = String1;
            v79 = String1[0];
            v8 = i - String1;
            if ( String1[0] == 24180 )
              goto LABEL_411;
          }
        }
      }
LABEL_410:
      if ( v79 != 0xB144 )
        goto LABEL_303;
LABEL_411:
      StringFromArrayInPool = L"/";
      goto LABEL_303;
    case 0x1Eu:
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 476, (unsigned int)String1, 86LL, 1) )
        v61 = String1;
      else
        v61 = (WCHAR *)GetStringFromArrayInPool(v14, *(unsigned int *)(v15 + 88), 0LL);
      LODWORD(v8) = *v61;
      StringFromArrayInPool = (wchar_t *)&word_1801AA044;
      v62 = v61 + 1;
      if ( !(_DWORD)v8 )
        goto LABEL_302;
      v63 = 0x82100000001LL;
      while ( 1 )
      {
        v64 = *v62;
        if ( (unsigned __int16)(*v62 - 72) <= 0x2Bu )
        {
          if ( _bittest64(&v63, (unsigned __int16)(*v62 - 72)) )
            break;
        }
        if ( v64 != 39 )
          goto LABEL_726;
        ++v62;
        LODWORD(v8) = v8 - 1;
        v65 = (_DWORD)v8 == 0;
        if ( (int)v8 > 0 )
        {
          do
          {
            if ( *v62 == 39 )
              break;
            ++v62;
            LODWORD(v8) = v8 - 1;
          }
          while ( (int)v8 > 0 );
          v65 = (_DWORD)v8 == 0;
        }
        if ( !v65 )
        {
LABEL_726:
          ++v62;
          LODWORD(v8) = v8 - 1;
          if ( (int)v8 > 0 )
            continue;
        }
        goto LABEL_302;
      }
      v66 = v62 + 1;
      v141[0] = v64;
      LODWORD(v8) = v8 - 1;
      if ( (int)v8 <= 0 )
        goto LABEL_302;
      while ( *v66 == v141[0] )
      {
        ++v66;
        LODWORD(v8) = v8 - 1;
        if ( (int)v8 <= 0 )
          goto LABEL_302;
      }
      v67 = v66;
      if ( !v66 )
        goto LABEL_302;
      while ( (unsigned __int16)(*v66 - 72) > 0x2Bu || !_bittest64(&v63, (unsigned __int16)(*v66 - 72)) )
      {
        if ( *v66 == 39 )
        {
          ++v66;
          LODWORD(v8) = v8 - 1;
          v68 = (_DWORD)v8 == 0;
          if ( (int)v8 > 0 )
          {
            do
            {
              if ( *v66 == 39 )
                break;
              ++v66;
              LODWORD(v8) = v8 - 1;
            }
            while ( (int)v8 > 0 );
            v68 = (_DWORD)v8 == 0;
          }
          if ( v68 )
            break;
        }
        ++v66;
        LODWORD(v8) = v8 - 1;
        if ( (int)v8 <= 0 )
          goto LABEL_302;
      }
      if ( (int)v8 <= 0 )
      {
LABEL_302:
        LOWORD(v15) = 0;
        goto LABEL_303;
      }
      for ( j = String1; v67 < v66; ++v67 )
      {
        if ( *v67 == 39 )
        {
          if ( v10 )
          {
            if ( v67 < v66 - 1 && v67[1] == 39 )
            {
              *j = 39;
              ++v67;
              ++j;
            }
            else
            {
              v10 = 0;
            }
          }
          else
          {
            v10 = 1;
          }
        }
        else
        {
          *j++ = *v67;
        }
      }
      LOWORD(v15) = 0;
      *j = 0;
      StringFromArrayInPool = String1;
      v8 = j - String1;
LABEL_303:
      v21 = v143;
      v10 = 0;
      v23 = v142;
      v20 = 3;
      if ( !*StringFromArrayInPool )
        LODWORD(v8) = 0;
      goto LABEL_17;
    case 0x1Fu:
      v10 = 1;
      if ( !v19 || !(_DWORD)v7 )
        goto LABEL_395;
      if ( (unsigned int)GetUserOverrideString(a1, 864, 0, (unsigned int)String1, 86LL, 1) )
        goto LABEL_30;
      v76 = GetUserDefaultCalendarId(a1);
      if ( v76 == 1 )
      {
LABEL_395:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v14, *(unsigned int *)(v15 + 92), 0LL);
        v21 = 0;
      }
      else
      {
        v77 = GetCalendar(a1, v76);
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1802684A0, *(unsigned int *)(v77 + 4), 0LL);
        v21 = 0;
      }
      break;
    case 0x20u:
      v10 = 1;
      if ( !v19 || !(_DWORD)v7 )
        goto LABEL_520;
      if ( (unsigned int)GetUserOverrideString(a1, 1188, 0, (unsigned int)String1, 86LL, 1) )
        goto LABEL_30;
      v102 = GetUserDefaultCalendarId(a1);
      if ( v102 == 1 )
      {
LABEL_520:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v14, *(unsigned int *)(v15 + 96), 0LL);
        v21 = 0;
      }
      else
      {
        v103 = GetCalendar(a1, v102);
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_1802684A0, *(unsigned int *)(v103 + 12), 0LL);
        v21 = 0;
      }
      break;
    case 0x21u:
      v21 = 10;
      v10 = 2;
      LocaleInfoHelper = GetLocaleInfoHelper(a1, (~v19 << 31) + 31, String1, 86LL);
      v87 = L"y/M/d";
      goto LABEL_443;
    case 0x22u:
      v21 = 10;
      v10 = 2;
      LocaleInfoHelper = GetLocaleInfoHelper(a1, (~v19 << 31) + 32, String1, 86LL);
      v87 = L"d/M/y";
LABEL_443:
      StringFromArrayInPool = String1;
      if ( !LocaleInfoHelper )
        StringFromArrayInPool = (wchar_t *)v87;
      IDATE = GetIDATE(StringFromArrayInPool);
      v23 = v142;
      LOWORD(v15) = 0;
      v141[0] = IDATE;
      v20 = 3;
      if ( IDATE == -1 )
        v141[0] = 0;
      goto LABEL_17;
    case 0x23u:
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 476, (unsigned int)String1, 86LL, 1) )
        StringFromArrayInPool = String1;
      else
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v14, *(unsigned int *)(v15 + 88), 0LL);
      v141[0] = 1;
      v21 = 10;
      v10 = 2;
      if ( StringFromArrayInPool == String1 )
      {
        LODWORD(v8) = 80;
      }
      else
      {
        v70 = *StringFromArrayInPool++;
        LODWORD(v8) = v70;
        if ( !v70 )
          break;
      }
LABEL_340:
      v71 = *StringFromArrayInPool;
      if ( !*StringFromArrayInPool )
        break;
      if ( v71 != 104 )
      {
        if ( v71 == 72 )
          break;
        if ( v71 == 39 )
        {
          ++StringFromArrayInPool;
          LODWORD(v8) = v8 - 1;
          v72 = (_DWORD)v8 == 0;
          if ( (int)v8 > 0 )
          {
            do
            {
              if ( !*StringFromArrayInPool )
                break;
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              LODWORD(v8) = v8 - 1;
            }
            while ( (int)v8 > 0 );
            v72 = (_DWORD)v8 == 0;
          }
          if ( v72 || !*StringFromArrayInPool )
            break;
        }
        ++StringFromArrayInPool;
        LODWORD(v8) = v8 - 1;
        if ( (int)v8 <= 0 )
          break;
        goto LABEL_340;
      }
      LOWORD(v15) = 0;
      v141[0] = 0;
      goto LABEL_15;
    case 0x24u:
      v143 = 10;
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 864, 0, (unsigned int)String1, 86LL, 1) )
        v89 = String1;
      else
        v89 = (WCHAR *)GetStringFromArrayInPool(v14, *(unsigned int *)(v15 + 92), 0LL);
      v141[0] = 1;
      v90 = *v89;
      v10 = 2;
      StringFromArrayInPool = v89 + 1;
      LODWORD(v8) = v90;
      if ( !v90 )
        goto LABEL_461;
      while ( *StringFromArrayInPool != 121 )
      {
        if ( *StringFromArrayInPool != 39 )
          goto LABEL_727;
        ++StringFromArrayInPool;
        LODWORD(v8) = v8 - 1;
        v91 = (_DWORD)v8 == 0;
        if ( (int)v8 > 0 )
        {
          do
          {
            if ( *StringFromArrayInPool == 39 )
              break;
            ++StringFromArrayInPool;
            LODWORD(v8) = v8 - 1;
          }
          while ( (int)v8 > 0 );
          v91 = (_DWORD)v8 == 0;
        }
        if ( !v91 )
        {
LABEL_727:
          ++StringFromArrayInPool;
          LODWORD(v8) = v8 - 1;
          if ( (int)v8 > 0 )
            continue;
        }
        goto LABEL_461;
      }
      LOWORD(v15) = 0;
      ++StringFromArrayInPool;
      LODWORD(v8) = v8 - 1;
      v92 = 0;
      if ( (int)v8 <= 0 )
        goto LABEL_466;
      do
      {
        if ( *StringFromArrayInPool != 121 )
          break;
        ++v92;
        ++StringFromArrayInPool;
        LODWORD(v8) = v8 - 1;
      }
      while ( (int)v8 > 0 );
      if ( v92 <= 1 )
        goto LABEL_466;
      goto LABEL_467;
    case 0x25u:
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 476, (unsigned int)String1, 86LL, 1) )
        StringFromArrayInPool = String1;
      else
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v14, *(unsigned int *)(v15 + 88), 0LL);
      LOWORD(v15) = 0;
      v141[0] = 0;
      v21 = 10;
      v10 = 2;
      if ( StringFromArrayInPool == String1 )
      {
        LODWORD(v8) = 80;
      }
      else
      {
        v73 = *StringFromArrayInPool++;
        LODWORD(v8) = v73;
        if ( !v73 )
          goto LABEL_15;
      }
      while ( 2 )
      {
        v74 = *StringFromArrayInPool;
        if ( !*StringFromArrayInPool )
          goto LABEL_15;
        if ( ((v74 - 72) & 0xFFDF) != 0 )
        {
          if ( v74 == 39 )
          {
            ++StringFromArrayInPool;
            LODWORD(v8) = v8 - 1;
            v75 = (_DWORD)v8 == 0;
            if ( (int)v8 > 0 )
            {
              do
              {
                if ( !*StringFromArrayInPool )
                  break;
                if ( *StringFromArrayInPool == 39 )
                  break;
                ++StringFromArrayInPool;
                LODWORD(v8) = v8 - 1;
              }
              while ( (int)v8 > 0 );
              v75 = (_DWORD)v8 == 0;
            }
            if ( v75 || !*StringFromArrayInPool )
              goto LABEL_15;
          }
          ++StringFromArrayInPool;
          LODWORD(v8) = v8 - 1;
          if ( (int)v8 <= 0 )
            goto LABEL_15;
          continue;
        }
        break;
      }
      v20 = 3;
      v23 = v142;
      if ( StringFromArrayInPool[1] == v74 )
        v141[0] = 1;
      goto LABEL_17;
    case 0x26u:
      v143 = 10;
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 864, 0, (unsigned int)String1, 86LL, 1) )
        v93 = String1;
      else
        v93 = (WCHAR *)GetStringFromArrayInPool(v14, *(unsigned int *)(v15 + 92), 0LL);
      v141[0] = 1;
      v94 = *v93;
      v10 = 2;
      StringFromArrayInPool = v93 + 1;
      LODWORD(v8) = v94;
      if ( !v94 )
        goto LABEL_461;
      do
      {
        if ( *StringFromArrayInPool == 100 )
        {
          LOWORD(v15) = 0;
          ++StringFromArrayInPool;
          LODWORD(v8) = v8 - 1;
          v95 = 0;
          if ( (int)v8 <= 0 )
            goto LABEL_466;
          do
          {
            if ( *StringFromArrayInPool != 100 )
              break;
            ++v95;
            ++StringFromArrayInPool;
            LODWORD(v8) = v8 - 1;
          }
          while ( (int)v8 > 0 );
          if ( !v95 )
          {
LABEL_466:
            v141[0] = 0;
LABEL_467:
            v21 = v143;
            goto LABEL_15;
          }
          if ( v95 == 1 )
            goto LABEL_467;
        }
        else
        {
          if ( *StringFromArrayInPool == 39 )
          {
            ++StringFromArrayInPool;
            LODWORD(v8) = v8 - 1;
            v96 = (_DWORD)v8 == 0;
            if ( (int)v8 > 0 )
            {
              do
              {
                if ( *StringFromArrayInPool == 39 )
                  break;
                ++StringFromArrayInPool;
                LODWORD(v8) = v8 - 1;
              }
              while ( (int)v8 > 0 );
              v96 = (_DWORD)v8 == 0;
            }
            if ( v96 )
            {
LABEL_461:
              v21 = v143;
              goto LABEL_14;
            }
          }
          ++StringFromArrayInPool;
          LODWORD(v8) = v8 - 1;
          LOWORD(v15) = 0;
        }
      }
      while ( (int)v8 > 0 );
      v21 = v143;
      goto LABEL_15;
    case 0x27u:
      v143 = 10;
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 864, 0, (unsigned int)String1, 86LL, 1) )
      {
        StringFromArrayInPool = String1;
        v141[0] = 1;
        LODWORD(v8) = 80;
      }
      else
      {
        v97 = (WCHAR *)GetStringFromArrayInPool(v14, *(unsigned int *)(v15 + 92), 0LL);
        StringFromArrayInPool = v97;
        v141[0] = 1;
        if ( v97 == String1 )
        {
          LODWORD(v8) = 80;
        }
        else
        {
          StringFromArrayInPool = v97 + 1;
          LODWORD(v8) = *v97;
          if ( !*v97 )
            goto LABEL_661;
        }
      }
      while ( 2 )
      {
        v98 = *StringFromArrayInPool;
        if ( !*StringFromArrayInPool )
          break;
        if ( v98 == 77 )
        {
          v99 = 0;
          ++StringFromArrayInPool;
          LODWORD(v8) = v8 - 1;
          v100 = 0;
          if ( (int)v8 <= 0 )
            goto LABEL_660;
          do
          {
            if ( *StringFromArrayInPool != 77 )
              break;
            ++v100;
            ++StringFromArrayInPool;
            LODWORD(v8) = v8 - 1;
          }
          while ( (int)v8 > 0 );
          if ( v100 )
          {
            if ( v100 != 1 )
            {
LABEL_514:
              if ( (int)v8 <= 0 )
              {
                v21 = v143;
                goto LABEL_13;
              }
              continue;
            }
          }
          else
          {
LABEL_660:
            v141[0] = v99;
          }
        }
        else
        {
          if ( v98 != 39 )
            goto LABEL_513;
          ++StringFromArrayInPool;
          LODWORD(v8) = v8 - 1;
          v101 = (_DWORD)v8 == 0;
          if ( (int)v8 > 0 )
          {
            do
            {
              if ( !*StringFromArrayInPool )
                break;
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              LODWORD(v8) = v8 - 1;
            }
            while ( (int)v8 > 0 );
            v101 = (_DWORD)v8 == 0;
          }
          if ( !v101 && *StringFromArrayInPool )
          {
LABEL_513:
            ++StringFromArrayInPool;
            LODWORD(v8) = v8 - 1;
            goto LABEL_514;
          }
        }
        break;
      }
LABEL_661:
      v21 = v143;
LABEL_13:
      v10 = 2;
      break;
    case 0x28u:
      v10 = 1;
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 800, (unsigned int)String1, 86LL, 0) )
        goto LABEL_30;
      StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 76));
      v21 = 0;
      break;
    case 0x29u:
      v10 = 1;
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 832, (unsigned int)String1, 86LL, 0) )
        goto LABEL_30;
      StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 80));
      v21 = 0;
      break;
    case 0x2Au:
    case 0x2Bu:
    case 0x2Cu:
    case 0x2Du:
    case 0x2Eu:
    case 0x2Fu:
      v104 = v18 - 41;
      goto LABEL_524;
    case 0x30u:
      v104 = 0LL;
LABEL_524:
      v105 = *(unsigned int *)(v15 + 188);
      goto LABEL_525;
    case 0x31u:
    case 0x32u:
    case 0x33u:
    case 0x34u:
    case 0x35u:
    case 0x36u:
      v105 = *(unsigned int *)(v15 + 192);
      v104 = v18 - 48;
      goto LABEL_525;
    case 0x37u:
      v105 = *(unsigned int *)(v15 + 192);
      v104 = 0LL;
      goto LABEL_525;
    case 0x38u:
    case 0x39u:
    case 0x3Au:
    case 0x3Bu:
    case 0x3Cu:
    case 0x3Du:
    case 0x3Eu:
    case 0x3Fu:
    case 0x40u:
    case 0x41u:
    case 0x42u:
    case 0x43u:
      v105 = *(unsigned int *)(v15 + 204);
      v106 = 0;
      if ( (_DWORD)v105 )
        v106 = v147;
      if ( !v106 )
        v105 = *(unsigned int *)(v15 + 196);
      v104 = v18 - 56;
      goto LABEL_525;
    case 0x44u:
    case 0x45u:
    case 0x46u:
    case 0x47u:
    case 0x48u:
    case 0x49u:
    case 0x4Au:
    case 0x4Bu:
    case 0x4Cu:
    case 0x4Du:
    case 0x4Eu:
    case 0x4Fu:
      v105 = *(unsigned int *)(v15 + 208);
      v107 = 0;
      if ( (_DWORD)v105 )
        v107 = v147;
      if ( !v107 )
        v105 = *(unsigned int *)(v15 + 200);
      v104 = v18 - 68;
      goto LABEL_525;
    case 0x50u:
      v10 = 1;
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 452, (unsigned int)String1, 86LL, 0) )
        goto LABEL_30;
      StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 68));
      v21 = 0;
      break;
    case 0x51u:
      v10 = 1;
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 464, (unsigned int)String1, 86LL, 0) )
        goto LABEL_30;
      StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 72));
      v21 = 0;
      break;
    case 0x52u:
      v10 = 2;
      v21 = 10;
      if ( !v19
        || !(_DWORD)v7
        || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v141)
        || (v65 = (unsigned __int16)ValidateNumericalRange(v141[0], 0LL, 15LL) == 0xFFFF, v52 = v141[0], v65) )
      {
        v52 = *(_WORD *)(v15 + 20);
      }
      switch ( v52 )
      {
        case 0:
        case 1:
        case 6:
        case 9:
        case 13:
        case 14:
          goto LABEL_242;
        case 2:
        case 7:
        case 10:
        case 12:
          goto LABEL_243;
        case 3:
        case 11:
          goto LABEL_241;
        default:
          goto LABEL_75;
      }
    case 0x53u:
      v10 = 2;
      v21 = 10;
      if ( !v19
        || !(_DWORD)v7
        || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v141)
        || (v65 = (unsigned __int16)ValidateNumericalRange(v141[0], 0LL, 15LL) == 0xFFFF, v53 = v141[0], v65) )
      {
        v53 = *(_WORD *)(v15 + 20);
      }
      switch ( v53 )
      {
        case 0:
        case 4:
        case 14:
        case 15:
          LOWORD(v15) = 0;
          v141[0] = 0;
          goto LABEL_15;
        case 1:
        case 6:
        case 9:
        case 13:
LABEL_242:
          v20 = 3;
          LOWORD(v15) = 0;
          v141[0] = 3;
          break;
        case 2:
        case 7:
        case 10:
        case 12:
LABEL_243:
          v141[0] = 4;
          goto LABEL_14;
        case 3:
        case 11:
LABEL_241:
          v141[0] = 2;
          goto LABEL_14;
        default:
          goto LABEL_75;
      }
      goto LABEL_16;
    case 0x54u:
      v21 = 10;
      v10 = 2;
      if ( !v19
        || !(_DWORD)v7
        || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1366LL, v141)
        || (v54 = ValidateNumericalRange(v141[0], 0LL, 3LL), v55 = v141[0], v54 == -1) )
      {
        v55 = *(_WORD *)(v15 + 18);
      }
      LOWORD(v15) = 0;
      v141[0] = ((v55 - 1) & 0xFFFD) != 0;
      goto LABEL_15;
    case 0x55u:
      v21 = 10;
      v10 = 2;
      if ( !v19
        || !(_DWORD)v7
        || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1366LL, v141)
        || (v56 = ValidateNumericalRange(v141[0], 0LL, 3LL), v57 = v141[0], v56 == -1) )
      {
        v57 = *(_WORD *)(v15 + 18);
      }
      LOWORD(v15) = 0;
      v141[0] = v57 >= 2u;
      goto LABEL_15;
    case 0x56u:
      v10 = 2;
      v21 = 10;
      if ( !v19
        || !(_DWORD)v7
        || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v141)
        || (v65 = (unsigned __int16)ValidateNumericalRange(v141[0], 0LL, 15LL) == 0xFFFF, v58 = v141[0], v65) )
      {
        v58 = *(_WORD *)(v15 + 20);
      }
      if ( v58 >= 4u && v58 <= 0xFu )
      {
        v59 = 42495;
        if ( _bittest(&v59, v58) )
        {
          LOWORD(v15) = 0;
          v141[0] = 0;
          goto LABEL_15;
        }
      }
      LOWORD(v15) = 0;
      goto LABEL_274;
    case 0x57u:
      v10 = 2;
      v21 = 10;
      if ( !v19
        || !(_DWORD)v7
        || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v141)
        || (v65 = (unsigned __int16)ValidateNumericalRange(v141[0], 0LL, 15LL) == 0xFFFF, v60 = v141[0], v65) )
      {
        v60 = *(_WORD *)(v15 + 20);
      }
      LOWORD(v15) = 0;
      v141[0] = v60 >= 8u;
      goto LABEL_15;
    case 0x58u:
      if ( v144 )
        goto LABEL_721;
      if ( !v146 )
        return 16LL;
      if ( v146 < 16 )
        goto LABEL_715;
      v108 = *(unsigned int *)(v15 + 172);
      if ( (_DWORD)v108 )
        v109 = v14 + 2 * v108;
      else
        v109 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL)
             + 2LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL) + 172LL);
      memmove_0(pszDest, (const void *)(v109 + 2), 0x20uLL);
      return 16LL;
    case 0x59u:
      if ( (unsigned int)IsLocaleLanguageEmpty(a1, v13, v7) )
        goto LABEL_53;
      v10 = 1;
      StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 132));
      v21 = 0;
      break;
    case 0x5Au:
      if ( (unsigned int)IsLocaleRegionEmpty(a1, v13, v7) )
      {
        GetRegionName(*(_QWORD *)(a1 + 8), String1);
        StringFromArrayInPool = String1;
        v21 = 0;
      }
      else
      {
        v10 = 1;
        v21 = 0;
        StringFromArrayInPool = (wchar_t *)(v149 + 2LL * *(unsigned int *)(v145 + 156));
      }
      break;
    case 0x5Bu:
      v21 = 10;
      v10 = 4;
      if ( (unsigned int)IsLocaleRegionEmpty(a1, v13, v7) && (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), String1) )
      {
        v32 = (unsigned int *)GetGeoInfoFromRegionName(String1);
        LOWORD(v15) = 0;
        v20 = 3;
        if ( v32 )
        {
          v23 = *v32;
          v142 = *v32;
        }
        else
        {
          v23 = 39070;
          v142 = 39070;
        }
      }
      else
      {
        v20 = 3;
        LOWORD(v15) = 0;
        if ( *(_DWORD *)(a1 + 64) >= 5u )
          v23 = *(_DWORD *)(v145 + 308);
        else
          v23 = *(unsigned __int16 *)(v145 + 118);
        v142 = v23;
      }
      goto LABEL_17;
    case 0x5Cu:
      StringFromArrayInPool = *(wchar_t **)(a1 + 24);
      v21 = 0;
      break;
    case 0x5Du:
      v10 = 1;
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v14, *(unsigned int *)(v15 + 104), 0LL);
      v21 = 0;
      break;
    case 0x5Eu:
      v10 = 1;
      StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 296));
      v21 = 0;
      break;
    case 0x60u:
    case 0x61u:
    case 0x62u:
    case 0x63u:
    case 0x64u:
    case 0x65u:
    case 0x66u:
      v105 = *(unsigned int *)(v15 + 284);
      v104 = (v18 - 95) % 7;
      goto LABEL_525;
    case 0x67u:
      if ( (unsigned int)IsLocaleLanguageEmpty(a1, v13, v7) )
      {
LABEL_53:
        GetLanguageName(*(_QWORD *)(a1 + 8), String1);
        StringFromArrayInPool = String1;
        v21 = 0;
      }
      else
      {
        v10 = 1;
        StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 176));
        v21 = 0;
      }
      break;
    case 0x69u:
      v10 = 1;
      StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 248));
      v21 = 0;
      break;
    case 0x6Au:
      v10 = 1;
      StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 252));
      v21 = 0;
      break;
    case 0x6Bu:
      v10 = 1;
      StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 256));
      v21 = 0;
      break;
    case 0x6Cu:
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 && (unsigned int)GetScriptName(*(_QWORD *)(a1 + 8), String1, v7) )
      {
        v151 = 59;
        StringFromArrayInPool = String1;
        v21 = 0;
      }
      else
      {
        v10 = 1;
        StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 300));
        v21 = 0;
      }
      break;
    case 0x6Du:
      StringFromArrayInPool = *(wchar_t **)(a1 + 16);
      v21 = 0;
      break;
    case 0x6Eu:
      v10 = 1;
      StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 276));
      v21 = 0;
      break;
    case 0x6Fu:
      if ( !word_180268648 )
        word_180268648 = GetSystemDefaultUILanguage();
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        goto LABEL_29;
      v25 = *(_WORD *)(a1 + 72);
      if ( v25 == 4096 || (LODWORD(v8) = GetStringTableEntry(v25, String1, 80LL, 1LL), !(_DWORD)v8) )
      {
        v21 = v143;
        v10 = 1;
        StringFromArrayInPool = (wchar_t *)GetFallbackLanguageName(a1, v13, v7);
      }
      else
      {
        StringFromArrayInPool = String1;
        v21 = 0;
      }
      break;
    case 0x70u:
      v10 = 2;
      v21 = 10;
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
      {
        v141[0] = DeriveReadingLayout(*(_QWORD *)(a1 + 8), v13, v7);
      }
      else
      {
        if ( *(_DWORD *)(a1 + 64) < 3u || (v110 = *(_WORD *)(v15 + 226), v110 > 3u) )
          v110 = *(__int16 *)(v15 + 226) < 0;
        v141[0] = v110;
      }
      break;
    case 0x71u:
      LOWORD(v15) = 0;
      v10 = 2;
      v141[0] = (unsigned int)IsNeutralLocale(a1, v13, v7) != 0;
      v21 = 10;
      goto LABEL_15;
    case 0x72u:
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        goto LABEL_39;
      v10 = 1;
      StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 236));
      v21 = 0;
      break;
    case 0x73u:
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
      {
LABEL_39:
        GetConstructedLocaleName(String1);
        StringFromArrayInPool = String1;
        v21 = 0;
      }
      else
      {
        v10 = 1;
        v21 = 0;
        StringFromArrayInPool = (wchar_t *)(v12 + 2LL * *(unsigned int *)(v13 + 240));
      }
      break;
    case 0x74u:
      v22 = *(_WORD *)(v15 + 220);
      v21 = 10;
      goto LABEL_12;
    case 0x75u:
      v22 = *(_WORD *)(v15 + 222);
      v21 = 10;
      goto LABEL_12;
    case 0x76u:
      v10 = 1;
      StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 244));
      v21 = 0;
      break;
    case 0x77u:
      StringFromArrayInPool = (wchar_t *)"0 ";
      v21 = 0;
      break;
    case 0x78u:
      v10 = 1;
      if ( v19 && (_DWORD)v7 )
        GetUserDefaultCalendarId(a1);
      if ( *(_DWORD *)(a1 + 64) >= 6u )
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v14, *(unsigned int *)(v15 + 320), 0LL);
      else
        StringFromArrayInPool = (wchar_t *)(v14 + 2LL * *(unsigned int *)(v15 + 260));
      v21 = 0;
      break;
    case 0x79u:
      v10 = 1;
      if ( v19 && (_DWORD)v7 && (unsigned int)GetUserOverrideString(a1, 0, 638, (unsigned int)String1, 86LL, 1) )
        goto LABEL_30;
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v14, *(unsigned int *)(v15 + 280), 0LL);
      v21 = 0;
      break;
    case 0x7Au:
      v23 = v142;
      v20 = 3;
      if ( *(_DWORD *)(a1 + 64) < 3u )
      {
        LOWORD(v15) = 0;
        StringFromArrayInPool = L"dflt";
        v21 = 0;
        goto LABEL_17;
      }
      v28 = *(unsigned int *)(v15 + 4);
      goto LABEL_51;
    case 0x7Bu:
      v21 = 0;
      StringFromArrayInPool = *(wchar_t **)(*(_QWORD *)(a1 + 96) + 24LL);
      break;
    case 0x7Cu:
      if ( v19 && (_DWORD)v7 )
      {
        GetUserDefaultCalendarId(a1);
        GetUserDefaultCalendarId(a1);
      }
      v23 = v142;
      v20 = 3;
      if ( *(_DWORD *)(a1 + 64) < 4u )
      {
        LOWORD(v15) = 0;
        StringFromArrayInPool = L"dddd, MMMM dd";
        v21 = 0;
        goto LABEL_17;
      }
      v28 = *(unsigned int *)(v15 + 304);
      goto LABEL_51;
    case 0x7Du:
      v21 = 10;
      v22 = *(_WORD *)(a1 + 70) & 1;
      goto LABEL_12;
    case 0x7Eu:
      v23 = v142;
      v20 = 3;
      if ( *(_DWORD *)(a1 + 64) < 6u )
      {
        StringFromArrayInPool = L"a";
        LOWORD(v15) = 0;
        v21 = 0;
        goto LABEL_17;
      }
      v28 = *(unsigned int *)(v15 + 312);
      goto LABEL_51;
    case 0x7Fu:
      v23 = v142;
      v20 = 3;
      if ( *(_DWORD *)(a1 + 64) < 6u )
      {
        StringFromArrayInPool = L"p";
        LOWORD(v15) = 0;
        v21 = 0;
        goto LABEL_17;
      }
      v28 = *(unsigned int *)(v15 + 316);
      goto LABEL_51;
    case 0x80u:
      v10 = 2;
      v21 = 10;
      if ( *(_DWORD *)(a1 + 64) >= 7u )
        v141[0] = *(_WORD *)(v15 + 224);
      else
        v141[0] = *(_WORD *)(v15 + 20);
      break;
    case 0x81u:
      v23 = v142;
      v20 = 3;
      if ( *(_DWORD *)(a1 + 64) >= 7u )
      {
        v28 = *(unsigned int *)(v15 + 324);
LABEL_51:
        StringFromArrayInPool = (wchar_t *)(v14 + 2 * v28);
        v10 = 1;
        v21 = 0;
        LOWORD(v15) = 0;
      }
      else
      {
        StringFromArrayInPool = L"k0-Windows-US";
        LOWORD(v15) = 0;
        v21 = 0;
      }
      goto LABEL_17;
    default:
      goto LABEL_721;
  }
LABEL_14:
  LOWORD(v15) = 0;
LABEL_15:
  v20 = 3;
LABEL_16:
  v23 = v142;
LABEL_17:
  if ( v144 )
  {
    if ( v21 )
    {
LABEL_19:
      if ( v146 < 2 )
      {
        if ( !v146 )
          return 2LL;
        goto LABEL_715;
      }
      if ( v10 != 1 )
      {
        v131 = v141[0];
        if ( v10 != 2 )
          v131 = v142;
        goto LABEL_691;
      }
      if ( (unsigned int)NlsConvertStringToIntegerW(StringFromArrayInPool + 1, v21, 0xFFFFFFFFLL, &v144) )
      {
        v131 = v144;
LABEL_691:
        *(_DWORD *)pszDest = v131;
        return 2LL;
      }
    }
LABEL_721:
    v114 = 1004;
    goto LABEL_722;
  }
  if ( ((v10 - 2) & 0xFFFFFFFD) == 0 )
  {
    if ( v21 != 16 )
    {
      if ( v10 == 2 )
        v23 = v141[0];
      v137 = v23;
      for ( k = 2; v137 >= 10; v137 /= 10 )
        ++k;
      if ( v146 )
      {
        if ( v146 < k )
          goto LABEL_715;
        v139 = pszDest;
        pszDest[k - 1] = v15;
        if ( k == 2 )
        {
          result = 2LL;
          *v139 = v23 + 48;
          return result;
        }
        for ( m = k - 2; m >= 0; v23 /= 0xAu )
          v139[m--] = v23 % 0xA + 48;
      }
      return (unsigned int)k;
    }
    if ( v146 )
    {
      if ( v146 < 5 )
        goto LABEL_715;
      v133 = pszDest;
      pszDest[4] = v15;
      v134 = v133 + 3;
      do
      {
        --v134;
        v135 = v141[0] & 0xF;
        v136 = 48;
        if ( v135 >= 0xAu )
          v136 = 87;
        v141[0] >>= 4;
        --v20;
        v134[1] = v135 + v136;
      }
      while ( v20 >= 0 );
    }
    return 5LL;
  }
  if ( v10 )
  {
    LODWORD(v8) = *StringFromArrayInPool++;
  }
  else if ( !(_DWORD)v8 )
  {
    LODWORD(v8) = NlsStrLenW(StringFromArrayInPool);
  }
LABEL_697:
  v132 = v8 + 1;
  if ( !v146 )
    return v132;
  if ( v146 < (int)v132 )
  {
LABEL_715:
    v114 = 122;
LABEL_722:
    SetLastError_0(v114);
    return 0LL;
  }
  if ( StringCchCopyNW(pszDest, v146, StringFromArrayInPool, (int)(v132 - 1)) >= 0 )
    return v132;
  return 0LL;
}
