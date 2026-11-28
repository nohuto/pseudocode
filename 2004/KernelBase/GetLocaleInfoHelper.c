/*
 * XREFs of GetLocaleInfoHelper @ 0x18001EE60
 * Callers:
 *     IsValidCalendarType @ 0x180018634 (IsValidCalendarType.c)
 *     Internal_EnumCalendarInfo @ 0x1800187C0 (Internal_EnumCalendarInfo.c)
 *     GetCalendarInfoWorker @ 0x18001CCC0 (GetCalendarInfoWorker.c)
 *     GetLocaleInfoW @ 0x18001D290 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x18001D3C0 (CompareStringA.c)
 *     GetLocaleInfoEx @ 0x18001EBA0 (GetLocaleInfoEx.c)
 *     GetLocaleInfoHelper @ 0x18001EE60 (GetLocaleInfoHelper.c)
 *     NlsSetSingleOverride @ 0x1800CB220 (NlsSetSingleOverride.c)
 *     SetLocaleInfoHelper @ 0x1800CBBC8 (SetLocaleInfoHelper.c)
 * Callees:
 *     GetUserDefaultUILanguage @ 0x180013450 (GetUserDefaultUILanguage.c)
 *     GetCalendar @ 0x1800186E0 (GetCalendar.c)
 *     OpenRegistryInternationalKeyWrapper @ 0x1800190C8 (OpenRegistryInternationalKeyWrapper.c)
 *     NlsUpdateCacheInfo @ 0x180019168 (NlsUpdateCacheInfo.c)
 *     UpdateNlsInfoCache @ 0x180019528 (UpdateNlsInfoCache.c)
 *     GetStringFromArrayInPool @ 0x18001A6D8 (GetStringFromArrayInPool.c)
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     GetNlsTebCache @ 0x18001B200 (GetNlsTebCache.c)
 *     GetIDATE @ 0x18001B784 (GetIDATE.c)
 *     NlsStrLenW @ 0x18001CC1C (NlsStrLenW.c)
 *     GetLocaleInfoHelper @ 0x18001EE60 (GetLocaleInfoHelper.c)
 *     GetCurrentNlsCache @ 0x180021750 (GetCurrentNlsCache.c)
 *     WaitForSingleObjectEx @ 0x1800219D0 (WaitForSingleObjectEx.c)
 *     GetUserOverrideString @ 0x1800232F0 (GetUserOverrideString.c)
 *     GetFileAttributesW @ 0x18002BF50 (GetFileAttributesW.c)
 *     OpenRegistryInternationalKey @ 0x180032A3C (OpenRegistryInternationalKey.c)
 *     NlsConvertStringToIntegerW @ 0x180040A18 (NlsConvertStringToIntegerW.c)
 *     GetCPFileNameFromRegistry @ 0x1800428C0 (GetCPFileNameFromRegistry.c)
 *     IsValidCodePage @ 0x180043C90 (IsValidCodePage.c)
 *     IsCPHashNodeLoaded @ 0x180043E0C (IsCPHashNodeLoaded.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180044860 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetSystemDirectoryW @ 0x180044F90 (GetSystemDirectoryW.c)
 *     GetStringTableEntry @ 0x1800487E0 (GetStringTableEntry.c)
 *     CreateEventW @ 0x180062880 (CreateEventW.c)
 *     GetUserOverrideWord @ 0x18006AA00 (GetUserOverrideWord.c)
 *     NlsInitIsInteractiveUserProcess @ 0x180072774 (NlsInitIsInteractiveUserProcess.c)
 *     GetSystemDefaultUILanguage @ 0x180079100 (GetSystemDefaultUILanguage.c)
 *     GetRegionName @ 0x18007983C (GetRegionName.c)
 *     UnicodeOnlyLocalesAreUTF8 @ 0x18008BA78 (UnicodeOnlyLocalesAreUTF8.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memmove_0 @ 0x180092483 (memmove_0.c)
 *     GetLocaleInfoNativeDigits @ 0x1800C998C (GetLocaleInfoNativeDigits.c)
 *     DeriveReadingLayout @ 0x1800CA204 (DeriveReadingLayout.c)
 *     GetConstructedLanguageName @ 0x1800CA444 (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800CA628 (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800CA854 (GetConstructedRegionName.c)
 *     GetFallbackDisplayName @ 0x1800CABE0 (GetFallbackDisplayName.c)
 *     GetLanguageName @ 0x1800CAC24 (GetLanguageName.c)
 *     GetScriptName @ 0x1800CADD0 (GetScriptName.c)
 *     GetUserDefaultCalendarId @ 0x1800CAEA0 (GetUserDefaultCalendarId.c)
 *     GetGeoInfoFromRegionName @ 0x1800D6E60 (GetGeoInfoFromRegionName.c)
 */

__int64 __fastcall GetLocaleInfoHelper(__int64 a1, __int64 a2, _WORD *a3, int a4)
{
  HANDLE *NlsTebCache; // r14
  _WORD *v6; // rbx
  int v7; // esi
  __int64 v8; // r8
  _BOOL8 v9; // rcx
  wchar_t *StringFromArrayInPool; // rdi
  unsigned __int16 v11; // r13
  unsigned int v12; // r12d
  __int64 IsImpersonating; // rcx
  int IsInteractiveUserProcess; // eax
  __int64 v15; // r10
  int v16; // r14d
  _DWORD *v17; // r9
  __int64 v18; // rsi
  IMAGE_DOS_HEADER *v19; // rdx
  int v20; // esi
  __int64 CurrentNlsCache; // rdi
  char *v22; // rdx
  __int64 v23; // rax
  __int64 v24; // r8
  __int64 v25; // rsi
  int v26; // r10d
  signed __int64 v27; // rdx
  WCHAR *v28; // rcx
  WCHAR v29; // ax
  int v30; // r8d
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned int i; // r9d
  int v35; // r8d
  __int64 v36; // rdx
  signed __int64 v37; // rdi
  __int16 v38; // ax
  __int64 result; // rax
  unsigned int v40; // eax
  unsigned int v41; // esi
  unsigned int v42; // ecx
  int v43; // ecx
  unsigned int v44; // eax
  __int16 v45; // ax
  int v46; // ecx
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 j; // r10
  __int64 v52; // rax
  unsigned int v53; // edx
  __int64 v54; // rax
  unsigned int v55; // r8d
  int v56; // r11d
  __int16 v57; // ax
  __int16 v58; // ax
  unsigned __int16 *v59; // rcx
  unsigned __int16 *v60; // rcx
  __int64 v61; // r9
  unsigned __int16 v62; // dx
  WCHAR *v63; // rcx
  WCHAR *v64; // rdx
  WCHAR *v65; // r10
  int v66; // r8d
  UINT v67; // eax
  BOOL v68; // eax
  __int16 v69; // cx
  __int16 v70; // ax
  __int16 v71; // ax
  __int16 v72; // cx
  __int16 v73; // ax
  __int16 v74; // cx
  unsigned __int16 v75; // cx
  __int16 v76; // ax
  unsigned __int16 v77; // ax
  __int16 v78; // cx
  unsigned __int16 v79; // ax
  unsigned __int16 v80; // ax
  __int16 v81; // cx
  _WORD *v82; // rbx
  unsigned __int16 v83; // cx
  __int16 v84; // ax
  WCHAR v85; // ax
  __int64 v86; // rdx
  __int16 IDATE; // ax
  __int64 v88; // rdx
  WCHAR *v89; // rdx
  WCHAR v90; // cx
  __int64 v91; // r11
  WCHAR v92; // r8
  char *v93; // rdx
  char *v94; // r8
  WCHAR *v95; // rcx
  int v96; // r10d
  unsigned __int16 *v97; // rdi
  int v98; // eax
  int v99; // eax
  __int16 v100; // ax
  __int16 v101; // ax
  __int16 v102; // ax
  __int16 v103; // ax
  __int64 v104; // rax
  __int64 v105; // rdx
  __int16 v106; // ax
  __int16 v107; // ax
  __int16 v108; // ax
  unsigned int v109; // r8d
  WCHAR v110; // cx
  __int64 v111; // r9
  int v112; // ecx
  __int16 v113; // ax
  int v114; // eax
  __int64 v115; // rcx
  WCHAR *v116; // rax
  int v117; // r10d
  WCHAR *v118; // rdx
  __int64 v119; // rax
  char *v120; // r9
  WCHAR v121; // r8
  unsigned int v122; // edx
  int v123; // r11d
  DWORD FileAttributesW; // eax
  unsigned int v125; // r8d
  __int64 v126; // rcx
  HANDLE v127; // rdx
  __int64 v128; // rax
  unsigned int v129; // ecx
  __int64 v130; // r9
  signed int v131; // r11d
  __int16 v132; // r8
  __int64 v133; // rax
  int v134; // eax
  __int64 v135; // rax
  unsigned int v136; // ecx
  __int64 v137; // r9
  signed int v138; // r11d
  __int16 v139; // r8
  __int64 v140; // rax
  int v141; // eax
  __int16 v142; // ax
  __int64 v143; // rcx
  LANGID v144; // ax
  __int64 v145; // rcx
  unsigned int v146; // eax
  __int64 GeoInfoFromRegionName; // rax
  LANGID UserDefaultUILanguage; // ax
  __int64 v149; // rcx
  __int64 v150; // rax
  unsigned int *v151; // rax
  int v152; // eax
  __int64 v153; // rax
  __int64 v154; // rax
  unsigned __int16 v155; // ax
  unsigned int v156; // r8d
  unsigned int v157; // r8d
  bool v158; // zf
  bool v159; // zf
  int v160; // eax
  bool v161; // zf
  int v162; // eax
  bool v163; // zf
  unsigned int v164; // eax
  unsigned int v165; // edx
  __int64 v166; // rcx
  __int64 Calendar; // rax
  __int64 v168; // rax
  unsigned int v169; // r8d
  __int64 v170; // rax
  unsigned int v171; // r8d
  bool v172; // zf
  bool v173; // zf
  int UserOverrideString; // eax
  __int16 v175; // r11
  unsigned __int16 *v176; // rdi
  int v177; // eax
  int v178; // eax
  bool v179; // zf
  WCHAR v180; // ax
  int v181; // eax
  unsigned __int16 v182; // r11
  int v183; // eax
  bool v184; // zf
  unsigned int v185; // eax
  unsigned int v186; // r8d
  __int64 v187; // rax
  unsigned int v188; // r8d
  int v189; // r11d
  unsigned __int16 v190; // ax
  UINT v191; // ecx
  BOOL valid; // eax
  __int64 v193; // rcx
  UINT v194; // r15d
  __int16 v195; // ax
  int v196; // eax
  bool v197; // zf
  unsigned int UserDefaultCalendarId; // eax
  __int64 v199; // rcx
  unsigned __int16 v200; // ax
  unsigned int v201; // edx
  int v202; // eax
  int v203; // r11d
  int v204; // [rsp+58h] [rbp-A8h]
  signed int v205; // [rsp+58h] [rbp-A8h]
  signed int v206; // [rsp+58h] [rbp-A8h]
  _WORD v207[2]; // [rsp+64h] [rbp-9Ch] BYREF
  _DWORD *v208; // [rsp+68h] [rbp-98h]
  __int64 v209; // [rsp+70h] [rbp-90h]
  __int64 v210; // [rsp+78h] [rbp-88h]
  HANDLE KeyHandle; // [rsp+80h] [rbp-80h] BYREF
  int v212; // [rsp+88h] [rbp-78h]
  int v213; // [rsp+8Ch] [rbp-74h]
  HANDLE Handle; // [rsp+90h] [rbp-70h] BYREF
  unsigned int v215; // [rsp+98h] [rbp-68h]
  unsigned int v216; // [rsp+9Ch] [rbp-64h] BYREF
  _WORD *v217; // [rsp+A0h] [rbp-60h]
  WCHAR String1[4]; // [rsp+B0h] [rbp-50h] BYREF
  int v219; // [rsp+B8h] [rbp-48h]
  unsigned __int16 v220[64]; // [rsp+160h] [rbp+60h] BYREF
  WCHAR Buffer[512]; // [rsp+1E0h] [rbp+E0h] BYREF

  NlsTebCache = 0LL;
  v213 = a4;
  v212 = 0;
  v6 = a3;
  v204 = 0;
  v217 = a3;
  v7 = a2 & 0xFF00FFFF;
  v207[0] = 0;
  v215 = *(_DWORD *)a1;
  v8 = 1LL;
  v9 = 0LL;
  StringFromArrayInPool = 0LL;
  v11 = 0;
  v12 = 0;
  if ( (a2 & 0xFF0000) == 0 )
    v7 = a2;
  if ( v7 >= 0 )
  {
    IsImpersonating = NtCurrentTeb()->IsImpersonating;
    if ( (_DWORD)IsImpersonating )
    {
      v46 = IsImpersonating - 1;
      if ( v46 )
      {
        if ( v46 != 1 )
          goto LABEL_13;
        NlsTebCache = GetNlsTebCache(0);
      }
      else
      {
        NlsTebCache = GetNlsTebCache(1);
        NtCurrentTeb()->IsImpersonating = 2;
      }
    }
    else
    {
      IsInteractiveUserProcess = gInteractiveLogonUserProcess;
      if ( gInteractiveLogonUserProcess == -1 )
        IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess(IsImpersonating, a2, 1LL);
      if ( IsInteractiveUserProcess )
      {
        if ( dword_18028D1B0 != *(_DWORD *)(gpServerNlsUserInfo + 1656) )
          word_18028D1B6 = 1;
        NlsTebCache = &gNlsProcessLocalCache;
        if ( word_18028D1B6 )
          UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
      }
      else
      {
        NlsTebCache = &gNlsProcessLocalCache;
        KeyHandle = gNlsProcessLocalCache;
        if ( !BasepIsSecureProcess )
        {
          if ( gNlsProcessLocalCache
            || (OpenRegistryInternationalKeyWrapper(&KeyHandle, &gNlsProcessLocalCache), KeyHandle) )
          {
            if ( !Event || !WaitForSingleObjectEx(Event, 0, 0) )
            {
              word_18028D1B6 = 1;
              RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
              if ( !Event )
                Event = CreateEventW(0LL, 0, 0, 0LL);
              if ( Event )
                NtNotifyChangeKey(KeyHandle, Event, 0LL, 0LL, &IoStatusRegChange, 0x10000005u, 1u, 0LL, 0, 1u);
              RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
            }
          }
          if ( word_18028D1B6 )
            UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
        }
      }
    }
    v8 = 1LL;
LABEL_13:
    v11 = v207[0];
    v9 = a1 == (_QWORD)NlsTebCache[2];
    goto LABEL_14;
  }
  v8 = 0LL;
LABEL_14:
  v15 = *(_QWORD *)(a1 + 40);
  v16 = v7 & 0x20000000;
  v17 = *(_DWORD **)(a1 + 32);
  KeyHandle = *(HANDLE *)(a1 + 56);
  v210 = *(_QWORD *)(a1 + 48);
  v209 = v15;
  v208 = v17;
  if ( (v7 & 0x10000000) != 0 )
    v212 = 1;
  v18 = v7 & 0xFFFFFFF;
  String1[0] = 0;
  if ( (_DWORD)v18 == 122 )
  {
    v30 = 3;
    if ( *(_DWORD *)(a1 + 64) < 3u )
    {
      v20 = 0;
      StringFromArrayInPool = L"dflt";
    }
    else
    {
      v31 = (unsigned int)v17[1];
LABEL_35:
      StringFromArrayInPool = (wchar_t *)(v15 + 2 * v31);
      v20 = 1;
    }
    v32 = 0LL;
LABEL_37:
    LODWORD(v15) = 0;
    goto LABEL_47;
  }
  if ( (_DWORD)v18 == 4100 )
  {
    v40 = *((unsigned __int16 *)v17 + 55);
    v32 = 10LL;
    v20 = 2;
    v11 = v40;
    if ( (_WORD)v40 == 0xFDE9 )
    {
      v114 = UnicodeOnlyLocalesAreUTF8(v9, 10LL, v8);
      v11 = 0;
      v32 = 10LL;
      if ( v114 )
        v11 = -535;
      goto LABEL_45;
    }
    v41 = *((unsigned __int16 *)v17 + 55);
    if ( v40 > 3 && v40 != 42 )
    {
      if ( v40 == gAnsiCodePage || v40 == gOemCodePage || v40 - 65000 <= 1 )
      {
LABEL_75:
        v20 = 2;
        goto LABEL_45;
      }
      if ( (unsigned int)IsCPHashNodeLoaded(*((unsigned __int16 *)v17 + 55), 10LL, v8) == 1 )
      {
        v20 = 2;
        v32 = 10LL;
        goto LABEL_45;
      }
      if ( !(unsigned int)GetCPFileNameFromRegistry(v41, v220, 64LL) || !GetSystemDirectoryW(Buffer, 0x200u) )
        goto LABEL_998;
      v115 = 512LL;
      v116 = Buffer;
      while ( *v116 )
      {
        ++v116;
        if ( !--v115 )
          goto LABEL_998;
      }
      v117 = 0;
      v118 = &Buffer[512 - v115];
      v119 = 2147483646LL;
      v120 = (char *)((char *)L"\\" - (char *)v118);
      do
      {
        if ( !v119 )
          goto LABEL_520;
        v121 = *(WCHAR *)((char *)v118 + (_QWORD)v120);
        if ( !v121 )
          goto LABEL_520;
        *v118 = v121;
        --v119;
        ++v118;
        --v115;
      }
      while ( v115 );
      --v118;
      v117 = -2147024774;
LABEL_520:
      *v118 = 0;
      if ( v117 >= 0 && (int)StringCchCatW(Buffer, 0x200uLL, v220) >= 0 )
      {
        FileAttributesW = GetFileAttributesW(Buffer);
        v32 = 10LL;
        if ( FileAttributesW != -1 )
        {
          v20 = 2;
          goto LABEL_45;
        }
      }
      else
      {
LABEL_998:
        v32 = 10LL;
      }
    }
    v20 = 2;
    v11 = -535;
    goto LABEL_45;
  }
  if ( (unsigned int)v18 > 0x666 )
  {
    if ( (unsigned int)v18 <= 0x1001 )
    {
      if ( (_DWORD)v18 != 4097 )
      {
        if ( (_DWORD)v18 != 2457 )
          goto LABEL_928;
        v191 = *((unsigned __int16 *)v17 + 56);
LABEL_925:
        v11 = v191;
        v20 = 2;
        valid = IsValidCodePage(v191);
        v32 = 10LL;
        v30 = 3;
        LODWORD(v15) = 0;
        if ( !valid )
          v11 = -535;
        goto LABEL_47;
      }
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
      {
LABEL_592:
        GetConstructedLanguageName(String1);
LABEL_594:
        StringFromArrayInPool = String1;
LABEL_436:
        v20 = 0;
        v32 = 0LL;
      }
      else
      {
        v20 = 1;
        StringFromArrayInPool = (wchar_t *)(v15 + 2LL * (unsigned int)v17[34]);
LABEL_44:
        v32 = 0LL;
      }
    }
    else
    {
      switch ( (int)v18 )
      {
        case 4098:
          if ( (*(_DWORD *)(a1 + 68) & 0x10000) == 0 )
          {
            v20 = 1;
            StringFromArrayInPool = (wchar_t *)((char *)KeyHandle + 2 * *(unsigned int *)(v210 + 144));
            goto LABEL_44;
          }
LABEL_628:
          GetConstructedRegionName(String1);
          goto LABEL_594;
        case 4099:
          v20 = 1;
          if ( !(_DWORD)v8 || !v9 )
            goto LABEL_462;
          v20 = 1;
          if ( (unsigned int)GetUserOverrideString(a1, 0, 314, (unsigned int)String1, 86LL, 1) )
          {
            StringFromArrayInPool = String1;
            goto LABEL_44;
          }
          v17 = v208;
          v15 = v209;
LABEL_462:
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v15, v17[22], 0);
          v32 = v109;
          break;
        case 4101:
          if ( !(_DWORD)v8 || !v9 )
            goto LABEL_963;
          if ( (unsigned int)GetUserOverrideString(a1, 0, 314, (unsigned int)String1, 86LL, 1) )
          {
            StringFromArrayInPool = String1;
          }
          else
          {
            v17 = v208;
            v15 = v209;
LABEL_963:
            StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v15, v17[22], 0);
          }
          v32 = 10LL;
          if ( StringFromArrayInPool == String1 )
          {
            LODWORD(v15) = 86;
          }
          else
          {
            v196 = *StringFromArrayInPool++;
            LODWORD(v15) = v196;
            if ( !v196 )
              goto LABEL_485;
          }
          v111 = 0x82100000001LL;
          while ( 1 )
          {
            v112 = *StringFromArrayInPool;
            if ( !(_WORD)v112 )
              break;
            if ( (_WORD)v112 == 116 )
            {
              v11 = 1;
              v20 = 2;
              goto LABEL_46;
            }
            if ( (unsigned __int16)(v112 - 72) <= 0x2Bu && _bittest64(&v111, (unsigned int)(v112 - 72)) )
              break;
            if ( (_WORD)v112 == 39 )
            {
              ++StringFromArrayInPool;
              LODWORD(v15) = v15 - 1;
              v197 = (_DWORD)v15 == 0;
              if ( (int)v15 > 0 )
              {
                do
                {
                  if ( !*StringFromArrayInPool )
                    break;
                  if ( *StringFromArrayInPool == 39 )
                    break;
                  ++StringFromArrayInPool;
                  LODWORD(v15) = v15 - 1;
                }
                while ( (int)v15 > 0 );
                v197 = (_DWORD)v15 == 0;
              }
              if ( v197 || !*StringFromArrayInPool )
                break;
            }
            ++StringFromArrayInPool;
            LODWORD(v15) = v15 - 1;
            if ( (int)v15 <= 0 )
            {
              v20 = 2;
              goto LABEL_46;
            }
          }
LABEL_485:
          v20 = 2;
          goto LABEL_46;
        case 4102:
          v20 = 1;
          if ( (_DWORD)v8 && v9 )
          {
            if ( (unsigned int)GetUserOverrideString(a1, 0, 864, (unsigned int)String1, 86LL, 1) )
            {
              v20 = 1;
              StringFromArrayInPool = String1;
              goto LABEL_44;
            }
            UserDefaultCalendarId = GetUserDefaultCalendarId(a1);
            if ( UserDefaultCalendarId == 1 )
            {
              v165 = v208[25];
LABEL_796:
              v166 = v209;
            }
            else
            {
              Calendar = GetCalendar(a1, UserDefaultCalendarId);
              v166 = qword_18028D220;
              v165 = *(_DWORD *)(Calendar + 8);
            }
            v168 = GetStringFromArrayInPool(v166, v165, 0);
            v20 = 1;
          }
          else
          {
            v168 = GetStringFromArrayInPool(v15, v17[25], 0);
          }
          StringFromArrayInPool = (wchar_t *)v168;
          v32 = v169;
          break;
        case 4103:
          v20 = 1;
          StringFromArrayInPool = (wchar_t *)((char *)KeyHandle + 2 * *(unsigned int *)(v210 + 164));
          goto LABEL_44;
        case 4104:
          v20 = 1;
          StringFromArrayInPool = (wchar_t *)((char *)KeyHandle + 2 * *(unsigned int *)(v210 + 168));
          goto LABEL_44;
        case 4105:
          v32 = 10LL;
          if ( !(_DWORD)v8 || !v9 )
          {
            v11 = *(_WORD *)(v15 + 2LL * (unsigned int)(v17[31] + 1));
            goto LABEL_75;
          }
          v20 = 4;
          v42 = *(unsigned __int16 *)(GetCurrentNlsCache(v9) + 1264);
          if ( (unsigned __int16)(v42 - 1) <= 0x17u
            && (_WORD)v42 != 0xFFFF
            && (unsigned __int16)(v42 - 13) > 8u
            && v42 != 24 )
          {
            v32 = 10LL;
            v12 = v42;
            break;
          }
          v30 = 3;
          v32 = 10LL;
          LODWORD(v15) = 0;
          if ( *(_WORD *)(*(_QWORD *)(a1 + 40) + 2LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 32) + 124LL) + 1)) )
            v12 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 40)
                                      + 2LL * (unsigned int)(*(_DWORD *)(*(_QWORD *)(a1 + 32) + 124LL) + 1));
          else
            v12 = 1;
          goto LABEL_47;
        case 4106:
          v32 = 10LL;
          v20 = 2;
          if ( !(_DWORD)v8 || !v9 )
            goto LABEL_950;
          if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1192LL, v207) )
          {
            v32 = 10LL;
LABEL_950:
            v11 = *(_WORD *)(v210 + 120);
            break;
          }
          v11 = v207[0];
          v195 = v207[0];
          if ( (unsigned __int16)(v207[0] - 1) > 0x75u )
            v195 = -1;
          v32 = 10LL;
          if ( v195 == -1 )
            goto LABEL_950;
          break;
        case 4107:
          v199 = (unsigned int)v17[31];
          v32 = 10LL;
          v20 = 2;
          if ( *(_WORD *)(v15 + 2 * v199) > 1u )
            v200 = *(_WORD *)(v15 + 2LL * (unsigned int)(v199 + 2));
          else
            v200 = 0;
          v11 = v200;
          break;
        case 4108:
          v20 = 2;
          if ( !(_DWORD)v8 || !v9 )
            goto LABEL_985;
          if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1208LL, v207) )
          {
            v11 = v207[0];
            if ( v207[0] > 6u )
              v106 = -1;
            else
              v106 = v207[0];
            if ( v106 != -1 )
              goto LABEL_426;
            v17 = v208;
          }
          else
          {
            v17 = v208;
          }
LABEL_985:
          v30 = 3;
          LODWORD(v15) = 0;
          v11 = *((_WORD *)v17 + 13) - 1;
          v32 = 10LL;
          if ( !*((_WORD *)v17 + 13) )
            v11 = 6;
          goto LABEL_47;
        case 4109:
          v32 = 10LL;
          v20 = 2;
          if ( !(_DWORD)v8 || !v9 )
            goto LABEL_990;
          if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1210LL, v207) )
          {
            v11 = v207[0];
            if ( v207[0] > 2u )
              v107 = -1;
            else
              v107 = v207[0];
            v32 = 10LL;
            if ( v107 != -1 )
              break;
          }
          else
          {
            v32 = 10LL;
          }
          v17 = v208;
LABEL_990:
          v11 = *((_WORD *)v17 + 14);
          break;
        case 4110:
          v122 = v17[51];
          if ( !v122 || !v212 )
            v122 = v17[49];
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v15, v122, 12);
          v20 = v123;
          goto LABEL_44;
        case 4111:
          v201 = v17[52];
          v202 = 0;
          if ( v201 )
            v202 = v212;
          if ( !v202 )
            v201 = v17[50];
          StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v15, v201, 12);
          v20 = v203;
          v32 = 0LL;
          break;
        case 4112:
          v32 = 10LL;
          v20 = 2;
          if ( !(_DWORD)v8 || !v9 )
            goto LABEL_571;
          if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1198LL, v207) )
          {
            v11 = v207[0];
            if ( v207[0] > 4u )
              v103 = -1;
            else
              v103 = v207[0];
            v32 = 10LL;
            if ( v103 != -1 )
              break;
          }
          else
          {
            v32 = 10LL;
          }
          v17 = v208;
LABEL_571:
          v11 = *((_WORD *)v17 + 7);
          break;
        case 4113:
          v67 = *((unsigned __int16 *)v17 + 57);
          v20 = 2;
          v11 = v67;
          if ( (_WORD)v67 != 0xFDE9 )
          {
LABEL_259:
            v68 = IsValidCodePage(v67);
            v32 = 10LL;
            v30 = 3;
            LODWORD(v15) = 0;
            if ( !v68 )
              v11 = -535;
            goto LABEL_47;
          }
          v11 = 2;
          if ( (unsigned int)UnicodeOnlyLocalesAreUTF8(v9, &_ImageBase, v8) )
            v11 = -535;
LABEL_426:
          v32 = 10LL;
          break;
        case 4114:
          v194 = *((unsigned __int16 *)v17 + 58);
          v20 = 2;
          v11 = *((_WORD *)v17 + 58);
          if ( !IsValidCodePage(v194) )
          {
            v32 = 10LL;
            v11 = -535;
            break;
          }
          if ( v194 != 37 )
            goto LABEL_624;
          if ( !v16 )
          {
            StringFromArrayInPool = L"037";
            goto LABEL_126;
          }
          v32 = 10LL;
          goto LABEL_66;
        case 4115:
          v193 = *(unsigned __int16 *)(a1 + 72);
          if ( (_WORD)v193 != 4096
            && (LODWORD(v15) = GetStringTableEntry(v193, String1, 86LL, (HIWORD(v215) & 0xF) + 7), (_DWORD)v15)
            || (LODWORD(v15) = GetStringTableEntry(0LL, String1, 86LL, 7LL), (_DWORD)v15) )
          {
LABEL_533:
            StringFromArrayInPool = String1;
            v20 = 0;
            v32 = 0LL;
            goto LABEL_46;
          }
          SetLastError_0(0x57u);
          return 0LL;
        case 4116:
          v32 = 10LL;
          v20 = 2;
          if ( !(_DWORD)v8 || !v9 )
            goto LABEL_957;
          if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1200LL, v207) )
          {
            v11 = v207[0];
            if ( v207[0] > 2u )
              v57 = -1;
            else
              v57 = v207[0];
            v32 = 10LL;
            if ( v57 != -1 )
              break;
          }
          else
          {
            v32 = 10LL;
          }
          v17 = v208;
LABEL_957:
          v11 = *((_WORD *)v17 + 17);
          break;
        default:
          goto LABEL_928;
      }
    }
LABEL_45:
    LODWORD(v15) = v204;
    goto LABEL_46;
  }
  if ( (_DWORD)v18 == 1638 )
  {
    v191 = *((unsigned __int16 *)v17 + 55);
    goto LABEL_925;
  }
  v19 = &_ImageBase;
  switch ( (int)v18 )
  {
    case 1:
      v32 = 16LL;
      v11 = **(_WORD **)(a1 + 96);
      if ( ((v11 - 3072) & 0xFBFF) == 0 )
      {
        v11 = 3072;
        if ( !v9 )
          v11 = 4096;
      }
      goto LABEL_75;
    case 2:
      if ( !word_18028D400 )
        word_18028D400 = GetSystemDefaultUILanguage();
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        goto LABEL_598;
      v126 = *(unsigned __int16 *)(a1 + 72);
      if ( (_WORD)v126 != 4096 )
      {
        LODWORD(v15) = GetStringTableEntry(v126, String1, 86LL, 0LL);
        v204 = v15;
        if ( (_DWORD)v15 )
          goto LABEL_533;
      }
      v20 = 1;
      StringFromArrayInPool = (wchar_t *)GetFallbackDisplayName(a1, v19, v8);
      v32 = 0LL;
      goto LABEL_45;
    case 3:
      v30 = 3;
      if ( (*(_DWORD *)(a1 + 68) & 0x20000) == 0 )
      {
        v20 = 1;
        v32 = 0LL;
        StringFromArrayInPool = (wchar_t *)(v15 + 2LL * (unsigned int)v17[32]);
        LODWORD(v15) = 0;
        goto LABEL_47;
      }
      StringFromArrayInPool = L"ZZZ";
      goto LABEL_606;
    case 4:
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        goto LABEL_592;
      v52 = (unsigned int)v17[35];
      goto LABEL_136;
    case 5:
      v32 = 10LL;
      v20 = 2;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_619;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1188LL, v207) )
      {
        v32 = 10LL;
        goto LABEL_619;
      }
      v11 = v207[0];
      if ( v207[0] > 0x3E7u )
        v113 = -1;
      else
        v113 = v207[0];
      v32 = 10LL;
      if ( v113 == -1 )
      {
LABEL_619:
        if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0 )
        {
          if ( (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), String1, v8) )
          {
            GeoInfoFromRegionName = GetGeoInfoFromRegionName(String1);
            if ( !GeoInfoFromRegionName || (v11 = *(_WORD *)(GeoInfoFromRegionName + 78)) == 0 )
LABEL_623:
              v11 = 1;
LABEL_624:
            v32 = 10LL;
            goto LABEL_45;
          }
          v32 = 10LL;
        }
        v11 = *(_WORD *)(v210 + 30);
        goto LABEL_45;
      }
      goto LABEL_45;
    case 6:
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        goto LABEL_628;
      if ( *(_WORD *)(a1 + 72) != 4096 )
      {
        LODWORD(v15) = GetStringTableEntry(*(unsigned __int16 *)(*(_QWORD *)(a1 + 96) + 72LL), String1, 86LL, 2LL);
        v204 = v15;
        if ( (_DWORD)v15 )
          goto LABEL_533;
      }
      UserDefaultUILanguage = GetUserDefaultUILanguage();
      v149 = *(_QWORD *)(a1 + 48);
      if ( (UserDefaultUILanguage & 0x3FF) == 9 )
        v146 = *(_DWORD *)(v149 + 144);
      else
        v146 = *(_DWORD *)(v149 + 148);
      goto LABEL_597;
    case 7:
    case 104:
      if ( (*(_DWORD *)(a1 + 68) & 0x40000) == 0 )
      {
        v20 = 1;
        StringFromArrayInPool = (wchar_t *)((char *)KeyHandle + 2 * *(unsigned int *)(v210 + 180));
        goto LABEL_44;
      }
      v150 = GetGeoInfoFromRegionName(String1);
      StringFromArrayInPool = (wchar_t *)(v150 + 68);
      if ( !v150 )
        StringFromArrayInPool = L"ZZZ";
      goto LABEL_436;
    case 8:
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        goto LABEL_628;
      v20 = 1;
      StringFromArrayInPool = (wchar_t *)((char *)KeyHandle + 2 * *(unsigned int *)(v210 + 148));
      goto LABEL_44;
    case 9:
      v11 = *((_WORD *)v17 + 54);
      v32 = 16LL;
      goto LABEL_75;
    case 10:
      v11 = *(_WORD *)(v210 + 30);
      goto LABEL_308;
    case 11:
      v67 = *((unsigned __int16 *)v17 + 56);
      v20 = 2;
      v11 = v67;
      if ( (_WORD)v67 != 0xFDE9 )
        goto LABEL_259;
      v152 = UnicodeOnlyLocalesAreUTF8(v9, &_ImageBase, v8);
      v32 = 10LL;
      v11 = 1;
      if ( v152 )
        v11 = -535;
      goto LABEL_45;
    case 12:
      v20 = 1;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_656;
      v20 = 1;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 172, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v17 = v208;
        v15 = v209;
LABEL_656:
        StringFromArrayInPool = (wchar_t *)(v15 + 2LL * (unsigned int)v17[11]);
      }
      goto LABEL_44;
    case 13:
      v32 = 10LL;
      v20 = 2;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_580;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1190LL, v207) )
      {
        v32 = 10LL;
LABEL_580:
        v11 = *(_WORD *)(v210 + 32);
        goto LABEL_45;
      }
      v11 = v207[0];
      if ( v207[0] > 1u )
        v142 = -1;
      else
        v142 = v207[0];
      v32 = 10LL;
      if ( v142 == -1 )
        goto LABEL_580;
      goto LABEL_45;
    case 14:
      v20 = 1;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_542;
      v20 = 1;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 182, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v17 = v208;
        v15 = v209;
LABEL_542:
        StringFromArrayInPool = (wchar_t *)(v15 + 2LL * (unsigned int)v17[12]);
      }
      goto LABEL_44;
    case 15:
      v20 = 1;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_543;
      v20 = 1;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 192, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v17 = v208;
        v15 = v209;
LABEL_543:
        StringFromArrayInPool = (wchar_t *)(v15 + 2LL * (unsigned int)v17[13]);
      }
      goto LABEL_44;
    case 16:
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_544;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 202, (unsigned int)String1, 86LL, 1) )
      {
        LODWORD(v15) = 0;
        goto LABEL_202;
      }
      v17 = v208;
      v15 = v209;
LABEL_544:
      v128 = (unsigned int)v17[9];
      v129 = *(unsigned __int16 *)(v15 + 2 * v128);
      v130 = v15 + 2 * v128;
      if ( v129 < 0x27 )
      {
        LODWORD(v15) = 0;
        v205 = 0;
        if ( (_WORD)v129 )
        {
          v131 = 0;
          while ( 1 )
          {
            v132 = *(_WORD *)(v130 + 2LL * v131 + 2);
            if ( !v132 )
              break;
            v133 = (int)v15;
            ++v131;
            LODWORD(v15) = v15 + 2;
            v205 = v131;
            String1[v133 + 1] = v132 + 48;
            String1[v133] = 59;
            if ( v131 >= (int)v129 )
              goto LABEL_549;
          }
          v129 = -1;
LABEL_549:
          LODWORD(v15) = v205;
        }
        if ( (_DWORD)v15 == v129 )
        {
          v134 = 2 * v15;
          LODWORD(v15) = v15 + 1;
          *(_DWORD *)&String1[v134] = 3145787;
        }
        String1[0] = 2 * v15 - 1;
LABEL_202:
        v20 = 1;
        StringFromArrayInPool = String1;
        v32 = 0LL;
        v30 = 3;
        goto LABEL_47;
      }
      goto LABEL_1007;
    case 17:
      v32 = 10LL;
      v20 = 2;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_553;
      if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1194LL, v207) )
      {
        v11 = v207[0];
        if ( v207[0] > 9u )
          v100 = -1;
        else
          v100 = v207[0];
        v32 = 10LL;
        if ( v100 != -1 )
          goto LABEL_45;
      }
      else
      {
        v32 = 10LL;
      }
      v17 = v208;
LABEL_553:
      v11 = *((_WORD *)v17 + 6);
      goto LABEL_45;
    case 18:
      v32 = 10LL;
      v20 = 2;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_554;
      if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1196LL, v207) )
      {
        v11 = v207[0];
        if ( v207[0] > 1u )
          v108 = -1;
        else
          v108 = v207[0];
        v32 = 10LL;
        if ( v108 != -1 )
          goto LABEL_45;
      }
      else
      {
        v32 = 10LL;
      }
      v17 = v208;
LABEL_554:
      v11 = *((_WORD *)v17 + 11);
      goto LABEL_45;
    case 19:
      v20 = 1;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_669;
      v20 = 1;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 224, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v17 = v208;
        v15 = v209;
LABEL_669:
        StringFromArrayInPool = (wchar_t *)GetLocaleInfoNativeDigits(v17, v15, String1);
      }
      goto LABEL_44;
    case 20:
      v20 = 1;
      if ( (_DWORD)v8 )
      {
        if ( v9 )
        {
          v20 = 1;
          if ( (unsigned int)GetUserOverrideString(a1, 0, 1212, (unsigned int)String1, 86LL, 0) )
          {
            StringFromArrayInPool = String1;
            goto LABEL_44;
          }
        }
      }
      if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0 )
      {
        if ( (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), String1, v8) )
        {
          v153 = GetGeoInfoFromRegionName(String1);
          if ( v153 )
          {
            StringFromArrayInPool = (wchar_t *)(v153 + 88);
            v20 = 0;
            if ( v153 != -88 )
              goto LABEL_133;
          }
        }
      }
      v32 = 0LL;
      StringFromArrayInPool = (wchar_t *)((char *)KeyHandle + 2 * *(unsigned int *)(v210 + 56));
      goto LABEL_45;
    case 21:
      v20 = 1;
      if ( (_DWORD)v8 )
      {
        if ( v9 )
        {
          v20 = 1;
          if ( (unsigned int)GetUserOverrideString(a1, 1242, 0, (unsigned int)String1, 86LL, 1) )
          {
            StringFromArrayInPool = String1;
            goto LABEL_44;
          }
        }
      }
      if ( (*(_DWORD *)(a1 + 68) & 0x40000) != 0
        && (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), String1, v8)
        && (v154 = GetGeoInfoFromRegionName(String1)) != 0
        && (StringFromArrayInPool = (wchar_t *)(v154 + 80), v20 = 0, v154 != -80) )
      {
LABEL_133:
        v32 = 0LL;
      }
      else
      {
        v32 = 0LL;
        StringFromArrayInPool = (wchar_t *)((char *)KeyHandle + 2 * *(unsigned int *)(v210 + 160));
      }
      goto LABEL_45;
    case 22:
      v20 = 1;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_557;
      v20 = 1;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 248, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v17 = v208;
        v15 = v209;
LABEL_557:
        StringFromArrayInPool = (wchar_t *)(v15 + 2LL * (unsigned int)v17[15]);
      }
      goto LABEL_44;
    case 23:
      v20 = 1;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_558;
      v20 = 1;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 258, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v17 = v208;
        v15 = v209;
LABEL_558:
        StringFromArrayInPool = (wchar_t *)(v15 + 2LL * (unsigned int)v17[16]);
      }
      goto LABEL_44;
    case 24:
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_559;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 268, (unsigned int)String1, 86LL, 1) )
      {
        LODWORD(v15) = 0;
        goto LABEL_222;
      }
      v17 = v208;
      v15 = v209;
LABEL_559:
      v135 = (unsigned int)v17[10];
      v136 = *(unsigned __int16 *)(v15 + 2 * v135);
      v137 = v15 + 2 * v135;
      if ( v136 < 0x27 )
      {
        LODWORD(v15) = 0;
        v206 = 0;
        if ( (_WORD)v136 )
        {
          v138 = 0;
          while ( 1 )
          {
            v139 = *(_WORD *)(v137 + 2LL * v138 + 2);
            if ( !v139 )
              break;
            v140 = (int)v15;
            ++v138;
            LODWORD(v15) = v15 + 2;
            v206 = v138;
            String1[v140 + 1] = v139 + 48;
            String1[v140] = 59;
            if ( v138 >= (int)v136 )
              goto LABEL_564;
          }
          v136 = -1;
LABEL_564:
          LODWORD(v15) = v206;
        }
        if ( (_DWORD)v15 == v136 )
        {
          v141 = 2 * v15;
          LODWORD(v15) = v15 + 1;
          *(_DWORD *)&String1[v141] = 3145787;
        }
        String1[0] = 2 * v15 - 1;
LABEL_222:
        v20 = 1;
        StringFromArrayInPool = String1;
        v30 = 3;
        v32 = 0LL;
        goto LABEL_47;
      }
      goto LABEL_1007;
    case 25:
    case 26:
      v32 = 10LL;
      v20 = 2;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_217;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1202LL, v207) )
      {
        v32 = 10LL;
LABEL_217:
        v11 = *(_WORD *)(v210 + 16);
        goto LABEL_45;
      }
      v11 = v207[0];
      if ( v207[0] > 9u )
        v58 = -1;
      else
        v58 = v207[0];
      v32 = 10LL;
      if ( v58 == -1 )
        goto LABEL_217;
      goto LABEL_45;
    case 27:
      v32 = 10LL;
      v20 = 2;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_568;
      if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1204LL, v207) )
      {
        v11 = v207[0];
        if ( v207[0] > 3u )
          v101 = -1;
        else
          v101 = v207[0];
        v32 = 10LL;
        if ( v101 != -1 )
          goto LABEL_45;
      }
      else
      {
        v32 = 10LL;
      }
      v17 = v208;
LABEL_568:
      v11 = *((_WORD *)v17 + 9);
      goto LABEL_45;
    case 28:
      v32 = 10LL;
      v20 = 2;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_569;
      if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1206LL, v207) )
      {
        v11 = v207[0];
        if ( v207[0] > 0xFu )
          v102 = -1;
        else
          v102 = v207[0];
        v32 = 10LL;
        if ( v102 != -1 )
          goto LABEL_45;
      }
      else
      {
        v32 = 10LL;
      }
      v17 = v208;
LABEL_569:
      v11 = *((_WORD *)v17 + 10);
      goto LABEL_45;
    case 29:
      if ( (_DWORD)v8 )
        v88 = 31LL;
      else
        v88 = 2147483679LL;
      LODWORD(v15) = GetLocaleInfoHelper(a1, v88, String1, 86LL);
      if ( (_DWORD)v15 )
      {
        v89 = String1;
      }
      else
      {
        v89 = L"M/d/y";
        LODWORD(v15) = 6;
      }
      StringFromArrayInPool = (wchar_t *)&word_1801C45B0;
      v90 = 0;
      if ( (int)v15 <= 0 )
        goto LABEL_361;
      v91 = 0x100000800001LL;
      while ( 1 )
      {
        v92 = *v89;
        if ( (unsigned __int16)(*v89 - 77) <= 0x2Cu )
        {
          if ( _bittest64(&v91, (unsigned __int16)(*v89 - 77)) )
            break;
        }
        if ( v92 == 39 )
        {
          ++v89;
          for ( LODWORD(v15) = v15 - 1; (int)v15 > 0; LODWORD(v15) = v15 - 1 )
          {
            if ( *v89 == 39 )
              break;
            ++v89;
          }
          v90 = 0;
          if ( !(_DWORD)v15 )
            goto LABEL_361;
        }
        ++v89;
        LODWORD(v15) = v15 - 1;
        if ( (int)v15 <= 0 )
        {
LABEL_810:
          v90 = 0;
          goto LABEL_361;
        }
      }
      v93 = (char *)(v89 + 1);
      LODWORD(v15) = v15 - 1;
      v11 = v92;
      if ( (int)v15 > 0 )
      {
        while ( *(_WORD *)v93 == v92 )
        {
          v93 += 2;
          LODWORD(v15) = v15 - 1;
          if ( (int)v15 <= 0 )
            goto LABEL_810;
        }
      }
      v90 = 0;
      if ( (int)v15 > 0 )
      {
        v94 = v93;
        if ( v93 )
        {
          while ( (unsigned __int16)(*(_WORD *)v93 - 77) > 0x2Cu
               || !_bittest64(&v91, (unsigned __int16)(*(_WORD *)v93 - 77)) )
          {
            if ( *(_WORD *)v93 == 39 )
            {
              v93 += 2;
              LODWORD(v15) = v15 - 1;
              v172 = (_DWORD)v15 == 0;
              if ( (int)v15 > 0 )
              {
                do
                {
                  if ( *(_WORD *)v93 == 39 )
                    break;
                  v93 += 2;
                  LODWORD(v15) = v15 - 1;
                }
                while ( (int)v15 > 0 );
                v172 = (_DWORD)v15 == 0;
              }
              if ( v172 )
                break;
            }
            v93 += 2;
            LODWORD(v15) = v15 - 1;
            if ( (int)v15 <= 0 )
              goto LABEL_810;
          }
          v90 = 0;
          if ( (int)v15 > 0 && (__int64)((v93 - v94) & 0xFFFFFFFFFFFFFFFEuLL) <= 24 )
          {
            v95 = String1;
            if ( v94 < v93 )
            {
              v96 = 0;
              do
              {
                if ( *(_WORD *)v94 == 39 )
                {
                  if ( v96 )
                  {
                    if ( v94 < v93 - 2 && *((_WORD *)v94 + 1) == 39 )
                    {
                      *v95++ = 39;
                      v94 += 2;
                    }
                    else
                    {
                      v96 = 0;
                    }
                  }
                  else
                  {
                    v96 = 1;
                  }
                }
                else
                {
                  *v95++ = *(_WORD *)v94;
                }
                v94 += 2;
              }
              while ( v94 < v93 );
              v6 = v217;
            }
            *v95 = 0;
            StringFromArrayInPool = String1;
            LODWORD(v15) = v95 - String1;
            v90 = String1[0];
            if ( String1[0] == 24180 )
              goto LABEL_826;
          }
        }
      }
LABEL_361:
      if ( v90 != 0xB144 )
        goto LABEL_253;
LABEL_826:
      StringFromArrayInPool = L"/";
      goto LABEL_253;
    case 30:
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_736;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 314, (unsigned int)String1, 86LL, 1) )
      {
        v59 = String1;
      }
      else
      {
        v17 = v208;
        v15 = v209;
LABEL_736:
        v59 = (unsigned __int16 *)GetStringFromArrayInPool(v15, v17[22], 0);
      }
      LODWORD(v15) = *v59;
      StringFromArrayInPool = (wchar_t *)&word_1801C45B0;
      v60 = v59 + 1;
      if ( !(_DWORD)v15 )
        goto LABEL_253;
      v61 = 0x82100000001LL;
      while ( 1 )
      {
        v62 = *v60;
        if ( (unsigned __int16)(*v60 - 72) <= 0x2Bu )
        {
          if ( _bittest64(&v61, (unsigned __int16)(*v60 - 72)) )
            break;
        }
        if ( v62 != 39 )
          goto LABEL_1010;
        ++v60;
        LODWORD(v15) = v15 - 1;
        v158 = (_DWORD)v15 == 0;
        if ( (int)v15 > 0 )
        {
          do
          {
            if ( *v60 == 39 )
              break;
            ++v60;
            LODWORD(v15) = v15 - 1;
          }
          while ( (int)v15 > 0 );
          v158 = (_DWORD)v15 == 0;
        }
        if ( !v158 )
        {
LABEL_1010:
          ++v60;
          LODWORD(v15) = v15 - 1;
          if ( (int)v15 > 0 )
            continue;
        }
        goto LABEL_253;
      }
      v63 = v60 + 1;
      LODWORD(v15) = v15 - 1;
      v11 = v62;
      if ( (int)v15 > 0 )
      {
        while ( *v63 == v62 )
        {
          ++v63;
          LODWORD(v15) = v15 - 1;
          if ( (int)v15 <= 0 )
            goto LABEL_253;
        }
        v64 = v63;
        if ( v63 )
        {
          while ( (unsigned __int16)(*v63 - 72) > 0x2Bu || !_bittest64(&v61, (unsigned __int16)(*v63 - 72)) )
          {
            if ( *v63 == 39 )
            {
              ++v63;
              LODWORD(v15) = v15 - 1;
              v159 = (_DWORD)v15 == 0;
              if ( (int)v15 > 0 )
              {
                do
                {
                  if ( *v63 == 39 )
                    break;
                  ++v63;
                  LODWORD(v15) = v15 - 1;
                }
                while ( (int)v15 > 0 );
                v159 = (_DWORD)v15 == 0;
              }
              if ( v159 )
                break;
            }
            ++v63;
            LODWORD(v15) = v15 - 1;
            if ( (int)v15 <= 0 )
              goto LABEL_253;
          }
          if ( (int)v15 > 0 )
          {
            v65 = String1;
            if ( v64 < v63 )
            {
              v66 = 0;
              do
              {
                if ( *v64 == 39 )
                {
                  if ( v66 )
                  {
                    if ( v64 < v63 - 1 && v64[1] == 39 )
                    {
                      *v65++ = 39;
                      ++v64;
                    }
                    else
                    {
                      v66 = 0;
                    }
                  }
                  else
                  {
                    v66 = 1;
                  }
                }
                else
                {
                  *v65++ = *v64;
                }
                ++v64;
              }
              while ( v64 < v63 );
              v6 = v217;
            }
            *v65 = 0;
            StringFromArrayInPool = String1;
            v15 = v65 - String1;
          }
        }
      }
LABEL_253:
      v30 = 3;
      v20 = 0;
      v32 = 0LL;
      if ( !*StringFromArrayInPool )
        LODWORD(v15) = 0;
      goto LABEL_47;
    case 31:
      v20 = 1;
      if ( !(_DWORD)v8 || !v9 )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v15, v17[23], 0);
        v32 = v125;
        goto LABEL_45;
      }
      if ( (unsigned int)GetUserOverrideString(a1, 702, 0, (unsigned int)String1, 86LL, 1) )
      {
        v20 = 1;
        StringFromArrayInPool = String1;
        goto LABEL_44;
      }
      v164 = GetUserDefaultCalendarId(a1);
      if ( v164 == 1 )
      {
        v165 = v208[23];
        goto LABEL_796;
      }
      v170 = GetCalendar(a1, v164);
      v20 = 1;
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18028D220, *(_DWORD *)(v170 + 4), 0);
      v32 = v171;
      goto LABEL_45;
    case 32:
      v20 = 1;
      if ( !(_DWORD)v8 || !v9 )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v15, v17[24], 0);
        v32 = v188;
        goto LABEL_45;
      }
      CurrentNlsCache = GetCurrentNlsCache(v9);
      if ( *(_WORD *)(CurrentNlsCache + 1684) != 3 )
        RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
      if ( *(_DWORD *)(CurrentNlsCache + 1600) != 1 )
      {
        Handle = 0LL;
        if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
        {
          v127 = Handle;
        }
        else
        {
          v127 = 0LL;
          Handle = 0LL;
        }
        NlsUpdateCacheInfo((_DWORD *)(CurrentNlsCache + 24), v127, 1);
        if ( Handle )
        {
          NtClose(Handle);
          Handle = 0LL;
        }
      }
      v22 = (char *)(CurrentNlsCache + 1050);
      if ( CurrentNlsCache == -1050 )
        goto LABEL_892;
      v23 = *(unsigned __int16 *)v22;
      if ( (_WORD)v23 == 0xFFFF )
        goto LABEL_892;
      v24 = v23 - 85;
      v25 = 86LL;
      v26 = 0;
      v27 = v22 - (char *)String1;
      v28 = String1;
      while ( v24 + v25 )
      {
        v29 = *(WCHAR *)((char *)v28 + v27);
        if ( !v29 )
          break;
        *v28++ = v29;
        if ( !--v25 )
        {
          --v28;
          v26 = -2147024774;
          break;
        }
      }
      v20 = 1;
      *v28 = 0;
      if ( v26 < 0 )
LABEL_892:
        String1[0] = -1;
      if ( *(_WORD *)(CurrentNlsCache + 1684) != 3 )
        RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
      if ( String1[1] && String1[0] != 0xFFFF )
      {
        StringFromArrayInPool = String1;
        goto LABEL_44;
      }
      v185 = GetUserDefaultCalendarId(a1);
      if ( v185 == 1 )
      {
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v209, v208[24], 0);
      }
      else
      {
        v187 = GetCalendar(a1, v185);
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(qword_18028D220, *(_DWORD *)(v187 + 12), 0);
      }
      v32 = v186;
      goto LABEL_45;
    case 33:
      if ( (_DWORD)v8 )
        v86 = 31LL;
      else
        v86 = 2147483679LL;
      if ( (unsigned int)GetLocaleInfoHelper(a1, v86, String1, 86LL) )
        StringFromArrayInPool = String1;
      else
        StringFromArrayInPool = L"y/M/d";
      IDATE = GetIDATE((__int16 *)StringFromArrayInPool);
      v20 = 2;
      LODWORD(v15) = 0;
      v11 = IDATE;
      v32 = 10LL;
      v30 = 3;
      if ( IDATE == -1 )
        v11 = 0;
      goto LABEL_47;
    case 34:
      if ( (_DWORD)v8 )
        v44 = 32;
      else
        v44 = -2147483616;
      if ( (unsigned int)GetLocaleInfoHelper(a1, v44, String1, 86LL) )
        StringFromArrayInPool = String1;
      else
        StringFromArrayInPool = L"d/M/y";
      v45 = GetIDATE((__int16 *)StringFromArrayInPool);
      v20 = 2;
      LODWORD(v15) = 0;
      v11 = v45;
      v32 = 10LL;
      v30 = 3;
      if ( v45 == -1 )
        v11 = 0;
      goto LABEL_47;
    case 35:
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_761;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 314, (unsigned int)String1, 86LL, 1) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v17 = v208;
        v15 = v209;
LABEL_761:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v15, v17[22], 0);
      }
      v32 = 10LL;
      v11 = 1;
      if ( StringFromArrayInPool == String1 )
      {
        LODWORD(v15) = 86;
      }
      else
      {
        v160 = *StringFromArrayInPool++;
        LODWORD(v15) = v160;
        if ( !v160 )
          goto LABEL_485;
      }
      do
      {
        v85 = *StringFromArrayInPool;
        if ( !*StringFromArrayInPool )
          goto LABEL_485;
        if ( v85 == 104 )
        {
          v20 = 2;
          v11 = 0;
          goto LABEL_46;
        }
        if ( v85 == 72 )
          break;
        if ( v85 == 39 )
        {
          ++StringFromArrayInPool;
          LODWORD(v15) = v15 - 1;
          v161 = (_DWORD)v15 == 0;
          if ( (int)v15 > 0 )
          {
            do
            {
              if ( !*StringFromArrayInPool )
                break;
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              LODWORD(v15) = v15 - 1;
            }
            while ( (int)v15 > 0 );
            v161 = (_DWORD)v15 == 0;
          }
          if ( v161 || !*StringFromArrayInPool )
            break;
        }
        ++StringFromArrayInPool;
        LODWORD(v15) = v15 - 1;
      }
      while ( (int)v15 > 0 );
      goto LABEL_485;
    case 36:
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_830;
      if ( (unsigned int)GetUserOverrideString(a1, 702, 0, (unsigned int)String1, 86LL, 1) )
      {
        v97 = String1;
      }
      else
      {
        v17 = v208;
        v15 = v209;
LABEL_830:
        v97 = (unsigned __int16 *)GetStringFromArrayInPool(v15, v17[23], 0);
      }
      v98 = *v97;
      v20 = 2;
      v11 = 1;
      StringFromArrayInPool = v97 + 1;
      LODWORD(v15) = v98;
      if ( !v98 )
        goto LABEL_836;
      while ( *StringFromArrayInPool != 121 )
      {
        if ( *StringFromArrayInPool != 39 )
          goto LABEL_1011;
        ++StringFromArrayInPool;
        LODWORD(v15) = v15 - 1;
        v173 = (_DWORD)v15 == 0;
        if ( (int)v15 > 0 )
        {
          do
          {
            if ( *StringFromArrayInPool == 39 )
              break;
            ++StringFromArrayInPool;
            LODWORD(v15) = v15 - 1;
          }
          while ( (int)v15 > 0 );
          v173 = (_DWORD)v15 == 0;
        }
        if ( !v173 )
        {
LABEL_1011:
          ++StringFromArrayInPool;
          LODWORD(v15) = v15 - 1;
          if ( (int)v15 > 0 )
            continue;
        }
LABEL_836:
        v32 = 10LL;
        goto LABEL_46;
      }
      ++StringFromArrayInPool;
      LODWORD(v15) = v15 - 1;
      v99 = 0;
      if ( (int)v15 > 0 )
      {
        do
        {
          if ( *StringFromArrayInPool != 121 )
            break;
          ++v99;
          ++StringFromArrayInPool;
          LODWORD(v15) = v15 - 1;
        }
        while ( (int)v15 > 0 );
        if ( v99 > 1 )
          goto LABEL_379;
      }
      goto LABEL_837;
    case 37:
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_774;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 314, (unsigned int)String1, 86LL, 1) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v17 = v208;
        v15 = v209;
LABEL_774:
        StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v15, v17[22], 0);
      }
      v32 = 10LL;
      if ( StringFromArrayInPool == String1 )
      {
        LODWORD(v15) = 86;
      }
      else
      {
        v162 = *StringFromArrayInPool++;
        LODWORD(v15) = v162;
        if ( !v162 )
          goto LABEL_485;
      }
      while ( 2 )
      {
        v110 = *StringFromArrayInPool;
        if ( !*StringFromArrayInPool )
          goto LABEL_485;
        if ( ((v110 - 72) & 0xFFDF) == 0 )
        {
          v30 = 3;
          v20 = 2;
          if ( StringFromArrayInPool[1] == v110 )
            v11 = 1;
          goto LABEL_47;
        }
        if ( v110 != 39 )
          goto LABEL_472;
        ++StringFromArrayInPool;
        LODWORD(v15) = v15 - 1;
        v163 = (_DWORD)v15 == 0;
        if ( (int)v15 > 0 )
        {
          do
          {
            if ( !*StringFromArrayInPool )
              break;
            if ( *StringFromArrayInPool == 39 )
              break;
            ++StringFromArrayInPool;
            LODWORD(v15) = v15 - 1;
          }
          while ( (int)v15 > 0 );
          v163 = (_DWORD)v15 == 0;
        }
        if ( !v163 && *StringFromArrayInPool )
        {
LABEL_472:
          ++StringFromArrayInPool;
          LODWORD(v15) = v15 - 1;
          if ( (int)v15 <= 0 )
          {
            v20 = 2;
            goto LABEL_46;
          }
          continue;
        }
        goto LABEL_485;
      }
    case 38:
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_843;
      UserOverrideString = GetUserOverrideString(a1, 702, 0, (unsigned int)String1, 86LL, 1);
      v175 = 1;
      if ( UserOverrideString )
      {
        v176 = String1;
      }
      else
      {
        v17 = v208;
        v15 = v209;
LABEL_843:
        v176 = (unsigned __int16 *)GetStringFromArrayInPool(v15, v17[23], 0);
      }
      v177 = *v176;
      v11 = v175;
      v20 = 2;
      LODWORD(v15) = v177;
      StringFromArrayInPool = v176 + 1;
      if ( !v177 )
        goto LABEL_379;
      while ( 2 )
      {
        if ( *StringFromArrayInPool == 100 )
        {
          ++StringFromArrayInPool;
          LODWORD(v15) = v15 - 1;
          v178 = 0;
          if ( (int)v15 > 0 )
          {
            do
            {
              if ( *StringFromArrayInPool != 100 )
                break;
              ++v178;
              ++StringFromArrayInPool;
              LODWORD(v15) = v15 - 1;
            }
            while ( (int)v15 > 0 );
            if ( v178 )
            {
              if ( v178 == 1 )
                break;
LABEL_859:
              if ( (int)v15 <= 0 )
                break;
              continue;
            }
          }
LABEL_837:
          v11 = 0;
        }
        else
        {
          if ( *StringFromArrayInPool != 39 )
            goto LABEL_858;
          ++StringFromArrayInPool;
          LODWORD(v15) = v15 - 1;
          v179 = (_DWORD)v15 == 0;
          if ( (int)v15 > 0 )
          {
            do
            {
              if ( *StringFromArrayInPool == 39 )
                break;
              ++StringFromArrayInPool;
              LODWORD(v15) = v15 - 1;
            }
            while ( (int)v15 > 0 );
            v179 = (_DWORD)v15 == 0;
          }
          if ( !v179 )
          {
LABEL_858:
            ++StringFromArrayInPool;
            LODWORD(v15) = v15 - 1;
            goto LABEL_859;
          }
        }
        break;
      }
LABEL_379:
      v32 = 10LL;
      goto LABEL_46;
    case 39:
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_875;
      if ( (unsigned int)GetUserOverrideString(a1, 702, 0, (unsigned int)String1, 86LL, 1) )
      {
        StringFromArrayInPool = String1;
        v11 = 1;
LABEL_865:
        LODWORD(v15) = 86;
        goto LABEL_866;
      }
      v17 = v208;
      v15 = v209;
LABEL_875:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v15, v17[23], 0);
      v11 = v182;
      if ( StringFromArrayInPool == String1 )
        goto LABEL_865;
      v183 = *StringFromArrayInPool++;
      LODWORD(v15) = v183;
      if ( !v183 )
        goto LABEL_890;
      break;
    case 40:
      v20 = 1;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_786;
      v20 = 1;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 638, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v17 = v208;
        v15 = v209;
LABEL_786:
        StringFromArrayInPool = (wchar_t *)(v15 + 2LL * (unsigned int)v17[19]);
      }
      goto LABEL_44;
    case 41:
      v20 = 1;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_524;
      v20 = 1;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 670, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v17 = v208;
        v15 = v209;
LABEL_524:
        StringFromArrayInPool = (wchar_t *)(v15 + 2LL * (unsigned int)v17[20]);
      }
      goto LABEL_44;
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
      v50 = (unsigned int)v17[47];
      if ( (_DWORD)v50 )
        StringFromArrayInPool = (wchar_t *)(v15 + 2LL * *(unsigned int *)(v15 + 2 * (v50 + 2 * v18) - 162));
      else
        StringFromArrayInPool = (wchar_t *)v15;
      v20 = 1;
      goto LABEL_44;
    case 48:
      v53 = v17[47];
      goto LABEL_158;
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
      v49 = (unsigned int)v17[48];
      if ( (_DWORD)v49 )
        StringFromArrayInPool = (wchar_t *)(v15 + 2LL * *(unsigned int *)(v15 + 2 * (v49 + 2 * v18) - 190));
      else
        StringFromArrayInPool = (wchar_t *)v15;
      v20 = 1;
      goto LABEL_44;
    case 55:
      v53 = v17[48];
LABEL_158:
      v54 = GetStringFromArrayInPool(v15, v53, 0);
      v20 = v56;
      goto LABEL_159;
    case 56:
    case 57:
    case 58:
    case 59:
    case 60:
    case 61:
    case 62:
    case 63:
    case 64:
    case 65:
    case 66:
    case 67:
      v47 = (unsigned int)v17[51];
      if ( !(_DWORD)v47 || !v212 )
        v47 = (unsigned int)v17[49];
      if ( (_DWORD)v47 )
        StringFromArrayInPool = (wchar_t *)(v15 + 2LL * *(unsigned int *)(v15 + 2 * (v47 + 2 * v18) - 222));
      else
        StringFromArrayInPool = (wchar_t *)v15;
      v20 = 1;
      goto LABEL_44;
    case 68:
    case 69:
    case 70:
    case 71:
    case 72:
    case 73:
    case 74:
    case 75:
    case 76:
    case 77:
    case 78:
    case 79:
      v48 = (unsigned int)v17[52];
      if ( !(_DWORD)v48 || !v212 )
        v48 = (unsigned int)v17[50];
      if ( (_DWORD)v48 )
        StringFromArrayInPool = (wchar_t *)(v15 + 2LL * *(unsigned int *)(v15 + 2 * (v48 + 2 * v18) - 270));
      else
        StringFromArrayInPool = (wchar_t *)v15;
      v20 = 1;
      goto LABEL_44;
    case 80:
      v20 = 1;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_696;
      v20 = 1;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 290, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v17 = v208;
        v15 = v209;
LABEL_696:
        StringFromArrayInPool = (wchar_t *)(v15 + 2LL * (unsigned int)v17[17]);
      }
      goto LABEL_44;
    case 81:
      v20 = 1;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_570;
      v20 = 1;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 302, (unsigned int)String1, 86LL, 0) )
      {
        StringFromArrayInPool = String1;
      }
      else
      {
        v17 = v208;
        v15 = v209;
LABEL_570:
        StringFromArrayInPool = (wchar_t *)(v15 + 2LL * (unsigned int)v17[18]);
      }
      goto LABEL_44;
    case 82:
      v20 = 2;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_700;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1206LL, v207)
        || ((v71 = v207[0], v207[0] > 0xFu) ? (v72 = -1) : (v72 = v207[0]), v72 == -1) )
      {
        v17 = v208;
LABEL_700:
        v71 = *((_WORD *)v17 + 10);
      }
      if ( v71 )
      {
        switch ( v71 )
        {
          case 1:
          case 6:
          case 9:
          case 13:
          case 14:
            break;
          case 2:
          case 7:
          case 10:
          case 12:
            goto LABEL_706;
          case 3:
          case 11:
            goto LABEL_702;
          default:
            goto LABEL_623;
        }
      }
LABEL_275:
      v32 = 10LL;
      v30 = 3;
      LODWORD(v15) = 0;
      v11 = 3;
      goto LABEL_47;
    case 83:
      v20 = 2;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_709;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1206LL, v207)
        || ((v73 = v207[0], v207[0] > 0xFu) ? (v74 = -1) : (v74 = v207[0]), v74 == -1) )
      {
        v17 = v208;
LABEL_709:
        v73 = *((_WORD *)v17 + 10);
      }
      if ( v73 )
      {
        switch ( v73 )
        {
          case 1:
          case 6:
          case 9:
          case 13:
            goto LABEL_275;
          case 2:
          case 7:
          case 10:
          case 12:
LABEL_706:
            v32 = 10LL;
            v11 = 4;
            goto LABEL_45;
          case 3:
          case 11:
LABEL_702:
            v11 = 2;
            goto LABEL_426;
          case 4:
          case 14:
          case 15:
            break;
          default:
            goto LABEL_623;
        }
      }
      v32 = 10LL;
      v11 = 0;
      goto LABEL_45;
    case 84:
      v20 = 2;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_713;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1204LL, v207)
        || ((v69 = v207[0], v207[0] > 3u) ? (v70 = -1) : (v70 = v207[0]), v70 == -1) )
      {
        v17 = v208;
LABEL_713:
        v69 = *((_WORD *)v17 + 9);
      }
      v32 = 10LL;
      v11 = ((v69 - 1) & 0xFFFD) != 0;
      goto LABEL_45;
    case 85:
      v20 = 2;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_716;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1204LL, v207)
        || ((v75 = v207[0], v207[0] > 3u) ? (v76 = -1) : (v76 = v207[0]), v76 == -1) )
      {
        v17 = v208;
LABEL_716:
        v75 = *((_WORD *)v17 + 9);
      }
      v32 = 10LL;
      v11 = v75 >= 2u;
      goto LABEL_45;
    case 86:
      v20 = 2;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_719;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1206LL, v207)
        || ((v77 = v207[0], v207[0] > 0xFu) ? (v78 = -1) : (v78 = v207[0]), v78 == -1) )
      {
        v17 = v208;
LABEL_719:
        v77 = *((_WORD *)v17 + 10);
      }
      v79 = v77 < 4u || v77 > 8u && v77 != 10 && v77 != 13 && v77 != 15;
      v32 = 10LL;
      v11 = v79;
      goto LABEL_45;
    case 87:
      v20 = 2;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_727;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1206LL, v207)
        || ((v80 = v207[0], v207[0] > 0xFu) ? (v81 = -1) : (v81 = v207[0]), v81 == -1) )
      {
        v17 = v208;
LABEL_727:
        v80 = *((_WORD *)v17 + 10);
      }
      v32 = 10LL;
      v11 = v80 >= 8u;
      goto LABEL_45;
    case 88:
      if ( v16 )
        goto LABEL_928;
      if ( !v213 )
        return 16LL;
      if ( v213 < 16 )
        goto LABEL_1007;
      v104 = (unsigned int)v17[43];
      if ( (_DWORD)v104 )
        v105 = v15 + 2 * v104;
      else
        v105 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 40LL)
             + 2LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL) + 172LL);
      memmove_0(v6, (const void *)(v105 + 2), 0x20uLL);
      return 16LL;
    case 89:
      if ( (*(_DWORD *)(a1 + 68) & 0x20000) != 0 )
        goto LABEL_609;
      v52 = (unsigned int)v17[33];
      goto LABEL_136;
    case 90:
      if ( (*(_DWORD *)(a1 + 68) & 0x40000) == 0 )
      {
        v20 = 1;
        StringFromArrayInPool = (wchar_t *)((char *)KeyHandle + 2 * *(unsigned int *)(v210 + 156));
        goto LABEL_44;
      }
      GetRegionName(*(_QWORD *)(a1 + 8), String1, v8);
      goto LABEL_594;
    case 91:
      v32 = 10LL;
      v20 = 4;
      if ( (*(_DWORD *)(a1 + 68) & 0x40000) == 0 )
        goto LABEL_646;
      if ( (unsigned int)GetRegionName(*(_QWORD *)(a1 + 8), String1, v8) )
      {
        v151 = (unsigned int *)GetGeoInfoFromRegionName(String1);
        v32 = 10LL;
        v30 = 3;
        LODWORD(v15) = 0;
        if ( v151 )
          v12 = *v151;
        else
          v12 = 39070;
      }
      else
      {
        v32 = 10LL;
LABEL_646:
        v30 = 3;
        LODWORD(v15) = 0;
        if ( *(_DWORD *)(a1 + 64) >= 5u )
          v12 = *(_DWORD *)(v210 + 308);
        else
          v12 = *(unsigned __int16 *)(v210 + 118);
      }
      goto LABEL_47;
    case 92:
      StringFromArrayInPool = *(wchar_t **)(a1 + 24);
      v20 = 0;
      goto LABEL_133;
    case 93:
      v20 = 1;
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v15, v17[26], 0);
      v32 = v156;
      goto LABEL_45;
    case 94:
      v52 = (unsigned int)v17[74];
      goto LABEL_136;
    case 96:
    case 97:
    case 98:
    case 99:
    case 100:
    case 101:
    case 102:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v15, v17[71], ((int)v18 - 95) % 7u);
      v20 = v189;
      goto LABEL_44;
    case 103:
      if ( (*(_DWORD *)(a1 + 68) & 0x20000) != 0 )
      {
LABEL_609:
        GetLanguageName(*(_QWORD *)(a1 + 8), String1, v8);
        goto LABEL_594;
      }
      v52 = (unsigned int)v17[44];
      goto LABEL_136;
    case 105:
      v20 = 1;
      StringFromArrayInPool = (wchar_t *)(v15 + 2LL * (unsigned int)v17[62]);
      goto LABEL_44;
    case 106:
      v20 = 1;
      StringFromArrayInPool = (wchar_t *)(v15 + 2LL * (unsigned int)v17[63]);
      goto LABEL_44;
    case 107:
      v20 = 1;
      StringFromArrayInPool = (wchar_t *)(v15 + 2LL * (unsigned int)v17[64]);
      goto LABEL_44;
    case 108:
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) == 0 )
        goto LABEL_461;
      if ( (unsigned int)GetScriptName(*(_QWORD *)(a1 + 8), String1, v8) )
      {
        v219 = 59;
        goto LABEL_594;
      }
      v17 = v208;
      v15 = v209;
LABEL_461:
      v52 = (unsigned int)v17[75];
LABEL_136:
      v20 = 1;
      StringFromArrayInPool = (wchar_t *)(v15 + 2 * v52);
      v32 = 0LL;
      goto LABEL_45;
    case 109:
      StringFromArrayInPool = *(wchar_t **)(a1 + 16);
      v20 = 0;
      goto LABEL_44;
    case 110:
      v20 = 1;
      StringFromArrayInPool = (wchar_t *)(v15 + 2LL * (unsigned int)v17[69]);
      goto LABEL_44;
    case 111:
      if ( !word_18028D400 )
        word_18028D400 = GetSystemDefaultUILanguage();
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        goto LABEL_592;
      v143 = *(unsigned __int16 *)(a1 + 72);
      if ( (_WORD)v143 != 4096 )
      {
        LODWORD(v15) = GetStringTableEntry(v143, String1, 86LL, 1LL);
        v204 = v15;
        if ( (_DWORD)v15 )
          goto LABEL_533;
      }
      v144 = GetUserDefaultUILanguage();
      v145 = *(_QWORD *)(a1 + 32);
      if ( (v144 & 0x3FF) == 9 )
        v146 = *(_DWORD *)(v145 + 136);
      else
        v146 = *(_DWORD *)(v145 + 140);
LABEL_597:
      v20 = 1;
      StringFromArrayInPool = (wchar_t *)(*(_QWORD *)(a1 + 40) + 2LL * v146);
      goto LABEL_44;
    case 112:
      v32 = 10LL;
      v20 = 2;
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
      {
        v190 = DeriveReadingLayout(*(_QWORD *)(a1 + 8), 10LL, v8);
        v32 = 10LL;
        v11 = v190;
      }
      else if ( *(_DWORD *)(a1 + 64) < 3u || (v11 = *((_WORD *)v17 + 113), v11 > 3u) )
      {
        v11 = *((__int16 *)v17 + 113) < 0;
      }
      goto LABEL_45;
    case 113:
      v11 = (*(_DWORD *)(a1 + 68) >> 4) & 1;
LABEL_308:
      v32 = 10LL;
      goto LABEL_75;
    case 114:
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
        goto LABEL_598;
      v52 = (unsigned int)v17[59];
      goto LABEL_136;
    case 115:
      if ( (*(_DWORD *)(a1 + 68) & 0x10000) != 0 )
      {
LABEL_598:
        GetConstructedLocaleName(String1);
        goto LABEL_594;
      }
      v20 = 1;
      v32 = 0LL;
      StringFromArrayInPool = (wchar_t *)((char *)KeyHandle + 2 * *(unsigned int *)(v210 + 240));
      goto LABEL_45;
    case 116:
      v11 = *((_WORD *)v17 + 110);
      v32 = 10LL;
      goto LABEL_75;
    case 117:
      v11 = *((_WORD *)v17 + 111);
      v32 = 10LL;
      goto LABEL_75;
    case 118:
      v20 = 1;
      StringFromArrayInPool = (wchar_t *)(v15 + 2LL * (unsigned int)v17[61]);
      goto LABEL_44;
    case 119:
      StringFromArrayInPool = (wchar_t *)"0 ";
      goto LABEL_436;
    case 120:
      v20 = 1;
      if ( (_DWORD)v8 && v9 )
      {
        GetUserDefaultCalendarId(a1);
        v17 = v208;
        v15 = v209;
      }
      if ( *(_DWORD *)(a1 + 64) < 6u )
      {
        StringFromArrayInPool = (wchar_t *)(v15 + 2LL * (unsigned int)v17[65]);
        goto LABEL_44;
      }
      v54 = GetStringFromArrayInPool(v15, v17[80], 0);
LABEL_159:
      StringFromArrayInPool = (wchar_t *)v54;
      v32 = v55;
      goto LABEL_45;
    case 121:
      v20 = 1;
      if ( !(_DWORD)v8 || !v9 )
        goto LABEL_734;
      v20 = 1;
      if ( (unsigned int)GetUserOverrideString(a1, 0, 476, (unsigned int)String1, 86LL, 1) )
      {
        StringFromArrayInPool = String1;
        goto LABEL_44;
      }
      v17 = v208;
      v15 = v209;
LABEL_734:
      StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v15, v17[70], 0);
      v32 = v157;
      goto LABEL_45;
    case 123:
      v20 = 0;
      v32 = 0LL;
      StringFromArrayInPool = *(wchar_t **)(*(_QWORD *)(a1 + 96) + 24LL);
      goto LABEL_45;
    case 124:
      if ( (_DWORD)v8 && v9 )
      {
        GetUserDefaultCalendarId(a1);
        GetUserDefaultCalendarId(a1);
        v17 = v208;
        v15 = v209;
      }
      v30 = 3;
      if ( *(_DWORD *)(a1 + 64) < 4u )
      {
        StringFromArrayInPool = L"dddd, MMMM dd";
        goto LABEL_606;
      }
      v31 = (unsigned int)v17[76];
      goto LABEL_35;
    case 125:
      v32 = 10LL;
      v11 = (*(_DWORD *)(a1 + 68) & 0x10000) != 0;
      goto LABEL_75;
    case 126:
      v30 = 3;
      if ( *(_DWORD *)(a1 + 64) < 6u )
      {
        StringFromArrayInPool = L"a";
        goto LABEL_606;
      }
      v31 = (unsigned int)v17[78];
      goto LABEL_35;
    case 127:
      v30 = 3;
      if ( *(_DWORD *)(a1 + 64) < 6u )
      {
        StringFromArrayInPool = L"p";
        goto LABEL_606;
      }
      v31 = (unsigned int)v17[79];
      goto LABEL_35;
    case 128:
      v20 = 2;
      v32 = 10LL;
      if ( *(_DWORD *)(a1 + 64) >= 7u )
        v155 = *((_WORD *)v17 + 112);
      else
        v155 = *((_WORD *)v17 + 10);
      v11 = v155;
      goto LABEL_45;
    case 129:
      v30 = 3;
      if ( *(_DWORD *)(a1 + 64) >= 7u )
      {
        v31 = (unsigned int)v17[81];
        goto LABEL_35;
      }
      StringFromArrayInPool = L"k0-Windows-US";
LABEL_606:
      v20 = 0;
      v32 = 0LL;
      goto LABEL_37;
    default:
      goto LABEL_928;
  }
  while ( 1 )
  {
LABEL_866:
    v180 = *StringFromArrayInPool;
    if ( !*StringFromArrayInPool )
      goto LABEL_890;
    if ( v180 == 77 )
      break;
    if ( v180 == 39 )
    {
      ++StringFromArrayInPool;
      LODWORD(v15) = v15 - 1;
      v184 = (_DWORD)v15 == 0;
      if ( (int)v15 > 0 )
      {
        do
        {
          if ( !*StringFromArrayInPool )
            break;
          if ( *StringFromArrayInPool == 39 )
            break;
          ++StringFromArrayInPool;
          LODWORD(v15) = v15 - 1;
        }
        while ( (int)v15 > 0 );
        v184 = (_DWORD)v15 == 0;
      }
      if ( v184 || !*StringFromArrayInPool )
        goto LABEL_890;
    }
    ++StringFromArrayInPool;
    LODWORD(v15) = v15 - 1;
LABEL_887:
    if ( (int)v15 <= 0 )
      goto LABEL_890;
  }
  ++StringFromArrayInPool;
  LODWORD(v15) = v15 - 1;
  v181 = 0;
  if ( (int)v15 > 0 )
  {
    do
    {
      if ( *StringFromArrayInPool != 77 )
        break;
      ++v181;
      ++StringFromArrayInPool;
      LODWORD(v15) = v15 - 1;
    }
    while ( (int)v15 > 0 );
    if ( v181 )
    {
      if ( v181 == 1 )
        goto LABEL_890;
      goto LABEL_887;
    }
  }
  v11 = 0;
LABEL_890:
  v32 = 10LL;
  v20 = 2;
LABEL_46:
  v30 = 3;
LABEL_47:
  if ( v16 )
  {
    if ( (_DWORD)v32 )
    {
LABEL_66:
      if ( v213 < 2 )
      {
        if ( !v213 )
          return 2LL;
        goto LABEL_1007;
      }
      if ( v20 != 1 )
      {
        if ( v20 == 2 )
          v12 = v11;
        goto LABEL_70;
      }
      if ( (unsigned int)NlsConvertStringToIntegerW(StringFromArrayInPool + 1, v32, 0xFFFFFFFFLL, &v216) )
      {
        v12 = v216;
LABEL_70:
        *(_DWORD *)v6 = v12;
        return 2LL;
      }
    }
LABEL_928:
    SetLastError_0(0x3ECu);
    return 0LL;
  }
  if ( ((v20 - 2) & 0xFFFFFFFD) == 0 )
  {
    if ( (_DWORD)v32 != 16 )
    {
      if ( v20 == 2 )
        v12 = v11;
      v43 = v12;
      for ( i = 2; v43 >= 10; v43 /= 10 )
        ++i;
      if ( !v213 )
        return i;
      if ( v213 >= (int)i )
      {
        v6[i - 1] = 0;
        if ( i != 2 )
        {
          for ( j = (int)(i - 2); j >= 0; v12 /= 0xAu )
            v6[j--] = v12 % 0xA + 48;
          return i;
        }
        result = 2LL;
        *v6 = v12 + 48;
        return result;
      }
LABEL_1007:
      SetLastError_0(0x7Au);
      return 0LL;
    }
    if ( v213 )
    {
      if ( v213 < 5 )
        goto LABEL_1007;
      v6[4] = 0;
      v82 = v6 + 3;
      do
      {
        --v82;
        v83 = v11 & 0xF;
        v84 = 87;
        if ( v83 < 0xAu )
          v84 = 48;
        v11 >>= 4;
        --v30;
        v82[1] = v83 + v84;
      }
      while ( v30 >= 0 );
    }
    return 5LL;
  }
  if ( v20 )
  {
    LODWORD(v15) = *StringFromArrayInPool++;
  }
  else if ( !(_DWORD)v15 )
  {
LABEL_126:
    LODWORD(v15) = NlsStrLenW(StringFromArrayInPool);
  }
  v33 = v213;
  i = v15 + 1;
  if ( !v213 )
    return i;
  if ( v213 < (int)i )
    goto LABEL_1007;
  v35 = 0;
  if ( (unsigned __int64)(v213 - 1LL) > 0x7FFFFFFE )
    v35 = -2147024809;
  if ( v35 < 0 )
    goto LABEL_63;
  if ( (unsigned __int64)(int)v15 > 0x7FFFFFFE )
  {
    *v6 = 0;
  }
  else
  {
    v35 = 0;
    v36 = (int)v15 - (__int64)v213;
    v37 = (char *)StringFromArrayInPool - (char *)v6;
    while ( v36 + v33 )
    {
      v38 = *(_WORD *)((char *)v6 + v37);
      if ( !v38 )
        break;
      *v6++ = v38;
      if ( !--v33 )
        goto LABEL_1006;
    }
    if ( v33 )
      goto LABEL_63;
LABEL_1006:
    --v6;
    v35 = -2147024774;
LABEL_63:
    *v6 = 0;
    if ( v35 >= 0 )
      return i;
  }
  return 0LL;
}
