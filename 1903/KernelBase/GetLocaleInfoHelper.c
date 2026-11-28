/*
 * XREFs of GetLocaleInfoHelper @ 0x18003F110
 * Callers:
 *     GetCalendarInfoWorker @ 0x18003B250 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoW @ 0x18003BB30 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x18003CBE0 (CompareStringA.c)
 *     GetLocaleInfoEx @ 0x18003EE50 (GetLocaleInfoEx.c)
 *     GetLocaleInfoHelper @ 0x18003F110 (GetLocaleInfoHelper.c)
 *     IsValidCalendarType @ 0x180043B54 (IsValidCalendarType.c)
 *     Internal_EnumCalendarInfo @ 0x180043C30 (Internal_EnumCalendarInfo.c)
 *     NlsSetSingleOverride @ 0x1800C3C00 (NlsSetSingleOverride.c)
 *     SetLocaleInfoHelper @ 0x1800C4730 (SetLocaleInfoHelper.c)
 * Callees:
 *     NlsConvertStringToIntegerW @ 0x180018DAC (NlsConvertStringToIntegerW.c)
 *     GetStringTableEntry @ 0x18001EA90 (GetStringTableEntry.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18003AFD8 (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x18003F110 (GetLocaleInfoHelper.c)
 *     NlsIsUserDefaultLocale @ 0x180041260 (NlsIsUserDefaultLocale.c)
 *     StringCchCopyNW @ 0x180041350 (StringCchCopyNW.c)
 *     GetACP @ 0x1800413D0 (GetACP.c)
 *     IsValidCodePage @ 0x1800413E0 (IsValidCodePage.c)
 *     GetUserOverrideString @ 0x180041560 (GetUserOverrideString.c)
 *     GetStringFromArrayInPool @ 0x180041F64 (GetStringFromArrayInPool.c)
 *     GetUserDefaultCalendarId @ 0x180041F88 (GetUserDefaultCalendarId.c)
 *     GetIDATE @ 0x1800420C4 (GetIDATE.c)
 *     GetUserOverrideWord @ 0x180042640 (GetUserOverrideWord.c)
 *     GetCalendar @ 0x1800442C0 (GetCalendar.c)
 *     ValidateNumericalRange @ 0x180071910 (ValidateNumericalRange.c)
 *     IsLocaleLanguageEmpty @ 0x1800745C4 (IsLocaleLanguageEmpty.c)
 *     IsLocaleRegionEmpty @ 0x1800763C8 (IsLocaleRegionEmpty.c)
 *     GetRegionName @ 0x18007A028 (GetRegionName.c)
 *     GetSystemDefaultUILanguage @ 0x18007C0F0 (GetSystemDefaultUILanguage.c)
 *     IsNeutralLocale @ 0x18007C524 (IsNeutralLocale.c)
 *     GetFallbackDisplayName @ 0x180084AF0 (GetFallbackDisplayName.c)
 *     UnicodeOnlyLocalesAreUTF8 @ 0x180088E78 (UnicodeOnlyLocalesAreUTF8.c)
 *     __security_check_cookie @ 0x1800899E0 (__security_check_cookie.c)
 *     memmove_0 @ 0x180090E73 (memmove_0.c)
 *     GetLocaleInfoNativeDigits @ 0x1800C2340 (GetLocaleInfoNativeDigits.c)
 *     DeriveReadingLayout @ 0x1800C2BAC (DeriveReadingLayout.c)
 *     GetConstructedLanguageName @ 0x1800C2DE4 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800C2FC8 (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800C31F4 (GetConstructedRegionName.c)
 *     GetFallbackLanguageName @ 0x1800C35E4 (GetFallbackLanguageName.c)
 *     GetFallbackRegionDisplayName @ 0x1800C3628 (GetFallbackRegionDisplayName.c)
 *     GetLanguageName @ 0x1800C366C (GetLanguageName.c)
 *     GetLocaleWordFromArrayInPoolUseDefault @ 0x1800C3720 (GetLocaleWordFromArrayInPoolUseDefault.c)
 *     GetScriptName @ 0x1800C383C (GetScriptName.c)
 *     GetGeoInfoFromRegionName @ 0x1800D0240 (GetGeoInfoFromRegionName.c)
 */

__int64 __fastcall GetLocaleInfoHelper(__int64 a1, __int64 a2, wchar_t *a3, int a4)
{
  size_t v5; // r13
  int v6; // ebx
  STRSAFE_LPWSTR v7; // r9
  __int64 v8; // r8
  WCHAR *StringFromArrayInPool; // r12
  unsigned int UserDefaultCalendarId; // esi
  int v11; // r15d
  unsigned int IsUserDefaultLocale; // eax
  __int64 v13; // r11
  __int64 v14; // r10
  BOOL v15; // ecx
  int v16; // r14d
  __int64 v17; // rdx
  __int64 v18; // rax
  unsigned int v19; // ebx
  __int64 result; // rax
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  bool v25; // cf
  int v26; // ebx
  int v27; // edi
  __int64 v28; // rdx
  __int64 FallbackRegionDisplayName; // rax
  unsigned int v30; // ebx
  unsigned __int16 v31; // ax
  int v32; // ecx
  int k; // r9d
  STRSAFE_LPWSTR v34; // r10
  unsigned int v35; // eax
  unsigned __int16 v36; // ax
  __int64 v37; // rdx
  __int64 m; // r11
  int v39; // eax
  unsigned __int16 v40; // ax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r9
  __int64 v44; // rax
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  int v48; // eax
  unsigned __int16 v49; // cx
  unsigned __int16 v50; // ax
  unsigned __int16 v51; // ax
  int v52; // eax
  unsigned __int16 v53; // cx
  unsigned __int16 v54; // ax
  unsigned __int16 v55; // dx
  unsigned __int16 v56; // ax
  unsigned __int16 v57; // dx
  STRSAFE_LPWSTR v58; // r10
  __int16 v59; // r8
  STRSAFE_LPWSTR v60; // r10
  unsigned __int16 v61; // cx
  __int16 v62; // ax
  int v63; // ebx
  WCHAR *v64; // rcx
  unsigned __int16 *v65; // rcx
  __int64 v66; // r10
  unsigned __int16 v67; // dx
  WCHAR *v68; // rcx
  WCHAR *v69; // r9
  WCHAR *j; // r8
  WCHAR v71; // ax
  unsigned __int16 IDATE; // ax
  int v73; // ebx
  WCHAR *v74; // r9
  WCHAR v75; // cx
  __int64 v76; // r11
  WCHAR v77; // dx
  char *v78; // r9
  char *v79; // r10
  WCHAR *i; // r8
  WCHAR *v81; // r12
  int v82; // eax
  int v83; // eax
  int UserOverrideWord; // eax
  __int64 v85; // rax
  __int64 v86; // rdx
  int v87; // eax
  __int16 v88; // cx
  WCHAR v89; // cx
  __int64 v90; // r10
  WCHAR v91; // cx
  __int16 v92; // ax
  __int64 v93; // rdx
  __int64 v94; // rax
  int v95; // ecx
  __int64 v96; // r11
  int v97; // ebx
  __int16 v98; // r10
  __int64 v99; // rax
  int v100; // eax
  __int64 v101; // rax
  int v102; // ecx
  __int64 v103; // r10
  int v104; // r11d
  __int16 v105; // dx
  __int64 v106; // rax
  int v107; // eax
  unsigned __int16 v108; // cx
  int v109; // eax
  int v110; // eax
  int v111; // eax
  __int16 v112; // ax
  unsigned __int16 v113; // cx
  unsigned int v114; // eax
  __int64 FallbackDisplayName; // rax
  __int64 GeoInfoFromRegionName; // rax
  __int16 v117; // dx
  unsigned int StringTableEntry; // eax
  __int64 v119; // rax
  unsigned int *v120; // rax
  int v121; // eax
  __int64 v122; // rax
  __int64 v123; // rax
  unsigned __int16 v124; // ax
  bool v125; // zf
  bool v126; // zf
  bool v127; // zf
  bool v128; // zf
  unsigned int v129; // eax
  __int64 v130; // rax
  bool v131; // zf
  bool v132; // zf
  WCHAR *v133; // r12
  int v134; // eax
  int v135; // eax
  bool v136; // zf
  WCHAR v137; // ax
  int v138; // eax
  int v139; // eax
  bool v140; // zf
  unsigned int v141; // eax
  __int64 v142; // rax
  __int64 v143; // rdx
  __int64 v144; // r8
  __int64 v145; // r9
  unsigned __int16 v146; // cx
  int v147; // eax
  __int16 v148; // cx
  bool v149; // zf
  unsigned int v150; // eax
  __int64 Calendar; // rax
  int v152; // eax
  unsigned __int16 LocaleWordFromArrayInPoolUseDefault; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v154; // [rsp+38h] [rbp-C8h]
  unsigned int v155; // [rsp+40h] [rbp-C0h]
  __int64 v156; // [rsp+48h] [rbp-B8h]
  __int64 v157; // [rsp+50h] [rbp-B0h]
  __int64 v158; // [rsp+58h] [rbp-A8h]
  int v159; // [rsp+60h] [rbp-A0h]
  __int64 v160; // [rsp+68h] [rbp-98h]
  int v161; // [rsp+70h] [rbp-90h]
  unsigned int v162; // [rsp+74h] [rbp-8Ch] BYREF
  STRSAFE_LPWSTR pszDest; // [rsp+78h] [rbp-88h]
  WCHAR String1[4]; // [rsp+80h] [rbp-80h] BYREF
  int v165; // [rsp+88h] [rbp-78h]

  v5 = a4;
  pszDest = a3;
  v155 = 0;
  v6 = a2 & 0xFF00FFFF;
  v159 = 0;
  v7 = a3;
  v162 = *(_DWORD *)a1;
  v8 = 0LL;
  LODWORD(v154) = 0;
  LocaleWordFromArrayInPoolUseDefault = 0;
  StringFromArrayInPool = 0LL;
  UserDefaultCalendarId = 0;
  if ( (a2 & 0xFF0000) == 0 )
    v6 = a2;
  v11 = 0;
  if ( v6 >= 0 )
  {
    IsUserDefaultLocale = NlsIsUserDefaultLocale(a1, a2, 0LL, v7);
    v7 = pszDest;
    v8 = IsUserDefaultLocale;
    v155 = IsUserDefaultLocale;
  }
  v13 = *(_QWORD *)(a1 + 40);
  v14 = *(_QWORD *)(a1 + 32);
  v15 = v6 >= 0;
  v16 = v6 & 0x20000000;
  v160 = *(_QWORD *)(a1 + 56);
  v17 = 1LL;
  v18 = *(_QWORD *)(a1 + 48);
  v157 = v13;
  v156 = v14;
  v158 = v18;
  if ( (v6 & 0x10000000) != 0 )
    v159 = 1;
  v161 = 48;
  v19 = v6 & 0xFFFFFFF;
  String1[0] = 0;
  result = 2LL;
  switch ( v19 )
  {
    case 0x7Au:
      v25 = *(_DWORD *)(a1 + 64) < 3u;
      v26 = 0;
      LODWORD(v21) = v154;
      v27 = 3;
      if ( v25 )
      {
        StringFromArrayInPool = L"dflt";
      }
      else
      {
        v11 = 1;
        StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 4));
        result = 2LL;
      }
      goto LABEL_27;
    case 0x1004u:
      v26 = 10;
      v11 = 2;
      GetACP();
      v31 = *(_WORD *)(v156 + 110);
      LocaleWordFromArrayInPoolUseDefault = v31;
      if ( v31 == 0xFDE9 )
      {
        v87 = UnicodeOnlyLocalesAreUTF8();
        LODWORD(v21) = v154;
        v125 = v87 == 0;
        v88 = 0;
        result = 2LL;
        if ( !v125 )
          v88 = -535;
        LocaleWordFromArrayInPoolUseDefault = v88;
        goto LABEL_26;
      }
LABEL_43:
      if ( !IsValidCodePage(v31) )
      {
        LODWORD(v21) = v154;
        LocaleWordFromArrayInPoolUseDefault = -535;
LABEL_306:
        result = 2LL;
        goto LABEL_26;
      }
      goto LABEL_44;
    case 0x1009u:
      v26 = 10;
      if ( !v15 || !(_DWORD)v8 )
      {
        LODWORD(v21) = v154;
        v11 = 2;
        result = 2LL;
        LocaleWordFromArrayInPoolUseDefault = *(_WORD *)(v13 + 2LL * (unsigned int)(*(_DWORD *)(v14 + 124) + 1));
        goto LABEL_26;
      }
      v11 = 4;
      UserDefaultCalendarId = GetUserDefaultCalendarId(a1, 1LL, v8, v7);
      goto LABEL_49;
  }
  if ( v19 > 0x666 )
  {
    if ( v19 > 0x1001 )
    {
      switch ( v19 )
      {
        case 0x1002u:
          if ( (*(_DWORD *)(a1 + 68) & 0x10000) == 0 )
          {
            v11 = 1;
            v26 = 0;
            StringFromArrayInPool = (WCHAR *)(v160 + 2LL * *(unsigned int *)(v158 + 144));
            goto LABEL_49;
          }
          GetConstructedRegionName(String1);
          goto LABEL_82;
        case 0x1003u:
          v11 = 1;
          if ( !v15 || !v155 )
            goto LABEL_364;
          if ( (unsigned int)GetUserOverrideString(a1, 0, 476, (unsigned int)String1, 86LL, 1) )
            goto LABEL_82;
          v14 = v156;
          v13 = v157;
LABEL_364:
          StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 88), 0LL);
          v26 = 0;
          goto LABEL_49;
        case 0x1005u:
          if ( !v15 || !v155 )
            goto LABEL_462;
          if ( (unsigned int)GetUserOverrideString(a1, 0, 476, (unsigned int)String1, 86LL, 1) )
          {
            StringFromArrayInPool = String1;
          }
          else
          {
            v14 = v156;
            v13 = v157;
LABEL_462:
            StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 88), 0LL);
          }
          LocaleWordFromArrayInPoolUseDefault = 0;
          v26 = 10;
          v11 = 2;
          if ( StringFromArrayInPool == String1 )
          {
            LODWORD(v21) = 86;
          }
          else
          {
            v111 = *StringFromArrayInPool++;
            LODWORD(v21) = v111;
            if ( !v111 )
              goto LABEL_306;
          }
          v90 = 0x82100000001LL;
          while ( 2 )
          {
            v91 = *StringFromArrayInPool;
            if ( !*StringFromArrayInPool )
              goto LABEL_306;
            if ( v91 == 116 )
            {
              result = 2LL;
              LocaleWordFromArrayInPoolUseDefault = 1;
              goto LABEL_26;
            }
            if ( (unsigned __int16)(v91 - 72) > 0x2Bu || !_bittest64(&v90, (unsigned __int16)(v91 - 72)) )
            {
              if ( v91 != 39 )
                goto LABEL_392;
              ++StringFromArrayInPool;
              LODWORD(v21) = v21 - 1;
              v149 = (_DWORD)v21 == 0;
              if ( (int)v21 > 0 )
              {
                do
                {
                  if ( !*StringFromArrayInPool )
                    break;
                  if ( *StringFromArrayInPool == 39 )
                    break;
                  ++StringFromArrayInPool;
                  LODWORD(v21) = v21 - 1;
                }
                while ( (int)v21 > 0 );
                v149 = (_DWORD)v21 == 0;
              }
              if ( !v149 && *StringFromArrayInPool )
              {
LABEL_392:
                ++StringFromArrayInPool;
                LODWORD(v21) = v21 - 1;
                if ( (int)v21 <= 0 )
                {
                  result = 2LL;
                  goto LABEL_26;
                }
                continue;
              }
            }
            goto LABEL_306;
          }
        case 0x1006u:
          v11 = 1;
          if ( v15 && v155 )
          {
            if ( (unsigned int)GetUserOverrideString(a1, 0, 1026, (unsigned int)String1, 86LL, 1) )
              goto LABEL_82;
            v150 = GetUserDefaultCalendarId(a1, v45, v46, v47);
            if ( v150 == 1 )
            {
              StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v157, *(unsigned int *)(v156 + 100), 0LL);
            }
            else
            {
              Calendar = GetCalendar(a1, v150);
              StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(
                                                 qword_18026D220,
                                                 *(unsigned int *)(Calendar + 8),
                                                 0LL);
            }
          }
          else
          {
            StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 100), 0LL);
          }
          goto LABEL_83;
        case 0x1007u:
          v11 = 1;
          StringFromArrayInPool = (WCHAR *)(v160 + 2LL * *(unsigned int *)(v158 + 164));
          goto LABEL_83;
        case 0x1008u:
          v11 = 1;
          StringFromArrayInPool = (WCHAR *)(v160 + 2LL * *(unsigned int *)(v158 + 168));
          goto LABEL_83;
        case 0x100Au:
          v26 = 10;
          v11 = 2;
          if ( v15
            && v155
            && (unsigned int)GetUserOverrideWord(a1, 0LL, 1354LL, &LocaleWordFromArrayInPoolUseDefault)
            && (unsigned __int16)ValidateNumericalRange(LocaleWordFromArrayInPoolUseDefault, 1LL, 118LL) != 0xFFFF )
          {
            goto LABEL_148;
          }
          LocaleWordFromArrayInPoolUseDefault = *(_WORD *)(v158 + 120);
          goto LABEL_350;
        case 0x100Bu:
          v26 = 10;
          v11 = 2;
          LocaleWordFromArrayInPoolUseDefault = GetLocaleWordFromArrayInPoolUseDefault(
                                                  v13,
                                                  *(unsigned int *)(v14 + 124),
                                                  1LL,
                                                  0LL);
          goto LABEL_350;
        case 0x100Cu:
          v26 = 10;
          v11 = 2;
          if ( !v15 || !v155 )
            goto LABEL_465;
          if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1370LL, &LocaleWordFromArrayInPoolUseDefault) )
          {
            if ( (unsigned __int16)ValidateNumericalRange(LocaleWordFromArrayInPoolUseDefault, 0LL, 6LL) != 0xFFFF )
            {
LABEL_148:
              v27 = 3;
              goto LABEL_45;
            }
            v14 = v156;
          }
          else
          {
            v14 = v156;
          }
LABEL_465:
          LODWORD(v21) = v154;
          LocaleWordFromArrayInPoolUseDefault = *(_WORD *)(v14 + 26) - 1;
          result = 2LL;
          if ( LocaleWordFromArrayInPoolUseDefault == 0xFFFF )
            LocaleWordFromArrayInPoolUseDefault = 6;
          goto LABEL_26;
        case 0x100Du:
          v26 = 10;
          v11 = 2;
          if ( !v15 || !v155 )
            goto LABEL_467;
          if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1372LL, &LocaleWordFromArrayInPoolUseDefault)
            && (unsigned __int16)ValidateNumericalRange(LocaleWordFromArrayInPoolUseDefault, 0LL, 2LL) != 0xFFFF )
          {
            goto LABEL_148;
          }
          v14 = v156;
LABEL_467:
          LODWORD(v21) = v154;
          LocaleWordFromArrayInPoolUseDefault = *(_WORD *)(v14 + 28);
          result = 2LL;
          goto LABEL_26;
        case 0x100Eu:
          v93 = *(unsigned int *)(v14 + 204);
          if ( !(_DWORD)v93 || !v159 )
            v93 = *(unsigned int *)(v14 + 196);
          goto LABEL_406;
        case 0x100Fu:
          v93 = *(unsigned int *)(v14 + 208);
          v152 = 0;
          if ( (_DWORD)v93 )
            v152 = v159;
          if ( !v152 )
            v93 = *(unsigned int *)(v14 + 200);
LABEL_406:
          StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v13, v93, 12LL);
          v11 = 1;
          v26 = 0;
          goto LABEL_49;
        case 0x1010u:
          v26 = 10;
          v11 = 2;
          if ( !v15 || !v155 )
            goto LABEL_440;
          if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1360LL, &LocaleWordFromArrayInPoolUseDefault)
            && (unsigned __int16)ValidateNumericalRange(LocaleWordFromArrayInPoolUseDefault, 0LL, 4LL) != 0xFFFF )
          {
            goto LABEL_148;
          }
          v14 = v156;
LABEL_440:
          LODWORD(v21) = v154;
          LocaleWordFromArrayInPoolUseDefault = *(_WORD *)(v14 + 14);
          result = 2LL;
          goto LABEL_26;
        case 0x1011u:
          v26 = 10;
          v11 = 2;
          GetACP();
          v31 = *(_WORD *)(v156 + 114);
          LocaleWordFromArrayInPoolUseDefault = v31;
          if ( v31 != 0xFDE9 )
            goto LABEL_43;
          v147 = UnicodeOnlyLocalesAreUTF8();
          v148 = 2;
          if ( v147 )
            v148 = -535;
          LocaleWordFromArrayInPoolUseDefault = v148;
          goto LABEL_350;
        case 0x1012u:
          v26 = 10;
          v11 = 2;
          GetACP();
          LocaleWordFromArrayInPoolUseDefault = *(_WORD *)(v156 + 116);
          if ( IsValidCodePage(LocaleWordFromArrayInPoolUseDefault) )
          {
            if ( LocaleWordFromArrayInPoolUseDefault == 37 )
            {
              if ( !v16 )
              {
                StringFromArrayInPool = L"037";
                goto LABEL_71;
              }
              result = 2LL;
LABEL_37:
              if ( (int)v5 < 2 )
              {
                if ( !(_DWORD)v5 )
                  return result;
                goto LABEL_832;
              }
              if ( v11 != 1 )
              {
                if ( v11 == 2 )
                  UserDefaultCalendarId = LocaleWordFromArrayInPoolUseDefault;
                goto LABEL_41;
              }
              if ( (unsigned int)NlsConvertStringToIntegerW((__int16 *)StringFromArrayInPool + 1, v26, -1, &v162) )
              {
                UserDefaultCalendarId = v162;
                result = 2LL;
LABEL_41:
                *(_DWORD *)pszDest = UserDefaultCalendarId;
                return result;
              }
LABEL_830:
              SetLastError_0(0x3ECu);
              return 0LL;
            }
          }
          else
          {
            LocaleWordFromArrayInPoolUseDefault = -535;
          }
LABEL_350:
          LODWORD(v21) = v154;
          goto LABEL_351;
        case 0x1013u:
          v146 = *(_WORD *)(a1 + 72);
          if ( v146 == 4096
            || (LODWORD(v21) = GetStringTableEntry(v146, String1, 86, (HIWORD(v162) & 0xF) + 7), !(_DWORD)v21) )
          {
            LODWORD(v21) = GetStringTableEntry(0, String1, 86, 7);
            if ( !(_DWORD)v21 )
            {
              SetLastError_0(0x57u);
              return 0LL;
            }
          }
          StringFromArrayInPool = String1;
          v26 = 0;
          goto LABEL_50;
        case 0x1014u:
          v26 = 10;
          v11 = 2;
          if ( !v15 || !v155 )
            goto LABEL_802;
          if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1362LL, &LocaleWordFromArrayInPoolUseDefault)
            && (unsigned __int16)ValidateNumericalRange(LocaleWordFromArrayInPoolUseDefault, 0LL, 2LL) != 0xFFFF )
          {
            goto LABEL_148;
          }
          v14 = v156;
LABEL_802:
          LocaleWordFromArrayInPoolUseDefault = *(_WORD *)(v14 + 34);
          goto LABEL_350;
        default:
          goto LABEL_830;
      }
    }
    if ( v19 == 4097 )
    {
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
      {
LABEL_477:
        GetConstructedLanguageName(String1);
LABEL_82:
        StringFromArrayInPool = String1;
LABEL_83:
        v26 = 0;
      }
      else
      {
        v11 = 1;
        v26 = 0;
        StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 136));
      }
LABEL_49:
      LODWORD(v21) = v154;
LABEL_50:
      result = 2LL;
      goto LABEL_26;
    }
    if ( v19 != 2457 )
      goto LABEL_830;
    v26 = 10;
    LocaleWordFromArrayInPoolUseDefault = *(_WORD *)(v14 + 112);
    v11 = 2;
    if ( !IsValidCodePage(LocaleWordFromArrayInPoolUseDefault) )
    {
      LODWORD(v21) = v154;
      LocaleWordFromArrayInPoolUseDefault = -535;
      result = 2LL;
      goto LABEL_26;
    }
LABEL_44:
    v27 = 3;
LABEL_45:
    LODWORD(v21) = v154;
    result = 2LL;
    goto LABEL_27;
  }
  if ( v19 == 1638 )
  {
    v26 = 10;
    LocaleWordFromArrayInPoolUseDefault = *(_WORD *)(v14 + 110);
    v11 = 2;
    if ( !IsValidCodePage(LocaleWordFromArrayInPoolUseDefault) )
    {
      LODWORD(v21) = v154;
      LocaleWordFromArrayInPoolUseDefault = -535;
      result = 2LL;
      goto LABEL_26;
    }
    goto LABEL_44;
  }
  v21 = (__int64)&_ImageBase;
  switch ( v19 )
  {
    case 1u:
      v26 = 16;
      LocaleWordFromArrayInPoolUseDefault = **(_WORD **)(a1 + 96);
      if ( ((LocaleWordFromArrayInPoolUseDefault - 3072) & 0xFBFF) != 0 )
        goto LABEL_216;
      if ( v155 )
      {
        LocaleWordFromArrayInPoolUseDefault = 3072;
      }
      else
      {
        v112 = 4096;
LABEL_472:
        LocaleWordFromArrayInPoolUseDefault = v112;
      }
LABEL_216:
      result = 2LL;
      v11 = 2;
LABEL_217:
      LODWORD(v21) = v154;
      goto LABEL_26;
    case 2u:
      if ( !word_18026D360 )
        word_18026D360 = GetSystemDefaultUILanguage();
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        goto LABEL_482;
      v108 = *(_WORD *)(a1 + 72);
      if ( v108 == 4096
        || (LODWORD(v21) = GetStringTableEntry(v108, String1, 86, 0), v154 = (unsigned int)v21, !(_DWORD)v21) )
      {
        FallbackDisplayName = GetFallbackDisplayName(a1);
        LODWORD(v21) = v154;
        v11 = 1;
        StringFromArrayInPool = (WCHAR *)FallbackDisplayName;
        v26 = 0;
        result = 2LL;
      }
      else
      {
        StringFromArrayInPool = String1;
        v26 = 0;
        result = 2LL;
      }
      goto LABEL_26;
    case 3u:
      v39 = IsLocaleLanguageEmpty(a1, 1LL, &_ImageBase, v7);
      LODWORD(v21) = v154;
      v26 = 0;
      v27 = 3;
      if ( v39 )
      {
        StringFromArrayInPool = L"ZZZ";
      }
      else
      {
        v11 = 1;
        StringFromArrayInPool = (WCHAR *)(v157 + 2LL * *(unsigned int *)(v156 + 128));
      }
      result = 2LL;
      goto LABEL_27;
    case 4u:
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
      {
        GetConstructedLanguageName(String1);
        StringFromArrayInPool = String1;
      }
      else
      {
        v11 = 1;
        StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 140));
      }
      goto LABEL_24;
    case 5u:
      v26 = 10;
      v11 = 2;
      if ( v15 )
      {
        if ( v155 )
        {
          if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1350LL, &LocaleWordFromArrayInPoolUseDefault) )
          {
            v92 = ValidateNumericalRange(LocaleWordFromArrayInPoolUseDefault, 0LL, 999LL);
            v17 = 0xFFFFLL;
            if ( v92 != -1 )
              goto LABEL_148;
          }
        }
      }
      if ( (unsigned int)IsLocaleRegionEmpty(a1, v17, v21, v7)
        && (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), String1) )
      {
        GeoInfoFromRegionName = GetGeoInfoFromRegionName(String1);
        if ( !GeoInfoFromRegionName || (v117 = *(_WORD *)(GeoInfoFromRegionName + 78)) == 0 )
LABEL_506:
          v117 = 1;
LABEL_507:
        LocaleWordFromArrayInPoolUseDefault = v117;
      }
      else
      {
        LocaleWordFromArrayInPoolUseDefault = *(_WORD *)(v158 + 30);
      }
      goto LABEL_350;
    case 6u:
      if ( !v15 || !v155 )
        goto LABEL_514;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 172, (unsigned int)String1, 86LL, 1) )
      {
        StringFromArrayInPool = String1;
        goto LABEL_23;
      }
      v17 = 1LL;
LABEL_514:
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
      {
LABEL_515:
        GetConstructedRegionName(String1);
        StringFromArrayInPool = String1;
        goto LABEL_24;
      }
      if ( *(_WORD *)(a1 + 72) != 4096 )
      {
        StringTableEntry = GetStringTableEntry(*(_WORD *)(*(_QWORD *)(a1 + 96) + 72LL), String1, 86, 2);
        v21 = StringTableEntry;
        v154 = StringTableEntry;
        if ( StringTableEntry )
        {
          StringFromArrayInPool = String1;
          goto LABEL_25;
        }
      }
      FallbackRegionDisplayName = GetFallbackRegionDisplayName(a1, v17, v21, v7);
      goto LABEL_22;
    case 7u:
    case 0x68u:
      if ( !(unsigned int)IsLocaleRegionEmpty(a1, 1LL, &_ImageBase, v7) )
      {
        StringFromArrayInPool = (WCHAR *)(v160 + 2LL * *(unsigned int *)(v158 + 180));
        goto LABEL_23;
      }
      v119 = GetGeoInfoFromRegionName(String1);
      StringFromArrayInPool = (WCHAR *)(v119 + 68);
      if ( !v119 )
        StringFromArrayInPool = L"ZZZ";
      goto LABEL_24;
    case 8u:
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        goto LABEL_515;
      v11 = 1;
      StringFromArrayInPool = (WCHAR *)(v160 + 2LL * *(unsigned int *)(v158 + 148));
      goto LABEL_24;
    case 9u:
      v112 = *(_WORD *)(v14 + 108);
      v26 = 16;
      goto LABEL_472;
    case 0xAu:
      v26 = 10;
      v112 = *(_WORD *)(v158 + 30);
      goto LABEL_472;
    case 0xBu:
      v26 = 10;
      v11 = 2;
      GetACP();
      v31 = *(_WORD *)(v156 + 112);
      LocaleWordFromArrayInPoolUseDefault = v31;
      if ( v31 != 0xFDE9 )
        goto LABEL_43;
      v121 = UnicodeOnlyLocalesAreUTF8();
      v117 = 1;
      if ( v121 )
        v117 = -535;
      goto LABEL_507;
    case 0xCu:
      v11 = 1;
      if ( !v15 || !v155 )
        goto LABEL_543;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 334, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v14 = v156;
        v13 = v157;
LABEL_543:
        StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 44));
      }
      goto LABEL_24;
    case 0xDu:
      v26 = 10;
      v11 = 2;
      if ( v15
        && v155
        && (unsigned int)GetUserOverrideWord(a1, 0LL, 1352LL, &LocaleWordFromArrayInPoolUseDefault)
        && (unsigned __int16)ValidateNumericalRange(LocaleWordFromArrayInPoolUseDefault, 0LL, 1LL) != 0xFFFF )
      {
        goto LABEL_148;
      }
      LocaleWordFromArrayInPoolUseDefault = *(_WORD *)(v158 + 32);
      goto LABEL_350;
    case 0xEu:
      v11 = 1;
      if ( !v15 || !v155 )
        goto LABEL_412;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 344, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v14 = v156;
        v13 = v157;
LABEL_412:
        StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 48));
      }
      goto LABEL_24;
    case 0xFu:
      v11 = 1;
      if ( !v15 || !v155 )
        goto LABEL_413;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 354, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v14 = v156;
        v13 = v157;
LABEL_413:
        StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 52));
      }
      goto LABEL_24;
    case 0x10u:
      if ( !v15 || !v155 )
        goto LABEL_414;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 364, (unsigned int)String1, 86LL, 1) )
      {
        LODWORD(v21) = v154;
        StringFromArrayInPool = String1;
        v11 = 1;
        goto LABEL_25;
      }
      v14 = v156;
      v13 = v157;
LABEL_414:
      v94 = *(unsigned int *)(v14 + 36);
      v95 = *(unsigned __int16 *)(v13 + 2 * v94);
      v96 = v13 + 2 * v94;
      if ( (unsigned int)v95 >= 0x27 )
        goto LABEL_832;
      LODWORD(v21) = 0;
      if ( !(_WORD)v95 )
        goto LABEL_419;
      v97 = 0;
      while ( 1 )
      {
        v98 = *(_WORD *)(v96 + 2LL * (int)v21 + 2);
        if ( !v98 )
          break;
        v99 = v97;
        LODWORD(v21) = v21 + 1;
        v97 += 2;
        String1[v99 + 1] = v98 + 48;
        String1[v99] = 59;
        if ( (int)v21 >= v95 )
          goto LABEL_419;
      }
      v95 = -1;
LABEL_419:
      if ( (_DWORD)v21 == v95 )
      {
        v100 = 2 * v21;
        LODWORD(v21) = v21 + 1;
        String1[v100 + 1] = v161;
        String1[v100] = 59;
      }
      StringFromArrayInPool = String1;
      v11 = 1;
      String1[0] = 2 * v21 - 1;
      goto LABEL_25;
    case 0x11u:
      v26 = 10;
      v11 = 2;
      if ( !v15 || !v155 )
        goto LABEL_422;
      if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1356LL, &LocaleWordFromArrayInPoolUseDefault)
        && (unsigned __int16)ValidateNumericalRange(LocaleWordFromArrayInPoolUseDefault, 0LL, 9LL) != 0xFFFF )
      {
        goto LABEL_148;
      }
      v14 = v156;
LABEL_422:
      LODWORD(v21) = v154;
      LocaleWordFromArrayInPoolUseDefault = *(_WORD *)(v14 + 12);
      result = 2LL;
      goto LABEL_26;
    case 0x12u:
      v26 = 10;
      v11 = 2;
      if ( !v15 || !v155 )
        goto LABEL_423;
      if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1358LL, &LocaleWordFromArrayInPoolUseDefault)
        && (unsigned __int16)ValidateNumericalRange(LocaleWordFromArrayInPoolUseDefault, 0LL, 1LL) != 0xFFFF )
      {
        goto LABEL_148;
      }
      v14 = v156;
LABEL_423:
      LODWORD(v21) = v154;
      LocaleWordFromArrayInPoolUseDefault = *(_WORD *)(v14 + 22);
      result = 2LL;
      goto LABEL_26;
    case 0x13u:
      v11 = 1;
      if ( !v15 || !v155 )
        goto LABEL_552;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 386, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v14 = v156;
        v13 = v157;
LABEL_552:
        StringFromArrayInPool = (WCHAR *)GetLocaleInfoNativeDigits(v14, v13, String1, 86LL);
      }
      goto LABEL_24;
    case 0x14u:
      v11 = 1;
      if ( v15 && v155 && (unsigned int)GetUserOverrideString(a1, 0, 1374, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
        goto LABEL_24;
      }
      if ( (unsigned int)IsLocaleRegionEmpty(a1, v17, v21, v7) )
      {
        if ( (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), String1) )
        {
          v122 = GetGeoInfoFromRegionName(String1);
          if ( v122 )
          {
            StringFromArrayInPool = (WCHAR *)(v122 + 88);
            v11 = 0;
            if ( v122 != -88 )
              goto LABEL_556;
          }
        }
      }
      v44 = *(unsigned int *)(v158 + 56);
      goto LABEL_139;
    case 0x15u:
      v11 = 1;
      if ( v15 && v155 && (unsigned int)GetUserOverrideString(a1, 1404, 0, (unsigned int)String1, 86LL, 1) )
      {
        StringFromArrayInPool = String1;
        goto LABEL_24;
      }
      if ( (unsigned int)IsLocaleRegionEmpty(a1, v17, v21, v7) )
      {
        if ( (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), String1) )
        {
          v123 = GetGeoInfoFromRegionName(String1);
          if ( v123 )
          {
            StringFromArrayInPool = (WCHAR *)(v123 + 80);
            v11 = 0;
            if ( v123 != -80 )
            {
LABEL_556:
              v26 = 0;
              goto LABEL_44;
            }
          }
        }
      }
      v44 = *(unsigned int *)(v158 + 160);
LABEL_139:
      v26 = 0;
      LODWORD(v21) = v154;
      StringFromArrayInPool = (WCHAR *)(v160 + 2 * v44);
      result = 2LL;
      goto LABEL_26;
    case 0x16u:
      v11 = 1;
      if ( !v15 || !v155 )
        goto LABEL_426;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 410, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v14 = v156;
        v13 = v157;
LABEL_426:
        StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 60));
      }
      goto LABEL_24;
    case 0x17u:
      v11 = 1;
      if ( !v15 || !v155 )
        goto LABEL_427;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 420, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v14 = v156;
        v13 = v157;
LABEL_427:
        StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 64));
      }
      goto LABEL_24;
    case 0x18u:
      v11 = 1;
      if ( !v15 || !v155 )
        goto LABEL_428;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 430, (unsigned int)String1, 86LL, 1) )
      {
        LODWORD(v21) = v154;
        StringFromArrayInPool = String1;
        goto LABEL_25;
      }
      v14 = v156;
      v13 = v157;
LABEL_428:
      v101 = *(unsigned int *)(v14 + 40);
      v102 = *(unsigned __int16 *)(v13 + 2 * v101);
      v103 = v13 + 2 * v101;
      if ( (unsigned int)v102 >= 0x27 )
        goto LABEL_832;
      LODWORD(v21) = 0;
      if ( !(_WORD)v102 )
        goto LABEL_433;
      v104 = 0;
      while ( 1 )
      {
        v105 = *(_WORD *)(v103 + 2LL * (int)v21 + 2);
        if ( !v105 )
          break;
        v106 = v104;
        LODWORD(v21) = v21 + 1;
        v104 += 2;
        String1[v106 + 1] = v105 + 48;
        String1[v106] = 59;
        if ( (int)v21 >= v102 )
          goto LABEL_433;
      }
      v102 = -1;
LABEL_433:
      if ( (_DWORD)v21 == v102 )
      {
        v107 = 2 * v21;
        LODWORD(v21) = v21 + 1;
        String1[v107 + 1] = v161;
        String1[v107] = 59;
      }
      StringFromArrayInPool = String1;
      String1[0] = 2 * v21 - 1;
LABEL_25:
      v26 = 0;
      result = 2LL;
      goto LABEL_26;
    case 0x19u:
    case 0x1Au:
      v26 = 10;
      v11 = 2;
      if ( v15
        && v155
        && (unsigned int)GetUserOverrideWord(a1, 0LL, 1364LL, &LocaleWordFromArrayInPoolUseDefault)
        && (unsigned __int16)ValidateNumericalRange(LocaleWordFromArrayInPoolUseDefault, 0LL, 9LL) != 0xFFFF )
      {
        goto LABEL_148;
      }
      LODWORD(v21) = v154;
      LocaleWordFromArrayInPoolUseDefault = *(_WORD *)(v158 + 16);
      result = 2LL;
      goto LABEL_26;
    case 0x1Bu:
      v26 = 10;
      v11 = 2;
      if ( !v15 || !v155 )
      {
        v27 = 3;
LABEL_437:
        LODWORD(v21) = v154;
        LocaleWordFromArrayInPoolUseDefault = *(_WORD *)(v14 + 18);
        result = 2LL;
        goto LABEL_27;
      }
      UserOverrideWord = GetUserOverrideWord(a1, 0LL, 1366LL, &LocaleWordFromArrayInPoolUseDefault);
      v27 = 3;
      if ( !UserOverrideWord
        || (unsigned __int16)ValidateNumericalRange(LocaleWordFromArrayInPoolUseDefault, 0LL, 3LL) == 0xFFFF )
      {
        v14 = v156;
        goto LABEL_437;
      }
      goto LABEL_45;
    case 0x1Cu:
      v26 = 10;
      v11 = 2;
      if ( !v15 || !v155 )
        goto LABEL_438;
      if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, &LocaleWordFromArrayInPoolUseDefault)
        && (unsigned __int16)ValidateNumericalRange(LocaleWordFromArrayInPoolUseDefault, 0LL, 15LL) != 0xFFFF )
      {
        goto LABEL_148;
      }
      v14 = v156;
LABEL_438:
      LODWORD(v21) = v154;
      LocaleWordFromArrayInPoolUseDefault = *(_WORD *)(v14 + 20);
      result = 2LL;
      goto LABEL_26;
    case 0x1Du:
      v73 = 0;
      LODWORD(v21) = GetLocaleInfoHelper(a1, (!v15 << 31) + 31, String1, 86LL);
      if ( (_DWORD)v21 )
      {
        v74 = String1;
      }
      else
      {
        v74 = L"M/d/y";
        LODWORD(v21) = 6;
      }
      StringFromArrayInPool = (WCHAR *)&word_1801ADD88;
      v75 = 0;
      if ( (int)v21 <= 0 )
        goto LABEL_287;
      v76 = 0x100000800001LL;
      while ( 1 )
      {
        v77 = *v74;
        if ( (unsigned __int16)(*v74 - 77) <= 0x2Cu )
        {
          if ( _bittest64(&v76, (unsigned __int16)(*v74 - 77)) )
            break;
        }
        if ( v77 == 39 )
        {
          ++v74;
          for ( LODWORD(v21) = v21 - 1; (int)v21 > 0; LODWORD(v21) = v21 - 1 )
          {
            if ( *v74 == 39 )
              break;
            ++v74;
          }
          v75 = 0;
          if ( !(_DWORD)v21 )
            goto LABEL_287;
        }
        ++v74;
        LODWORD(v21) = v21 - 1;
        if ( (int)v21 <= 0 )
        {
LABEL_666:
          v75 = 0;
          goto LABEL_287;
        }
      }
      v78 = (char *)(v74 + 1);
      LocaleWordFromArrayInPoolUseDefault = v77;
      LODWORD(v21) = v21 - 1;
      if ( (int)v21 > 0 )
      {
        while ( *(_WORD *)v78 == LocaleWordFromArrayInPoolUseDefault )
        {
          v78 += 2;
          LODWORD(v21) = v21 - 1;
          if ( (int)v21 <= 0 )
            goto LABEL_666;
        }
      }
      v75 = 0;
      if ( (int)v21 > 0 )
      {
        v79 = v78;
        if ( v78 )
        {
          while ( (unsigned __int16)(*(_WORD *)v78 - 77) > 0x2Cu
               || !_bittest64(&v76, (unsigned __int16)(*(_WORD *)v78 - 77)) )
          {
            if ( *(_WORD *)v78 == 39 )
            {
              v78 += 2;
              LODWORD(v21) = v21 - 1;
              v131 = (_DWORD)v21 == 0;
              if ( (int)v21 > 0 )
              {
                do
                {
                  if ( *(_WORD *)v78 == 39 )
                    break;
                  v78 += 2;
                  LODWORD(v21) = v21 - 1;
                }
                while ( (int)v21 > 0 );
                v131 = (_DWORD)v21 == 0;
              }
              if ( v131 )
                break;
            }
            v78 += 2;
            LODWORD(v21) = v21 - 1;
            if ( (int)v21 <= 0 )
              goto LABEL_666;
          }
          v75 = 0;
          if ( (int)v21 > 0 && (__int64)((v78 - v79) & 0xFFFFFFFFFFFFFFFEuLL) <= 24 )
          {
            for ( i = String1; v79 < v78; v79 += 2 )
            {
              if ( *(_WORD *)v79 == 39 )
              {
                if ( v73 )
                {
                  if ( v79 < v78 - 2 && *((_WORD *)v79 + 1) == 39 )
                  {
                    *i = 39;
                    v79 += 2;
                    ++i;
                  }
                  else
                  {
                    v73 = 0;
                  }
                }
                else
                {
                  v73 = 1;
                }
              }
              else
              {
                *i++ = *(_WORD *)v79;
              }
            }
            *i = 0;
            StringFromArrayInPool = String1;
            v75 = String1[0];
            v21 = i - String1;
            if ( String1[0] == 24180 )
              goto LABEL_682;
          }
        }
      }
LABEL_287:
      if ( v75 != 0xB144 )
        goto LABEL_288;
LABEL_682:
      StringFromArrayInPool = L"/";
LABEL_288:
      v27 = 3;
      v11 = 0;
      v26 = 0;
      result = 2LL;
      if ( !*StringFromArrayInPool )
        LODWORD(v21) = 0;
      goto LABEL_27;
    case 0x1Eu:
      v63 = 0;
      if ( !v15 || !v155 )
        goto LABEL_454;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 476, (unsigned int)String1, 86LL, 1) )
      {
        v64 = String1;
      }
      else
      {
        v14 = v156;
        v13 = v157;
LABEL_454:
        v64 = (WCHAR *)GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 88), 0LL);
      }
      LODWORD(v21) = *v64;
      StringFromArrayInPool = (WCHAR *)&word_1801ADD88;
      v65 = v64 + 1;
      if ( !(_DWORD)v21 )
        goto LABEL_246;
      v66 = 0x82100000001LL;
      while ( 1 )
      {
        v67 = *v65;
        if ( (unsigned __int16)(*v65 - 72) <= 0x2Bu )
        {
          if ( _bittest64(&v66, (unsigned __int16)(*v65 - 72)) )
            break;
        }
        if ( v67 != 39 )
          goto LABEL_837;
        ++v65;
        LODWORD(v21) = v21 - 1;
        v125 = (_DWORD)v21 == 0;
        if ( (int)v21 > 0 )
        {
          do
          {
            if ( *v65 == 39 )
              break;
            ++v65;
            LODWORD(v21) = v21 - 1;
          }
          while ( (int)v21 > 0 );
          v125 = (_DWORD)v21 == 0;
        }
        if ( !v125 )
        {
LABEL_837:
          ++v65;
          LODWORD(v21) = v21 - 1;
          if ( (int)v21 > 0 )
            continue;
        }
        goto LABEL_246;
      }
      v68 = v65 + 1;
      LocaleWordFromArrayInPoolUseDefault = v67;
      LODWORD(v21) = v21 - 1;
      if ( (int)v21 > 0 )
      {
        while ( *v68 == LocaleWordFromArrayInPoolUseDefault )
        {
          ++v68;
          LODWORD(v21) = v21 - 1;
          if ( (int)v21 <= 0 )
            goto LABEL_246;
        }
        v69 = v68;
        if ( v68 )
        {
          while ( (unsigned __int16)(*v68 - 72) > 0x2Bu || !_bittest64(&v66, (unsigned __int16)(*v68 - 72)) )
          {
            if ( *v68 == 39 )
            {
              ++v68;
              LODWORD(v21) = v21 - 1;
              v126 = (_DWORD)v21 == 0;
              if ( (int)v21 > 0 )
              {
                do
                {
                  if ( *v68 == 39 )
                    break;
                  ++v68;
                  LODWORD(v21) = v21 - 1;
                }
                while ( (int)v21 > 0 );
                v126 = (_DWORD)v21 == 0;
              }
              if ( v126 )
                break;
            }
            ++v68;
            LODWORD(v21) = v21 - 1;
            if ( (int)v21 <= 0 )
              goto LABEL_246;
          }
          if ( (int)v21 > 0 )
          {
            for ( j = String1; v69 < v68; ++v69 )
            {
              if ( *v69 == 39 )
              {
                if ( v63 )
                {
                  if ( v69 < v68 - 1 && v69[1] == 39 )
                  {
                    *j = 39;
                    ++v69;
                    ++j;
                  }
                  else
                  {
                    v63 = 0;
                  }
                }
                else
                {
                  v63 = 1;
                }
              }
              else
              {
                *j++ = *v69;
              }
            }
            *j = 0;
            StringFromArrayInPool = String1;
            v21 = j - String1;
          }
        }
      }
LABEL_246:
      v27 = 3;
      v11 = 0;
      v26 = 0;
      result = 2LL;
      if ( !*StringFromArrayInPool )
        LODWORD(v21) = 0;
      goto LABEL_27;
    case 0x1Fu:
      v11 = 1;
      if ( v15 && v155 )
      {
        if ( (unsigned int)GetUserOverrideString(a1, 864, 0, (unsigned int)String1, 86LL, 1) )
        {
          StringFromArrayInPool = String1;
        }
        else
        {
          v129 = GetUserDefaultCalendarId(a1, v41, v42, v43);
          if ( v129 == 1 )
          {
            StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v157, *(unsigned int *)(v156 + 92), 0LL);
          }
          else
          {
            v130 = GetCalendar(a1, v129);
            StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(qword_18026D220, *(unsigned int *)(v130 + 4), 0LL);
          }
        }
      }
      else
      {
        StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 92), 0LL);
      }
      goto LABEL_24;
    case 0x20u:
      v11 = 1;
      if ( v15 && v155 )
      {
        if ( (unsigned int)GetUserOverrideString(a1, 1188, 0, (unsigned int)String1, 86LL, 1) )
        {
          StringFromArrayInPool = String1;
        }
        else
        {
          v141 = GetUserDefaultCalendarId(a1, v22, v23, v24);
          if ( v141 == 1 )
          {
            StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v157, *(unsigned int *)(v156 + 96), 0LL);
          }
          else
          {
            v142 = GetCalendar(a1, v141);
            StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(
                                               qword_18026D220,
                                               *(unsigned int *)(v142 + 12),
                                               0LL);
          }
        }
      }
      else
      {
        StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 96), 0LL);
      }
      goto LABEL_24;
    case 0x21u:
      v26 = 10;
      v11 = 2;
      if ( (unsigned int)GetLocaleInfoHelper(a1, (!v15 << 31) + 31, String1, 86LL) )
        StringFromArrayInPool = String1;
      else
        StringFromArrayInPool = L"y/M/d";
      IDATE = GetIDATE(StringFromArrayInPool);
      LODWORD(v21) = v154;
      LocaleWordFromArrayInPoolUseDefault = IDATE;
      v125 = IDATE == 0xFFFF;
      result = 2LL;
      v27 = 3;
      if ( v125 )
        LocaleWordFromArrayInPoolUseDefault = 0;
      goto LABEL_27;
    case 0x22u:
      v26 = 10;
      v11 = 2;
      if ( v15 )
        v35 = 32;
      else
        v35 = -2147483616;
      if ( (unsigned int)GetLocaleInfoHelper(a1, v35, String1, 86LL) )
        StringFromArrayInPool = String1;
      else
        StringFromArrayInPool = L"d/M/y";
      v36 = GetIDATE(StringFromArrayInPool);
      LODWORD(v21) = v154;
      LocaleWordFromArrayInPoolUseDefault = v36;
      v125 = v36 == 0xFFFF;
      result = 2LL;
      v27 = 3;
      if ( v125 )
        LocaleWordFromArrayInPoolUseDefault = 0;
      goto LABEL_27;
    case 0x23u:
      if ( !v15 || !v155 )
        goto LABEL_455;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 476, (unsigned int)String1, 86LL, 1) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v14 = v156;
        v13 = v157;
LABEL_455:
        StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 88), 0LL);
      }
      v26 = 10;
      LocaleWordFromArrayInPoolUseDefault = 1;
      v11 = 2;
      if ( StringFromArrayInPool == String1 )
      {
        LODWORD(v21) = 86;
      }
      else
      {
        v109 = *StringFromArrayInPool++;
        LODWORD(v21) = v109;
        if ( !v109 )
          goto LABEL_351;
      }
      while ( 1 )
      {
        v71 = *StringFromArrayInPool;
        if ( !*StringFromArrayInPool )
          goto LABEL_351;
        if ( v71 == 104 )
          goto LABEL_259;
        if ( v71 != 72 )
        {
          if ( v71 != 39 )
            goto LABEL_262;
          ++StringFromArrayInPool;
          LODWORD(v21) = v21 - 1;
          v127 = (_DWORD)v21 == 0;
          if ( (int)v21 > 0 )
          {
            do
            {
              if ( !*StringFromArrayInPool )
                break;
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              LODWORD(v21) = v21 - 1;
            }
            while ( (int)v21 > 0 );
            v127 = (_DWORD)v21 == 0;
          }
          if ( !v127 && *StringFromArrayInPool )
          {
LABEL_262:
            ++StringFromArrayInPool;
            LODWORD(v21) = v21 - 1;
            if ( (int)v21 > 0 )
              continue;
          }
        }
        goto LABEL_351;
      }
    case 0x24u:
      v26 = 10;
      if ( !v15 || !v155 )
        goto LABEL_685;
      if ( (unsigned int)GetUserOverrideString(a1, 864, 0, (unsigned int)String1, 86LL, 1) )
      {
        v81 = String1;
      }
      else
      {
        v14 = v156;
        v13 = v157;
LABEL_685:
        v81 = (WCHAR *)GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 92), 0LL);
      }
      v11 = 2;
      LocaleWordFromArrayInPoolUseDefault = 1;
      v82 = *v81;
      StringFromArrayInPool = v81 + 1;
      LODWORD(v21) = v82;
      if ( !v82 )
        goto LABEL_351;
      while ( *StringFromArrayInPool != 121 )
      {
        if ( *StringFromArrayInPool != 39 )
          goto LABEL_838;
        ++StringFromArrayInPool;
        LODWORD(v21) = v21 - 1;
        v132 = (_DWORD)v21 == 0;
        if ( (int)v21 > 0 )
        {
          do
          {
            if ( *StringFromArrayInPool == 39 )
              break;
            ++StringFromArrayInPool;
            LODWORD(v21) = v21 - 1;
          }
          while ( (int)v21 > 0 );
          v132 = (_DWORD)v21 == 0;
        }
        if ( !v132 )
        {
LABEL_838:
          ++StringFromArrayInPool;
          LODWORD(v21) = v21 - 1;
          if ( (int)v21 > 0 )
            continue;
        }
LABEL_351:
        result = 2LL;
        goto LABEL_26;
      }
      ++StringFromArrayInPool;
      LODWORD(v21) = v21 - 1;
      v83 = 0;
      if ( (int)v21 <= 0 )
        goto LABEL_259;
      do
      {
        if ( *StringFromArrayInPool != 121 )
          break;
        ++v83;
        ++StringFromArrayInPool;
        LODWORD(v21) = v21 - 1;
      }
      while ( (int)v21 > 0 );
      if ( v83 > 1 )
        goto LABEL_306;
      LocaleWordFromArrayInPoolUseDefault = 0;
      result = 2LL;
      goto LABEL_26;
    case 0x25u:
      if ( !v15 || !v155 )
        goto LABEL_458;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 476, (unsigned int)String1, 86LL, 1) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v14 = v156;
        v13 = v157;
LABEL_458:
        StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 88), 0LL);
      }
      LocaleWordFromArrayInPoolUseDefault = 0;
      v26 = 10;
      v11 = 2;
      if ( StringFromArrayInPool == String1 )
      {
        LODWORD(v21) = 86;
      }
      else
      {
        v110 = *StringFromArrayInPool++;
        LODWORD(v21) = v110;
        if ( !v110 )
          goto LABEL_306;
      }
      while ( 2 )
      {
        v89 = *StringFromArrayInPool;
        if ( !*StringFromArrayInPool )
          goto LABEL_306;
        if ( ((v89 - 72) & 0xFFDF) == 0 )
        {
          v27 = 3;
          result = 2LL;
          if ( StringFromArrayInPool[1] == v89 )
            LocaleWordFromArrayInPoolUseDefault = 1;
          goto LABEL_27;
        }
        if ( v89 != 39 )
          goto LABEL_395;
        ++StringFromArrayInPool;
        LODWORD(v21) = v21 - 1;
        v128 = (_DWORD)v21 == 0;
        if ( (int)v21 > 0 )
        {
          do
          {
            if ( !*StringFromArrayInPool )
              break;
            if ( *StringFromArrayInPool == 39 )
              break;
            ++StringFromArrayInPool;
            LODWORD(v21) = v21 - 1;
          }
          while ( (int)v21 > 0 );
          v128 = (_DWORD)v21 == 0;
        }
        if ( !v128 && *StringFromArrayInPool )
        {
LABEL_395:
          ++StringFromArrayInPool;
          LODWORD(v21) = v21 - 1;
          if ( (int)v21 <= 0 )
          {
            result = 2LL;
            goto LABEL_26;
          }
          continue;
        }
        goto LABEL_306;
      }
    case 0x26u:
      v26 = 10;
      if ( !v15 || !v155 )
        goto LABEL_698;
      if ( (unsigned int)GetUserOverrideString(a1, 864, 0, (unsigned int)String1, 86LL, 1) )
      {
        v133 = String1;
      }
      else
      {
        v14 = v156;
        v13 = v157;
LABEL_698:
        v133 = (WCHAR *)GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 92), 0LL);
      }
      v11 = 2;
      LocaleWordFromArrayInPoolUseDefault = 1;
      v134 = *v133;
      StringFromArrayInPool = v133 + 1;
      LODWORD(v21) = v134;
      if ( !v134 )
        goto LABEL_306;
      while ( 2 )
      {
        if ( *StringFromArrayInPool == 100 )
        {
          ++StringFromArrayInPool;
          LODWORD(v21) = v21 - 1;
          v135 = 0;
          if ( (int)v21 <= 0 )
            goto LABEL_259;
          do
          {
            if ( *StringFromArrayInPool != 100 )
              break;
            ++v135;
            ++StringFromArrayInPool;
            LODWORD(v21) = v21 - 1;
          }
          while ( (int)v21 > 0 );
          if ( !v135 )
          {
LABEL_259:
            LocaleWordFromArrayInPoolUseDefault = 0;
            result = 2LL;
            goto LABEL_26;
          }
          if ( v135 == 1 )
            goto LABEL_306;
LABEL_714:
          if ( (int)v21 <= 0 )
            goto LABEL_306;
          continue;
        }
        break;
      }
      if ( *StringFromArrayInPool != 39 )
        goto LABEL_713;
      ++StringFromArrayInPool;
      LODWORD(v21) = v21 - 1;
      v136 = (_DWORD)v21 == 0;
      if ( (int)v21 > 0 )
      {
        do
        {
          if ( *StringFromArrayInPool == 39 )
            break;
          ++StringFromArrayInPool;
          LODWORD(v21) = v21 - 1;
        }
        while ( (int)v21 > 0 );
        v136 = (_DWORD)v21 == 0;
      }
      if ( !v136 )
      {
LABEL_713:
        ++StringFromArrayInPool;
        LODWORD(v21) = v21 - 1;
        goto LABEL_714;
      }
      goto LABEL_306;
    case 0x27u:
      v26 = 10;
      if ( !v15 || !v155 )
        goto LABEL_730;
      if ( (unsigned int)GetUserOverrideString(a1, 864, 0, (unsigned int)String1, 86LL, 1) )
      {
        StringFromArrayInPool = String1;
        LocaleWordFromArrayInPoolUseDefault = 1;
LABEL_720:
        LODWORD(v21) = 86;
        goto LABEL_721;
      }
      v14 = v156;
      v13 = v157;
LABEL_730:
      StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 92), 0LL);
      LocaleWordFromArrayInPoolUseDefault = 1;
      if ( StringFromArrayInPool == String1 )
        goto LABEL_720;
      v139 = *StringFromArrayInPool++;
      LODWORD(v21) = v139;
      if ( !v139 )
        goto LABEL_745;
      break;
    case 0x28u:
      v11 = 1;
      if ( !v15 || !v155 )
        goto LABEL_461;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 800, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v14 = v156;
        v13 = v157;
LABEL_461:
        StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 76));
      }
      goto LABEL_24;
    case 0x29u:
      v11 = 1;
      if ( !v15 || !v155 )
        goto LABEL_407;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 832, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v14 = v156;
        v13 = v157;
LABEL_407:
        StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 80));
      }
      goto LABEL_24;
    case 0x2Au:
    case 0x2Bu:
    case 0x2Cu:
    case 0x2Du:
    case 0x2Eu:
    case 0x2Fu:
      FallbackRegionDisplayName = GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 188), v19 - 41);
      goto LABEL_22;
    case 0x30u:
      FallbackRegionDisplayName = GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 188), 0LL);
      goto LABEL_22;
    case 0x31u:
    case 0x32u:
    case 0x33u:
    case 0x34u:
    case 0x35u:
    case 0x36u:
      FallbackRegionDisplayName = GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 192), v19 - 48);
      goto LABEL_22;
    case 0x37u:
      FallbackRegionDisplayName = GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 192), 0LL);
      goto LABEL_22;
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
      v28 = *(unsigned int *)(v14 + 204);
      if ( !(_DWORD)v28 || !v159 )
        v28 = *(unsigned int *)(v14 + 196);
      FallbackRegionDisplayName = GetStringFromArrayInPool(v13, v28, v19 - 56);
      goto LABEL_22;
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
      v37 = *(unsigned int *)(v14 + 208);
      if ( !(_DWORD)v37 || !v159 )
        v37 = *(unsigned int *)(v14 + 200);
      FallbackRegionDisplayName = GetStringFromArrayInPool(v13, v37, v19 - 68);
      goto LABEL_22;
    case 0x50u:
      v11 = 1;
      if ( !v15 || !v155 )
        goto LABEL_573;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 452, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v14 = v156;
        v13 = v157;
LABEL_573:
        StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 68));
      }
      goto LABEL_24;
    case 0x51u:
      v11 = 1;
      if ( !v15 || !v155 )
        goto LABEL_439;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 464, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v14 = v156;
        v13 = v157;
LABEL_439:
        StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 72));
      }
      goto LABEL_24;
    case 0x52u:
      v26 = 10;
      v11 = 2;
      if ( !v15 || !v155 )
        goto LABEL_576;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, &LocaleWordFromArrayInPoolUseDefault)
        || (unsigned __int16)ValidateNumericalRange(LocaleWordFromArrayInPoolUseDefault, 0LL, 15LL) == 0xFFFF )
      {
        v14 = v156;
LABEL_576:
        v50 = *(_WORD *)(v14 + 20);
      }
      else
      {
        v50 = LocaleWordFromArrayInPoolUseDefault;
      }
      if ( v50 )
      {
        switch ( v50 )
        {
          case 1u:
          case 6u:
          case 9u:
          case 0xDu:
          case 0xEu:
            break;
          case 2u:
          case 7u:
          case 0xAu:
          case 0xCu:
            goto LABEL_579;
          case 3u:
          case 0xBu:
            goto LABEL_578;
          default:
            goto LABEL_506;
        }
      }
LABEL_187:
      LODWORD(v21) = v154;
      v27 = 3;
      LocaleWordFromArrayInPoolUseDefault = 3;
      result = 2LL;
      goto LABEL_27;
    case 0x53u:
      v26 = 10;
      v11 = 2;
      if ( !v15 || !v155 )
        goto LABEL_581;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, &LocaleWordFromArrayInPoolUseDefault)
        || (unsigned __int16)ValidateNumericalRange(LocaleWordFromArrayInPoolUseDefault, 0LL, 15LL) == 0xFFFF )
      {
        v14 = v156;
LABEL_581:
        v51 = *(_WORD *)(v14 + 20);
      }
      else
      {
        v51 = LocaleWordFromArrayInPoolUseDefault;
      }
      if ( v51 )
      {
        switch ( v51 )
        {
          case 1u:
          case 6u:
          case 9u:
          case 0xDu:
            goto LABEL_187;
          case 2u:
          case 7u:
          case 0xAu:
          case 0xCu:
LABEL_579:
            LocaleWordFromArrayInPoolUseDefault = 4;
            goto LABEL_350;
          case 3u:
          case 0xBu:
LABEL_578:
            result = 2LL;
            LocaleWordFromArrayInPoolUseDefault = 2;
            goto LABEL_217;
          case 4u:
          case 0xEu:
          case 0xFu:
            break;
          default:
            goto LABEL_506;
        }
      }
      LODWORD(v21) = v154;
      LocaleWordFromArrayInPoolUseDefault = 0;
      result = 2LL;
      goto LABEL_26;
    case 0x54u:
      v26 = 10;
      v11 = 2;
      if ( v15 && v155 )
      {
        v48 = GetUserOverrideWord(a1, 0LL, 1366LL, &LocaleWordFromArrayInPoolUseDefault);
        v27 = 3;
        if ( v48 && (unsigned __int16)ValidateNumericalRange(LocaleWordFromArrayInPoolUseDefault, 0LL, 3LL) != 0xFFFF )
        {
          v49 = LocaleWordFromArrayInPoolUseDefault;
          goto LABEL_180;
        }
        v14 = v156;
      }
      else
      {
        v27 = 3;
      }
      v49 = *(_WORD *)(v14 + 18);
LABEL_180:
      LODWORD(v21) = v154;
      LocaleWordFromArrayInPoolUseDefault = ((v49 - 1) & 0xFFFD) != 0;
      result = 2LL;
      goto LABEL_27;
    case 0x55u:
      v26 = 10;
      v11 = 2;
      if ( v15 && v155 )
      {
        v52 = GetUserOverrideWord(a1, 0LL, 1366LL, &LocaleWordFromArrayInPoolUseDefault);
        v27 = 3;
        if ( v52 && (unsigned __int16)ValidateNumericalRange(LocaleWordFromArrayInPoolUseDefault, 0LL, 3LL) != 0xFFFF )
        {
          v53 = LocaleWordFromArrayInPoolUseDefault;
          goto LABEL_200;
        }
        v14 = v156;
      }
      else
      {
        v27 = 3;
      }
      v53 = *(_WORD *)(v14 + 18);
LABEL_200:
      LODWORD(v21) = v154;
      LocaleWordFromArrayInPoolUseDefault = v53 >= 2u;
      result = 2LL;
      goto LABEL_27;
    case 0x56u:
      v26 = 10;
      v11 = 2;
      if ( !v15 || !v155 )
        goto LABEL_590;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, &LocaleWordFromArrayInPoolUseDefault)
        || (unsigned __int16)ValidateNumericalRange(LocaleWordFromArrayInPoolUseDefault, 0LL, 15LL) == 0xFFFF )
      {
        v14 = v156;
LABEL_590:
        v54 = *(_WORD *)(v14 + 20);
      }
      else
      {
        v54 = LocaleWordFromArrayInPoolUseDefault;
      }
      v55 = v54 < 4u || v54 > 8u && v54 != 10 && v54 != 13 && v54 != 15;
      LODWORD(v21) = v154;
      result = 2LL;
      LocaleWordFromArrayInPoolUseDefault = v55;
      goto LABEL_26;
    case 0x57u:
      v26 = 10;
      v11 = 2;
      if ( !v15 || !v155 )
        goto LABEL_597;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, &LocaleWordFromArrayInPoolUseDefault)
        || (unsigned __int16)ValidateNumericalRange(LocaleWordFromArrayInPoolUseDefault, 0LL, 15LL) == 0xFFFF )
      {
        v14 = v156;
LABEL_597:
        v56 = *(_WORD *)(v14 + 20);
      }
      else
      {
        v56 = LocaleWordFromArrayInPoolUseDefault;
      }
      LODWORD(v21) = v154;
      v57 = v56 >= 8u;
      result = 2LL;
      LocaleWordFromArrayInPoolUseDefault = v57;
      goto LABEL_26;
    case 0x58u:
      if ( v16 )
        goto LABEL_830;
      if ( !(_DWORD)v5 )
        return 16LL;
      if ( (int)v5 < 16 )
        goto LABEL_832;
      v85 = *(unsigned int *)(v14 + 172);
      if ( (_DWORD)v85 )
        v86 = v13 + 2 * v85;
      else
        v86 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL)
            + 2LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL) + 172LL);
      memmove_0(v7, (const void *)(v86 + 2), 0x20uLL);
      return 16LL;
    case 0x59u:
      if ( !(unsigned int)IsLocaleLanguageEmpty(a1, 1LL, &_ImageBase, v7) )
      {
        StringFromArrayInPool = (WCHAR *)(v157 + 2LL * *(unsigned int *)(v156 + 132));
        goto LABEL_23;
      }
      GetLanguageName(*(_QWORD *)(a1 + 8), String1);
      goto LABEL_82;
    case 0x5Au:
      if ( !(unsigned int)IsLocaleRegionEmpty(a1, 1LL, &_ImageBase, v7) )
      {
        StringFromArrayInPool = (WCHAR *)(v160 + 2LL * *(unsigned int *)(v158 + 156));
        goto LABEL_23;
      }
      GetRegionName(*(_QWORD *)(a1 + 8), String1);
      StringFromArrayInPool = String1;
      goto LABEL_24;
    case 0x5Bu:
      v26 = 10;
      v11 = 4;
      if ( (unsigned int)IsLocaleRegionEmpty(a1, 1LL, &_ImageBase, v7)
        && (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), String1) )
      {
        v120 = (unsigned int *)GetGeoInfoFromRegionName(String1);
        LODWORD(v21) = v154;
        v27 = 3;
        if ( v120 )
          UserDefaultCalendarId = *v120;
        else
          UserDefaultCalendarId = 39070;
        result = 2LL;
      }
      else
      {
        v25 = *(_DWORD *)(a1 + 64) < 5u;
        LODWORD(v21) = v154;
        v27 = 3;
        if ( v25 )
          UserDefaultCalendarId = *(unsigned __int16 *)(v158 + 118);
        else
          UserDefaultCalendarId = *(_DWORD *)(v158 + 308);
        result = 2LL;
      }
      goto LABEL_27;
    case 0x5Cu:
      StringFromArrayInPool = *(WCHAR **)(a1 + 24);
      v26 = 0;
      LODWORD(v21) = v154;
      result = 2LL;
      goto LABEL_26;
    case 0x5Du:
      v11 = 1;
      StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 104), 0LL);
      goto LABEL_24;
    case 0x5Eu:
      v11 = 1;
      StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 296));
      goto LABEL_24;
    case 0x60u:
    case 0x61u:
    case 0x62u:
    case 0x63u:
    case 0x64u:
    case 0x65u:
    case 0x66u:
      FallbackRegionDisplayName = GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 284), (v19 - 95) % 7);
      goto LABEL_22;
    case 0x67u:
      if ( (unsigned int)IsLocaleLanguageEmpty(a1, 1LL, &_ImageBase, v7) )
      {
        GetLanguageName(*(_QWORD *)(a1 + 8), String1);
        StringFromArrayInPool = String1;
        goto LABEL_24;
      }
      StringFromArrayInPool = (WCHAR *)(v157 + 2LL * *(unsigned int *)(v156 + 176));
      goto LABEL_23;
    case 0x69u:
      v11 = 1;
      StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 248));
      goto LABEL_24;
    case 0x6Au:
      v11 = 1;
      StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 252));
      goto LABEL_24;
    case 0x6Bu:
      v11 = 1;
      StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 256));
      goto LABEL_24;
    case 0x6Cu:
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) == 0 )
        goto LABEL_369;
      if ( (unsigned int)GetScriptName(*(_QWORD *)(a1 + 8), String1, &_ImageBase, v7) )
      {
        v165 = 59;
        StringFromArrayInPool = String1;
      }
      else
      {
        v14 = v156;
        v13 = v157;
LABEL_369:
        v11 = 1;
        StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 300));
      }
      goto LABEL_24;
    case 0x6Du:
      StringFromArrayInPool = *(WCHAR **)(a1 + 16);
      goto LABEL_24;
    case 0x6Eu:
      v11 = 1;
      StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 276));
      goto LABEL_24;
    case 0x6Fu:
      if ( !word_18026D360 )
      {
        word_18026D360 = GetSystemDefaultUILanguage();
        v17 = 1LL;
      }
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        goto LABEL_477;
      v113 = *(_WORD *)(a1 + 72);
      if ( v113 != 4096 )
      {
        v114 = GetStringTableEntry(v113, String1, 86, 1);
        v21 = v114;
        v154 = v114;
        if ( v114 )
        {
          StringFromArrayInPool = String1;
          v26 = 0;
          result = 2LL;
          goto LABEL_26;
        }
      }
      FallbackRegionDisplayName = GetFallbackLanguageName(a1, v17, v21, v7);
LABEL_22:
      StringFromArrayInPool = (WCHAR *)FallbackRegionDisplayName;
LABEL_23:
      v11 = 1;
LABEL_24:
      LODWORD(v21) = v154;
      goto LABEL_25;
    case 0x70u:
      v26 = 10;
      v11 = 2;
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
      {
        v40 = DeriveReadingLayout(*(_QWORD *)(a1 + 8), 1LL, &_ImageBase, v7);
      }
      else if ( *(_DWORD *)(a1 + 64) < 3u || (v40 = *(_WORD *)(v14 + 226), v40 > 3u) )
      {
        v40 = *(__int16 *)(v14 + 226) < 0;
      }
      LODWORD(v21) = v154;
      LocaleWordFromArrayInPoolUseDefault = v40;
      result = 2LL;
      goto LABEL_26;
    case 0x71u:
      LocaleWordFromArrayInPoolUseDefault = (unsigned int)IsNeutralLocale(a1, 1LL, &_ImageBase, v7) != 0;
      goto LABEL_174;
    case 0x72u:
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        goto LABEL_482;
      v11 = 1;
      StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 236));
      goto LABEL_83;
    case 0x73u:
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
      {
LABEL_482:
        GetConstructedLocaleName(String1);
        LODWORD(v21) = v154;
        StringFromArrayInPool = String1;
        result = 2LL;
        v26 = 0;
        goto LABEL_26;
      }
      v11 = 1;
      StringFromArrayInPool = (WCHAR *)(v160 + 2LL * *(unsigned int *)(v158 + 240));
      goto LABEL_83;
    case 0x74u:
      v26 = 10;
      LocaleWordFromArrayInPoolUseDefault = *(_WORD *)(v14 + 220);
      v11 = 2;
      goto LABEL_350;
    case 0x75u:
      v11 = 2;
      LODWORD(v21) = v154;
      v26 = 10;
      LocaleWordFromArrayInPoolUseDefault = *(_WORD *)(v14 + 222);
      result = 2LL;
      goto LABEL_26;
    case 0x76u:
      v11 = 1;
      StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 244));
      goto LABEL_24;
    case 0x77u:
      StringFromArrayInPool = (WCHAR *)"0 ";
      goto LABEL_24;
    case 0x78u:
      v11 = 1;
      if ( v15 && v155 )
      {
        GetUserDefaultCalendarId(a1, 1LL, &_ImageBase, v7);
        v14 = v156;
        v13 = v157;
      }
      if ( *(_DWORD *)(a1 + 64) >= 6u )
        StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 320), 0LL);
      else
        StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 260));
      goto LABEL_24;
    case 0x79u:
      v11 = 1;
      if ( !v15 || !v155 )
        goto LABEL_604;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 638, (unsigned int)String1, 86LL, 1) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v14 = v156;
        v13 = v157;
LABEL_604:
        StringFromArrayInPool = (WCHAR *)GetStringFromArrayInPool(v13, *(unsigned int *)(v14 + 280), 0LL);
      }
      goto LABEL_24;
    case 0x7Bu:
      v26 = 0;
      LODWORD(v21) = v154;
      StringFromArrayInPool = *(WCHAR **)(*(_QWORD *)(a1 + 96) + 24LL);
      result = 2LL;
      goto LABEL_26;
    case 0x7Cu:
      if ( v15 && v155 )
      {
        GetUserDefaultCalendarId(a1, 1LL, &_ImageBase, v7);
        GetUserDefaultCalendarId(a1, v143, v144, v145);
        v14 = v156;
        v13 = v157;
      }
      v25 = *(_DWORD *)(a1 + 64) < 4u;
      v26 = 0;
      LODWORD(v21) = v154;
      v27 = 3;
      if ( v25 )
      {
        StringFromArrayInPool = L"dddd, MMMM dd";
      }
      else
      {
        v11 = 1;
        StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 304));
      }
      result = 2LL;
      goto LABEL_27;
    case 0x7Du:
      LocaleWordFromArrayInPoolUseDefault = (*(_DWORD *)(a1 + 68) & 0x10000) != 0;
LABEL_174:
      LODWORD(v21) = v154;
      result = 2LL;
      v11 = 2;
      v26 = 10;
      goto LABEL_26;
    case 0x7Eu:
      v25 = *(_DWORD *)(a1 + 64) < 6u;
      v26 = 0;
      LODWORD(v21) = v154;
      v27 = 3;
      if ( v25 )
      {
        StringFromArrayInPool = L"a";
      }
      else
      {
        v11 = 1;
        StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 312));
      }
      result = 2LL;
      goto LABEL_27;
    case 0x7Fu:
      v25 = *(_DWORD *)(a1 + 64) < 6u;
      v26 = 0;
      LODWORD(v21) = v154;
      v27 = 3;
      if ( v25 )
      {
        StringFromArrayInPool = L"p";
      }
      else
      {
        v11 = 1;
        StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 316));
      }
      result = 2LL;
      goto LABEL_27;
    case 0x80u:
      v26 = 10;
      v11 = 2;
      if ( *(_DWORD *)(a1 + 64) >= 7u )
        v124 = *(_WORD *)(v14 + 224);
      else
        v124 = *(_WORD *)(v14 + 20);
      LocaleWordFromArrayInPoolUseDefault = v124;
      goto LABEL_350;
    case 0x81u:
      v25 = *(_DWORD *)(a1 + 64) < 7u;
      v26 = 0;
      LODWORD(v21) = v154;
      v27 = 3;
      if ( v25 )
      {
        StringFromArrayInPool = L"k0-Windows-US";
      }
      else
      {
        v11 = 1;
        StringFromArrayInPool = (WCHAR *)(v13 + 2LL * *(unsigned int *)(v14 + 324));
      }
      result = 2LL;
      goto LABEL_27;
    default:
      goto LABEL_830;
  }
  while ( 1 )
  {
LABEL_721:
    v137 = *StringFromArrayInPool;
    if ( !*StringFromArrayInPool )
      goto LABEL_745;
    if ( v137 == 77 )
      break;
    if ( v137 == 39 )
    {
      ++StringFromArrayInPool;
      LODWORD(v21) = v21 - 1;
      v140 = (_DWORD)v21 == 0;
      if ( (int)v21 > 0 )
      {
        do
        {
          if ( !*StringFromArrayInPool )
            break;
          if ( *StringFromArrayInPool == 39 )
            break;
          ++StringFromArrayInPool;
          LODWORD(v21) = v21 - 1;
        }
        while ( (int)v21 > 0 );
        v140 = (_DWORD)v21 == 0;
      }
      if ( v140 || !*StringFromArrayInPool )
        goto LABEL_745;
    }
    ++StringFromArrayInPool;
    LODWORD(v21) = v21 - 1;
LABEL_742:
    if ( (int)v21 <= 0 )
      goto LABEL_745;
  }
  ++StringFromArrayInPool;
  LODWORD(v21) = v21 - 1;
  v138 = 0;
  if ( (int)v21 > 0 )
  {
    do
    {
      if ( *StringFromArrayInPool != 77 )
        break;
      ++v138;
      ++StringFromArrayInPool;
      LODWORD(v21) = v21 - 1;
    }
    while ( (int)v21 > 0 );
    if ( v138 )
    {
      if ( v138 == 1 )
        goto LABEL_745;
      goto LABEL_742;
    }
  }
  LocaleWordFromArrayInPoolUseDefault = 0;
LABEL_745:
  result = 2LL;
  v11 = 2;
LABEL_26:
  v27 = 3;
LABEL_27:
  if ( v16 )
  {
    if ( !v26 )
      goto LABEL_830;
    goto LABEL_37;
  }
  if ( ((v11 - 2) & 0xFFFFFFFD) == 0 )
  {
    if ( v26 == 16 )
    {
      if ( (_DWORD)v5 )
      {
        if ( (int)v5 < 5 )
          goto LABEL_832;
        v58 = pszDest;
        v59 = v161;
        pszDest[4] = 0;
        v60 = v58 + 3;
        do
        {
          --v60;
          v61 = LocaleWordFromArrayInPoolUseDefault & 0xF;
          v62 = 87;
          if ( v61 < 0xAu )
            v62 = v59;
          LocaleWordFromArrayInPoolUseDefault >>= 4;
          --v27;
          v60[1] = v61 + v62;
        }
        while ( v27 >= 0 );
      }
      return 5LL;
    }
    if ( v11 == 2 )
      UserDefaultCalendarId = LocaleWordFromArrayInPoolUseDefault;
    v32 = UserDefaultCalendarId;
    for ( k = 2; v32 >= 10; v32 /= 10 )
      ++k;
    if ( (_DWORD)v5 )
    {
      if ( (int)v5 < k )
        goto LABEL_832;
      v34 = pszDest;
      pszDest[k - 1] = 0;
      if ( k == 2 )
      {
        result = 2LL;
        *v34 = UserDefaultCalendarId + 48;
        return result;
      }
      for ( m = k - 2; m >= 0; UserDefaultCalendarId /= 0xAu )
        v34[m--] = UserDefaultCalendarId % 0xA + 48;
    }
    return (unsigned int)k;
  }
  if ( v11 )
  {
    LODWORD(v21) = *StringFromArrayInPool++;
    goto LABEL_31;
  }
  if ( !(_DWORD)v21 )
LABEL_71:
    LODWORD(v21) = NlsStrLenW(StringFromArrayInPool);
LABEL_31:
  v30 = v21 + 1;
  if ( !(_DWORD)v5 )
    return v30;
  if ( (int)v5 < (int)v30 )
  {
LABEL_832:
    SetLastError_0(0x7Au);
    return 0LL;
  }
  if ( StringCchCopyNW(pszDest, v5, StringFromArrayInPool, (int)v21) >= 0 )
    return v30;
  return 0LL;
}
