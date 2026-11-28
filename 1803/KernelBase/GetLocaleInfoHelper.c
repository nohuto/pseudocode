/*
 * XREFs of GetLocaleInfoHelper @ 0x180014620
 * Callers:
 *     GetLocaleInfoEx @ 0x180011420 (GetLocaleInfoEx.c)
 *     GetLocaleInfoW @ 0x1800117A0 (GetLocaleInfoW.c)
 *     CompareStringA @ 0x180012400 (CompareStringA.c)
 *     NlsGetCodePageFromLocale @ 0x180017E5C (NlsGetCodePageFromLocale.c)
 *     GetLocaleInfoA @ 0x180017ED0 (GetLocaleInfoA.c)
 *     EnsureCalendarId @ 0x180018118 (EnsureCalendarId.c)
 *     NlsSetSingleOverride @ 0x1800AED7C (NlsSetSingleOverride.c)
 *     SetLocaleInfoHelper @ 0x1800AF834 (SetLocaleInfoHelper.c)
 * Callees:
 *     NlsInitIsInteractiveUserProcess @ 0x18000772C (NlsInitIsInteractiveUserProcess.c)
 *     GetNlsTebCache @ 0x1800098A0 (GetNlsTebCache.c)
 *     OpenRegistryInternationalKey @ 0x18000A120 (OpenRegistryInternationalKey.c)
 *     NlsUpdateCacheInfo @ 0x18000A3B0 (NlsUpdateCacheInfo.c)
 *     UpdateNlsInfoCache @ 0x18000B220 (UpdateNlsInfoCache.c)
 *     NlsStrLenW @ 0x180010D30 (NlsStrLenW.c)
 *     GetUserOverrideString @ 0x180017980 (GetUserOverrideString.c)
 *     GetUserOverrideWord @ 0x180017C10 (GetUserOverrideWord.c)
 *     GetCurrentNlsCache @ 0x180017D00 (GetCurrentNlsCache.c)
 *     GetIDATE @ 0x180018010 (GetIDATE.c)
 *     StringCchCopyNW @ 0x18001808C (StringCchCopyNW.c)
 *     EnsureCalendarId @ 0x180018118 (EnsureCalendarId.c)
 *     NlsConvertStringToIntegerW @ 0x180018D04 (NlsConvertStringToIntegerW.c)
 *     GetUserDefaultUILanguage @ 0x18001C180 (GetUserDefaultUILanguage.c)
 *     GetStringTableEntry @ 0x180020A00 (GetStringTableEntry.c)
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     NlsCheckStaleCache @ 0x180038FD0 (NlsCheckStaleCache.c)
 *     GetRegionName @ 0x180044068 (GetRegionName.c)
 *     GetStringFromArrayInPool @ 0x180052E14 (GetStringFromArrayInPool.c)
 *     GetSystemDefaultUILanguage @ 0x18006EDF0 (GetSystemDefaultUILanguage.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     GetLocaleInfoNativeDigits @ 0x1800AD3D8 (GetLocaleInfoNativeDigits.c)
 *     DeriveReadingLayout @ 0x1800AE080 (DeriveReadingLayout.c)
 *     GetConstructedLanguageName @ 0x1800AE16C (GetConstructedLanguageName.c)
 *     GetConstructedLocaleName @ 0x1800AE320 (GetConstructedLocaleName.c)
 *     GetConstructedRegionName @ 0x1800AE4B4 (GetConstructedRegionName.c)
 *     GetFallbackDisplayName @ 0x1800AE7C0 (GetFallbackDisplayName.c)
 *     GetLanguageName @ 0x1800AE800 (GetLanguageName.c)
 *     GetScriptName @ 0x1800AEA30 (GetScriptName.c)
 *     GetGeoInfoFromRegionName @ 0x1800B9D44 (GetGeoInfoFromRegionName.c)
 */

__int64 __fastcall GetLocaleInfoHelper(_WORD *a1, int a2, void *a3, int a4)
{
  unsigned int v4; // eax
  __int64 v6; // rbx
  wchar_t *FallbackDisplayName; // rdi
  ULONG IsImpersonating; // edx
  unsigned int v9; // r15d
  int v10; // r14d
  HANDLE *NlsTebCache; // r13
  __int16 v12; // r12
  ULONG v13; // edx
  int v14; // ecx
  HANDLE *Heap; // rax
  int IsInteractiveUserProcess; // eax
  _WORD *v17; // rdx
  wchar_t *v18; // r9
  unsigned int v19; // r10d
  __int64 v20; // r11
  __int64 v21; // r8
  __int64 v22; // r13
  unsigned int v23; // ecx
  unsigned int v24; // eax
  __int64 v25; // r10
  __int64 v26; // rcx
  __int64 v27; // rdx
  unsigned int v28; // esi
  int v29; // eax
  __int64 v30; // rax
  unsigned __int16 v31; // cx
  LANGID v32; // ax
  __int64 v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned __int16 v37; // cx
  unsigned int v38; // r11d
  bool v39; // cf
  __int16 v40; // cx
  __int64 GeoInfoFromRegionName; // rax
  __int16 v42; // ax
  LANGID UserDefaultUILanguage; // ax
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rax
  unsigned int *v48; // rax
  int v49; // r9d
  __int16 v50; // cx
  __int64 v51; // rax
  int v52; // r10d
  wchar_t *v53; // r11
  DWORD v54; // ecx
  int v55; // r8d
  wchar_t v56; // dx
  __int64 v57; // rcx
  __int64 v58; // rax
  int v59; // edx
  __int16 v60; // cx
  __int16 v61; // cx
  int v62; // r8d
  __int64 v63; // rax
  __int64 v64; // rax
  __int64 v65; // rax
  __int64 v66; // rax
  int v67; // r10d
  wchar_t *v68; // r11
  int v69; // r8d
  wchar_t v70; // dx
  __int64 v71; // rcx
  __int64 v72; // rax
  int v73; // edx
  __int64 v74; // r8
  __int16 v75; // cx
  __int16 v76; // cx
  __int16 v77; // cx
  __int16 v78; // cx
  __int16 v79; // dx
  __int16 v80; // ax
  __int64 result; // rax
  __int16 v82; // cx
  __int16 v83; // dx
  __int16 v84; // cx
  __int16 v85; // dx
  unsigned __int16 v86; // cx
  __int16 v87; // dx
  unsigned __int16 v88; // cx
  __int16 v89; // dx
  unsigned int v90; // eax
  int v91; // ecx
  unsigned __int16 v92; // cx
  __int16 v93; // dx
  int v94; // r8d
  int v95; // r8d
  int v96; // r8d
  int v97; // r8d
  wchar_t *v98; // rcx
  _WORD *v99; // rcx
  __int64 v100; // r9
  __int16 v101; // dx
  bool v102; // zf
  wchar_t *v103; // rcx
  wchar_t *v104; // rdx
  bool v105; // zf
  wchar_t *j; // rbx
  int v107; // r8d
  wchar_t v108; // ax
  bool v109; // zf
  int v110; // r8d
  wchar_t v111; // cx
  bool v112; // zf
  int v113; // eax
  int v114; // edx
  int v115; // r8d
  int v116; // r8d
  int v117; // eax
  int v118; // edx
  int v119; // r8d
  wchar_t *StringFromArrayInPool; // r8
  int v121; // edx
  _WORD *v122; // r8
  wchar_t v123; // ax
  __int64 v124; // r10
  __int16 v125; // dx
  wchar_t *v126; // r8
  wchar_t *v127; // rdx
  bool v128; // zf
  wchar_t *i; // rbx
  int v130; // eax
  int v131; // edx
  int v132; // r8d
  __int64 v133; // rdx
  __int16 IDATE; // ax
  int v135; // eax
  int v136; // edx
  int v137; // r8d
  wchar_t *v138; // rdi
  int v139; // eax
  bool v140; // zf
  int v141; // eax
  int v142; // eax
  int v143; // edx
  int v144; // r8d
  wchar_t *v145; // rdi
  int v146; // eax
  int v147; // eax
  bool v148; // zf
  int v149; // eax
  int v150; // edx
  int v151; // r8d
  wchar_t v152; // ax
  int v153; // eax
  bool v154; // zf
  int v155; // r8d
  __int64 CurrentNlsCache; // rax
  int v157; // eax
  HANDLE v158; // rdx
  const wchar_t *v159; // r8
  __int64 v160; // rax
  int v161; // r8d
  __int64 v162; // rax
  int v163; // r8d
  unsigned int v164; // edx
  int v165; // eax
  unsigned int v166; // edx
  int v167; // eax
  __int64 v168; // rax
  __int64 v169; // rdx
  int v170; // r8d
  unsigned __int16 v171; // cx
  __int16 v172; // ax
  __int16 v173; // cx
  __int16 v174; // cx
  int v175; // r8d
  int v176; // r8d
  int v177; // r8d
  __int64 v178; // r9
  wchar_t v179; // cx
  bool v180; // zf
  int v181; // r8d
  __int16 v182; // ax
  __int64 v183; // rcx
  __int16 v184; // ax
  __int16 v185; // cx
  __int64 v186; // rdx
  int v187; // eax
  int v188; // r8d
  int v189; // eax
  int v190; // eax
  __int64 v191; // rcx
  unsigned int k; // r9d
  int v193; // r8d
  _WORD *v194; // r8
  __int64 v195; // rdx
  signed __int64 v196; // rdi
  __int16 v197; // ax
  _WORD *v198; // rax
  char *v199; // rax
  char *v200; // rcx
  unsigned __int16 v201; // dx
  __int16 v202; // ax
  int v203; // ecx
  _WORD *v204; // rbx
  __int64 m; // r10
  _WORD v206[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v207; // [rsp+34h] [rbp-CCh]
  wchar_t *v208; // [rsp+38h] [rbp-C8h]
  unsigned int v209; // [rsp+40h] [rbp-C0h]
  int v210; // [rsp+44h] [rbp-BCh]
  int v211; // [rsp+48h] [rbp-B8h]
  int v212; // [rsp+4Ch] [rbp-B4h]
  __int64 v213; // [rsp+50h] [rbp-B0h]
  __int64 v214; // [rsp+58h] [rbp-A8h]
  void *v215; // [rsp+60h] [rbp-A0h]
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v217; // [rsp+78h] [rbp-88h]
  int v218; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v219; // [rsp+80h] [rbp-80h]
  wchar_t pszDest[4]; // [rsp+90h] [rbp-70h] BYREF
  int v221; // [rsp+98h] [rbp-68h]

  v4 = *(_DWORD *)a1;
  v215 = a3;
  v210 = a2;
  LODWORD(v6) = 0;
  v211 = a4;
  FallbackDisplayName = 0LL;
  IsImpersonating = NtCurrentTeb()->IsImpersonating;
  v9 = 0;
  v206[0] = 0;
  v10 = 0;
  v207 = 0;
  NlsTebCache = 0LL;
  v217 = v4;
  v12 = 1;
  if ( IsImpersonating )
  {
    v13 = IsImpersonating - 1;
    if ( !v13 )
    {
      NlsTebCache = GetNlsTebCache(1);
      NtCurrentTeb()->IsImpersonating = 2;
      goto LABEL_24;
    }
    if ( v13 != 1 )
      goto LABEL_24;
    v14 = 0;
    if ( !BasepIsSecureProcess )
    {
      NlsTebCache = (HANDLE *)NtCurrentTeb()->NlsCache;
      if ( !NlsTebCache )
      {
        Heap = (HANDLE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x800uLL);
        NlsTebCache = Heap;
        if ( Heap )
        {
          v14 = 1;
          *Heap = 0LL;
          Heap[1] = 0LL;
          Heap[2] = 0LL;
          *((_WORD *)Heap + 1020) = 3;
          *((_WORD *)Heap + 1021) = 1;
        }
        else
        {
          NlsTebCache = &gNlsProcessLocalCache;
          v14 = 0;
        }
        NtCurrentTeb()->NlsCache = NlsTebCache;
      }
      if ( NlsTebCache != &gNlsProcessLocalCache && (v14 || *((_WORD *)NlsTebCache + 1021) == 1) )
      {
        *((_WORD *)NlsTebCache + 1021) = 1;
        UpdateNlsInfoCache((__int64)NlsTebCache, 0);
      }
      goto LABEL_24;
    }
LABEL_23:
    NlsTebCache = &gNlsProcessLocalCache;
    goto LABEL_24;
  }
  IsInteractiveUserProcess = gInteractiveLogonUserProcess;
  if ( gInteractiveLogonUserProcess == -1 )
    IsInteractiveUserProcess = NlsInitIsInteractiveUserProcess();
  if ( !IsInteractiveUserProcess )
  {
    NlsCheckStaleCache();
    goto LABEL_23;
  }
  if ( dword_18023F4F4 != *(_DWORD *)(gpServerNlsUserInfo + 2012) )
    word_18023F4FA = 1;
  NlsTebCache = &gNlsProcessLocalCache;
  if ( word_18023F4FA )
    UpdateNlsInfoCache((__int64)&gNlsProcessLocalCache, 1);
LABEL_24:
  v17 = NlsTebCache[2];
  v18 = (wchar_t *)*((_QWORD *)a1 + 5);
  v19 = v210 & 0xFF00FFFF;
  v20 = *((_QWORD *)a1 + 7);
  v21 = *((_QWORD *)a1 + 6);
  v22 = *((_QWORD *)a1 + 4);
  v209 = BYTE2(v210);
  v213 = (__int64)v17;
  if ( !BYTE2(v210) )
    v19 = v210;
  v208 = v18;
  v219 = v20;
  v214 = v21;
  v212 = v19 & 0x20000000;
  v23 = ~v19;
  v24 = v19 >> 28;
  v25 = v19 & 0xFFFFFFF;
  v26 = v23 >> 31;
  v210 = v24 & 1;
  pszDest[0] = 0;
  if ( (unsigned int)v25 <= 0x666 )
  {
    if ( (_DWORD)v25 == 1638 )
    {
      v28 = 2;
      v206[0] = *(_WORD *)(v22 + 110);
      v10 = 2;
      v9 = 10;
    }
    else
    {
      v27 = v213;
      switch ( (int)v25 )
      {
        case 1:
          v9 = 16;
          v206[0] = **((_WORD **)a1 + 12);
          if ( ((v206[0] - 3072) & 0xFBFF) != 0 )
            goto LABEL_33;
          if ( a1 == (_WORD *)v213 )
          {
            v28 = 2;
            v206[0] = 3072;
            v10 = 2;
          }
          else
          {
            v206[0] = 4096;
LABEL_33:
            v28 = 2;
            v10 = 2;
          }
          goto LABEL_287;
        case 2:
          if ( !word_18023F688 )
            word_18023F688 = GetSystemDefaultUILanguage();
          if ( (*((_DWORD *)a1 + 17) & 0x10000) != 0 )
            goto LABEL_55;
          v37 = a1[36];
          if ( v37 == 4096 || (LODWORD(v6) = GetStringTableEntry(v37, pszDest, 80LL, 0LL), !(_DWORD)v6) )
          {
            FallbackDisplayName = (wchar_t *)GetFallbackDisplayName(a1, v27);
            v10 = 1;
            v28 = 2;
          }
          else
          {
            FallbackDisplayName = pszDest;
            v28 = 2;
          }
          goto LABEL_287;
        case 3:
          v102 = (*((_DWORD *)a1 + 17) & 0x20000) == 0;
          v38 = v207;
          v28 = 2;
          if ( v102 )
          {
            v10 = 1;
            FallbackDisplayName = &v18[*(unsigned int *)(v22 + 128)];
          }
          else
          {
            FallbackDisplayName = L"ZZZ";
          }
          goto LABEL_288;
        case 4:
          if ( (*((_DWORD *)a1 + 17) & 0x10000) != 0 )
            goto LABEL_42;
          v10 = 1;
          v28 = 2;
          FallbackDisplayName = &v18[*(unsigned int *)(v22 + 140)];
          goto LABEL_287;
        case 5:
          v9 = 10;
          v10 = 2;
          if ( (_DWORD)v26 && a1 == (_WORD *)v213 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1350LL, v206) )
          {
            v40 = v206[0];
            if ( v206[0] > 0x3E7u )
              v40 = -1;
            if ( v40 != -1 )
              goto LABEL_286;
          }
          if ( (*((_DWORD *)a1 + 17) & 0x40000) != 0 && (unsigned int)GetRegionName(*((_QWORD *)a1 + 1), pszDest) )
          {
            GeoInfoFromRegionName = GetGeoInfoFromRegionName(pszDest);
            if ( !GeoInfoFromRegionName || (v42 = *(_WORD *)(GeoInfoFromRegionName + 78)) == 0 )
              v42 = 1;
            v206[0] = v42;
            v28 = 2;
          }
          else
          {
            v28 = 2;
            v206[0] = *(_WORD *)(v214 + 30);
          }
          goto LABEL_287;
        case 6:
          if ( (_DWORD)v26
            && a1 == (_WORD *)v213
            && (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 172, (unsigned int)pszDest, 86LL, 1) )
          {
            v10 = 1;
            FallbackDisplayName = pszDest;
            v28 = 2;
            goto LABEL_287;
          }
          if ( (*((_DWORD *)a1 + 17) & 0x10000) != 0 )
            goto LABEL_701;
          if ( a1[36] != 4096 )
          {
            LODWORD(v6) = GetStringTableEntry(*(unsigned __int16 *)(*((_QWORD *)a1 + 12) + 72LL), pszDest, 80LL, 2LL);
            if ( (_DWORD)v6 )
              goto LABEL_43;
          }
          UserDefaultUILanguage = GetUserDefaultUILanguage();
          v44 = *((_QWORD *)a1 + 6);
          v10 = 1;
          if ( (UserDefaultUILanguage & 0x3FF) == 9 )
            v45 = *(unsigned int *)(v44 + 144);
          else
            v45 = *(unsigned int *)(v44 + 148);
          v46 = *((_QWORD *)a1 + 5);
          v28 = 2;
          FallbackDisplayName = (wchar_t *)(v46 + 2 * v45);
          goto LABEL_287;
        case 7:
        case 104:
          if ( (*((_DWORD *)a1 + 17) & 0x40000) != 0 )
          {
            v47 = GetGeoInfoFromRegionName(pszDest);
            FallbackDisplayName = (wchar_t *)(v47 + 68);
            if ( v47 )
              goto LABEL_44;
            FallbackDisplayName = L"ZZZ";
            v28 = 2;
          }
          else
          {
            v10 = 1;
            v28 = 2;
            FallbackDisplayName = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v21 + 180));
          }
          goto LABEL_287;
        case 8:
          if ( (*((_DWORD *)a1 + 17) & 0x10000) != 0 )
            goto LABEL_701;
          v10 = 1;
          v28 = 2;
          FallbackDisplayName = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v21 + 148));
          goto LABEL_287;
        case 9:
          v28 = 2;
          v206[0] = *(_WORD *)(v22 + 108);
          v10 = 2;
          v9 = 16;
          goto LABEL_287;
        case 10:
          v28 = 2;
          v206[0] = *(_WORD *)(v21 + 30);
          v10 = 2;
          v9 = 10;
          goto LABEL_287;
        case 11:
          v28 = 2;
          v38 = v207;
          v206[0] = *(_WORD *)(v22 + 112);
          v10 = 2;
          v9 = 10;
          v49 = 3;
          if ( v206[0] == 0xFDE9 )
            v206[0] = 1;
          goto LABEL_289;
        case 12:
          v10 = 1;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 )
            goto LABEL_135;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 334, (unsigned int)pszDest, 86LL, 0) )
            goto LABEL_43;
          v18 = v208;
LABEL_135:
          v28 = 2;
          FallbackDisplayName = &v18[*(unsigned int *)(v22 + 44)];
          goto LABEL_287;
        case 13:
          v9 = 10;
          v10 = 2;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 )
            goto LABEL_143;
          if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1352LL, v206) )
          {
            v50 = v206[0];
            if ( v206[0] > 1u )
              v50 = -1;
            if ( v50 != -1 )
              goto LABEL_286;
          }
          v21 = v214;
LABEL_143:
          v28 = 2;
          v206[0] = *(_WORD *)(v21 + 32);
          goto LABEL_287;
        case 14:
          v10 = 1;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 )
            goto LABEL_148;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 344, (unsigned int)pszDest, 86LL, 0) )
            goto LABEL_43;
          v18 = v208;
LABEL_148:
          v28 = 2;
          FallbackDisplayName = &v18[*(unsigned int *)(v22 + 48)];
          goto LABEL_287;
        case 15:
          v10 = 1;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 )
            goto LABEL_153;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 354, (unsigned int)pszDest, 86LL, 0) )
            goto LABEL_43;
          v18 = v208;
LABEL_153:
          v28 = 2;
          FallbackDisplayName = &v18[*(unsigned int *)(v22 + 52)];
          goto LABEL_287;
        case 16:
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 )
            goto LABEL_158;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 364, (unsigned int)pszDest, 86LL, 1) )
            goto LABEL_169;
          v18 = v208;
LABEL_158:
          v51 = *(unsigned int *)(v22 + 36);
          v52 = v18[v51];
          v53 = &v18[v51];
          if ( (unsigned int)v52 >= 0x24 )
            goto LABEL_159;
          if ( !v18[v51] )
            goto LABEL_166;
          v55 = 0;
          while ( 1 )
          {
            v56 = v53[(int)v6 + 1];
            if ( !v56 )
              break;
            v57 = v55 + 1;
            LODWORD(v6) = v6 + 1;
            v58 = v55;
            v55 += 2;
            pszDest[v57] = v56 + 48;
            pszDest[v58] = 59;
            if ( (int)v6 >= v52 )
              goto LABEL_166;
          }
          v52 = -1;
LABEL_166:
          if ( (_DWORD)v6 == v52 )
          {
            v59 = 2 * v6;
            LODWORD(v6) = v6 + 1;
            pszDest[v59 + 1] = 48;
            pszDest[v59] = 59;
          }
          pszDest[0] = 2 * v6 - 1;
LABEL_169:
          v38 = v207;
          FallbackDisplayName = pszDest;
          v10 = 1;
          v28 = 2;
          goto LABEL_288;
        case 17:
          v9 = 10;
          v10 = 2;
          if ( (_DWORD)v26 && a1 == (_WORD *)v213 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1356LL, v206) )
          {
            v60 = v206[0];
            if ( v206[0] > 9u )
              v60 = -1;
            if ( v60 != -1 )
              goto LABEL_286;
          }
          v28 = 2;
          v206[0] = *(_WORD *)(v22 + 12);
          goto LABEL_287;
        case 18:
          v9 = 10;
          v10 = 2;
          if ( (_DWORD)v26 && a1 == (_WORD *)v213 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1358LL, v206) )
          {
            v61 = v206[0];
            if ( v206[0] > 1u )
              v61 = -1;
            if ( v61 != -1 )
              goto LABEL_286;
          }
          v28 = 2;
          v206[0] = *(_WORD *)(v22 + 22);
          goto LABEL_287;
        case 19:
          v10 = 1;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 )
            goto LABEL_188;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 386, (unsigned int)pszDest, 86LL, 0) )
            goto LABEL_43;
          v18 = v208;
LABEL_188:
          FallbackDisplayName = (wchar_t *)GetLocaleInfoNativeDigits(v22, v18, pszDest);
          v28 = 2;
          goto LABEL_287;
        case 20:
          v10 = 1;
          if ( (_DWORD)v26 )
          {
            v62 = 1376;
            if ( a1 != (_WORD *)v213 )
              v62 = 0;
            if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 1900, v62, (unsigned int)pszDest, 86LL, 0) )
            {
              v38 = v207;
              FallbackDisplayName = pszDest;
              v28 = 2;
              goto LABEL_288;
            }
          }
          if ( (*((_DWORD *)a1 + 17) & 0x40000) != 0 )
          {
            if ( (unsigned int)GetRegionName(*((_QWORD *)a1 + 1), pszDest) )
            {
              v63 = GetGeoInfoFromRegionName(pszDest);
              if ( v63 )
              {
                FallbackDisplayName = (wchar_t *)(v63 + 88);
                v10 = 0;
                if ( v63 != -88 )
                  goto LABEL_200;
              }
            }
          }
          v64 = *(unsigned int *)(v214 + 56);
          goto LABEL_199;
        case 21:
          v10 = 1;
          if ( (_DWORD)v26 && (unsigned int)GetUserOverrideString((_DWORD)a1, 1404, 0, (unsigned int)pszDest, 86LL, 1) )
            goto LABEL_43;
          if ( (*((_DWORD *)a1 + 17) & 0x40000) != 0 )
          {
            if ( (unsigned int)GetRegionName(*((_QWORD *)a1 + 1), pszDest) )
            {
              v65 = GetGeoInfoFromRegionName(pszDest);
              if ( v65 )
              {
                FallbackDisplayName = (wchar_t *)(v65 + 80);
                v10 = 0;
                if ( v65 != -80 )
                {
                  v38 = v207;
                  v28 = 2;
                  goto LABEL_288;
                }
              }
            }
          }
          v64 = *(unsigned int *)(v214 + 160);
LABEL_199:
          FallbackDisplayName = (wchar_t *)(v219 + 2 * v64);
LABEL_200:
          v28 = 2;
          goto LABEL_201;
        case 22:
          v10 = 1;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 )
            goto LABEL_214;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 410, (unsigned int)pszDest, 86LL, 0) )
            goto LABEL_43;
          v18 = v208;
LABEL_214:
          v28 = 2;
          FallbackDisplayName = &v18[*(unsigned int *)(v22 + 60)];
          goto LABEL_287;
        case 23:
          v10 = 1;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 )
            goto LABEL_219;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 420, (unsigned int)pszDest, 86LL, 0) )
            goto LABEL_43;
          v18 = v208;
LABEL_219:
          v28 = 2;
          FallbackDisplayName = &v18[*(unsigned int *)(v22 + 64)];
          goto LABEL_287;
        case 24:
          v10 = 1;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 )
            goto LABEL_224;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 430, (unsigned int)pszDest, 86LL, 1) )
          {
            v38 = v207;
            FallbackDisplayName = pszDest;
            v28 = 2;
            goto LABEL_288;
          }
          v18 = v208;
LABEL_224:
          v66 = *(unsigned int *)(v22 + 40);
          v67 = v18[v66];
          v68 = &v18[v66];
          if ( (unsigned int)v67 >= 0x24 )
            goto LABEL_159;
          if ( !v18[v66] )
            goto LABEL_231;
          v69 = 0;
          while ( 1 )
          {
            v70 = v68[(int)v6 + 1];
            if ( !v70 )
              break;
            v71 = v69 + 1;
            LODWORD(v6) = v6 + 1;
            v72 = v69;
            v69 += 2;
            pszDest[v71] = v70 + 48;
            pszDest[v72] = 59;
            if ( (int)v6 >= v67 )
              goto LABEL_231;
          }
          v67 = -1;
LABEL_231:
          if ( (_DWORD)v6 == v67 )
          {
            v73 = 2 * v6;
            LODWORD(v6) = v6 + 1;
            pszDest[v73 + 1] = 48;
            pszDest[v73] = 59;
          }
          v38 = v207;
          FallbackDisplayName = pszDest;
          v28 = 2;
          pszDest[0] = 2 * v6 - 1;
          goto LABEL_288;
        case 25:
        case 26:
          v9 = 10;
          v10 = 2;
          if ( (_DWORD)v26 )
          {
            v74 = 1364LL;
            if ( a1 != (_WORD *)v213 )
              v74 = 0LL;
            if ( !(unsigned int)GetUserOverrideWord(a1, 1930LL, v74, v206) )
              goto LABEL_242;
            v75 = v206[0];
            if ( v206[0] > 9u )
              v75 = -1;
            if ( v75 != -1 )
            {
LABEL_304:
              v38 = v207;
              v28 = 2;
            }
            else
            {
LABEL_242:
              v28 = 2;
              v38 = v207;
              v206[0] = *(_WORD *)(v214 + 16);
            }
          }
          else
          {
            v38 = v207;
            v206[0] = *(_WORD *)(v21 + 16);
            v28 = 2;
          }
          goto LABEL_288;
        case 27:
          v9 = 10;
          v10 = 2;
          if ( (_DWORD)v26 && a1 == (_WORD *)v213 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1366LL, v206) )
          {
            v76 = v206[0];
            if ( v206[0] > 3u )
              v76 = -1;
            if ( v76 != -1 )
              goto LABEL_286;
          }
          v28 = 2;
          v206[0] = *(_WORD *)(v22 + 18);
          goto LABEL_287;
        case 28:
          v9 = 10;
          v10 = 2;
          if ( (_DWORD)v26 && a1 == (_WORD *)v213 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v206) )
          {
            v77 = v206[0];
            if ( v206[0] > 0xFu )
              v77 = -1;
            if ( v77 != -1 )
              goto LABEL_286;
          }
          v28 = 2;
          v206[0] = *(_WORD *)(v22 + 20);
          goto LABEL_287;
        case 29:
          if ( !(_DWORD)v26 )
            goto LABEL_477;
          v117 = EnsureCalendarId(a1, v209);
          v118 = 0;
          if ( v117 == 1 )
            v118 = 1738;
          v119 = 864;
          if ( a1 != (_WORD *)v213 )
            v119 = 0;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, v118, v119, (unsigned int)pszDest, 86LL, 1) )
          {
            StringFromArrayInPool = pszDest;
          }
          else
          {
            v18 = v208;
LABEL_477:
            StringFromArrayInPool = (wchar_t *)GetStringFromArrayInPool(v18, *(unsigned int *)(v22 + 92), 0LL);
          }
          v121 = *StringFromArrayInPool;
          FallbackDisplayName = (wchar_t *)&word_1801874D4;
          v122 = StringFromArrayInPool + 1;
          LODWORD(v6) = v121;
          v123 = 0;
          if ( !v121 )
            goto LABEL_489;
          v124 = 0x100000800001LL;
          while ( 1 )
          {
            v125 = *v122;
            if ( (unsigned __int16)(*v122 - 77) <= 0x2Cu )
            {
              if ( _bittest64(&v124, (unsigned __int16)(*v122 - 77)) )
                break;
            }
            if ( v125 == 39 )
            {
              ++v122;
              for ( LODWORD(v6) = v6 - 1; (int)v6 > 0; LODWORD(v6) = v6 - 1 )
              {
                if ( *v122 == 39 )
                  break;
                ++v122;
              }
              v123 = 0;
              if ( !(_DWORD)v6 )
                goto LABEL_489;
            }
            ++v122;
            LODWORD(v6) = v6 - 1;
            if ( (int)v6 <= 0 )
            {
LABEL_488:
              v123 = 0;
              goto LABEL_489;
            }
          }
          v126 = v122 + 1;
          v206[0] = v125;
          LODWORD(v6) = v6 - 1;
          if ( (int)v6 > 0 )
          {
            while ( *v126 == v206[0] )
            {
              ++v126;
              LODWORD(v6) = v6 - 1;
              if ( (int)v6 <= 0 )
                goto LABEL_488;
            }
          }
          v123 = 0;
          if ( (int)v6 > 0 )
          {
            v127 = v126;
            if ( v126 )
            {
              while ( (unsigned __int16)(*v126 - 77) > 0x2Cu || !_bittest64(&v124, (unsigned __int16)(*v126 - 77)) )
              {
                if ( *v126 == 39 )
                {
                  ++v126;
                  LODWORD(v6) = v6 - 1;
                  v128 = (_DWORD)v6 == 0;
                  if ( (int)v6 > 0 )
                  {
                    do
                    {
                      if ( *v126 == 39 )
                        break;
                      ++v126;
                      LODWORD(v6) = v6 - 1;
                    }
                    while ( (int)v6 > 0 );
                    v128 = (_DWORD)v6 == 0;
                  }
                  if ( v128 )
                    break;
                }
                ++v126;
                LODWORD(v6) = v6 - 1;
                if ( (int)v6 <= 0 )
                  goto LABEL_488;
              }
              v123 = 0;
              if ( (int)v6 > 0 )
              {
                for ( i = pszDest; v127 < v126; ++v127 )
                {
                  if ( *v127 == 39 )
                  {
                    if ( v10 )
                    {
                      if ( v127 < v126 - 1 && v127[1] == 39 )
                      {
                        *i = 39;
                        ++v127;
                        ++i;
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
                    *i++ = *v127;
                  }
                }
                *i = 0;
                FallbackDisplayName = pszDest;
                v123 = pszDest[0];
                v6 = i - pszDest;
                if ( pszDest[0] == 24180 )
                  goto LABEL_490;
              }
            }
          }
LABEL_489:
          if ( v123 != 0xB144 )
            goto LABEL_368;
LABEL_490:
          FallbackDisplayName = L"/";
          goto LABEL_368;
        case 30:
          if ( !(_DWORD)v26 )
            goto LABEL_356;
          v97 = 476;
          if ( a1 != (_WORD *)v213 )
            v97 = 0;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 1576, v97, (unsigned int)pszDest, 86LL, 1) )
          {
            v98 = pszDest;
          }
          else
          {
            v18 = v208;
LABEL_356:
            v98 = (wchar_t *)GetStringFromArrayInPool(v18, *(unsigned int *)(v22 + 88), 0LL);
          }
          LODWORD(v6) = *v98;
          FallbackDisplayName = (wchar_t *)&word_1801874D4;
          v99 = v98 + 1;
          if ( !(_DWORD)v6 )
            goto LABEL_368;
          v100 = 0x82100000001LL;
          while ( 1 )
          {
            v101 = *v99;
            if ( (unsigned __int16)(*v99 - 72) <= 0x2Bu )
            {
              if ( _bittest64(&v100, (unsigned __int16)(*v99 - 72)) )
                break;
            }
            if ( v101 != 39 )
              goto LABEL_868;
            ++v99;
            LODWORD(v6) = v6 - 1;
            v102 = (_DWORD)v6 == 0;
            if ( (int)v6 > 0 )
            {
              do
              {
                if ( *v99 == 39 )
                  break;
                ++v99;
                LODWORD(v6) = v6 - 1;
              }
              while ( (int)v6 > 0 );
              v102 = (_DWORD)v6 == 0;
            }
            if ( !v102 )
            {
LABEL_868:
              ++v99;
              LODWORD(v6) = v6 - 1;
              if ( (int)v6 > 0 )
                continue;
            }
            goto LABEL_368;
          }
          v103 = v99 + 1;
          v206[0] = v101;
          LODWORD(v6) = v6 - 1;
          if ( (int)v6 > 0 )
          {
            while ( *v103 == v206[0] )
            {
              ++v103;
              LODWORD(v6) = v6 - 1;
              if ( (int)v6 <= 0 )
                goto LABEL_368;
            }
            v104 = v103;
            if ( v103 )
            {
              while ( (unsigned __int16)(*v103 - 72) > 0x2Bu || !_bittest64(&v100, (unsigned __int16)(*v103 - 72)) )
              {
                if ( *v103 == 39 )
                {
                  ++v103;
                  LODWORD(v6) = v6 - 1;
                  v105 = (_DWORD)v6 == 0;
                  if ( (int)v6 > 0 )
                  {
                    do
                    {
                      if ( *v103 == 39 )
                        break;
                      ++v103;
                      LODWORD(v6) = v6 - 1;
                    }
                    while ( (int)v6 > 0 );
                    v105 = (_DWORD)v6 == 0;
                  }
                  if ( v105 )
                    break;
                }
                ++v103;
                LODWORD(v6) = v6 - 1;
                if ( (int)v6 <= 0 )
                  goto LABEL_368;
              }
              if ( (int)v6 > 0 )
              {
                for ( j = pszDest; v104 < v103; ++v104 )
                {
                  if ( *v104 == 39 )
                  {
                    if ( v10 )
                    {
                      if ( v104 < v103 - 1 && v104[1] == 39 )
                      {
                        *j = 39;
                        ++v104;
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
                    *j++ = *v104;
                  }
                }
                *j = 0;
                FallbackDisplayName = pszDest;
                v6 = j - pszDest;
              }
            }
          }
LABEL_368:
          v28 = 2;
          v38 = v207;
          v10 = 0;
          v49 = 3;
          if ( !*FallbackDisplayName )
            LODWORD(v6) = 0;
          goto LABEL_289;
        case 31:
          v10 = 1;
          if ( !(_DWORD)v26 )
            goto LABEL_468;
          v113 = EnsureCalendarId(a1, v209);
          v114 = 0;
          if ( v113 == 1 )
            v114 = 1738;
          v115 = 864;
          if ( a1 != (_WORD *)v213 )
            v115 = 0;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, v114, v115, (unsigned int)pszDest, 86LL, 1) )
            goto LABEL_43;
          v18 = v208;
LABEL_468:
          FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool(v18, *(unsigned int *)(v22 + 92), 0LL);
          v28 = v116 + 2;
          goto LABEL_287;
        case 32:
          v10 = 1;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 )
            goto LABEL_618;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 1188, (unsigned int)pszDest, 86LL, 1) )
            goto LABEL_43;
          v18 = v208;
LABEL_618:
          FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool(v18, *(unsigned int *)(v22 + 96), 0LL);
          v28 = v155 + 2;
          goto LABEL_287;
        case 33:
          v9 = 10;
          v10 = 2;
          if ( !(_DWORD)v26 )
            goto LABEL_528;
          v130 = EnsureCalendarId(a1, v209);
          v131 = 0;
          if ( v130 == 1 )
            v131 = 1738;
          v132 = 864;
          if ( a1 != (_WORD *)v213 )
            v132 = 0;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, v131, v132, (unsigned int)pszDest, 86LL, 1) )
          {
            FallbackDisplayName = pszDest;
            v206[0] = GetIDATE(pszDest);
            if ( v206[0] != 0xFFFF )
              goto LABEL_286;
          }
          v18 = v208;
LABEL_528:
          v133 = *(unsigned int *)(v22 + 92);
          goto LABEL_529;
        case 34:
          v9 = 10;
          v10 = 2;
          if ( (_DWORD)v26 && a1 == (_WORD *)v213 )
          {
            CurrentNlsCache = GetCurrentNlsCache(v26);
            v213 = CurrentNlsCache;
            if ( *(_WORD *)(CurrentNlsCache + 2040) != 3 )
            {
              RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
              CurrentNlsCache = v213;
            }
            if ( *(_DWORD *)(CurrentNlsCache + 1956) != 1 )
            {
              Handle = 0LL;
              v157 = OpenRegistryInternationalKey(&Handle, 0x20019u);
              v158 = Handle;
              if ( !v157 )
                v158 = 0LL;
              Handle = v158;
              NlsUpdateCacheInfo(v213 + 24, v158, 1);
              if ( Handle )
              {
                NtClose(Handle);
                Handle = 0LL;
              }
            }
            v159 = (const wchar_t *)(v213 + 1212);
            if ( *(_WORD **)(v213 + 16) != a1
              || v213 == -1212
              || *v159 == 0xFFFF
              || StringCchCopyNW(pszDest, 0x56uLL, v159, (unsigned int)*v159 + 1) < 0 )
            {
              pszDest[0] = -1;
            }
            if ( *(_WORD *)(v213 + 2040) != 3 )
              RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
            if ( !pszDest[1] || pszDest[0] == 0xFFFF )
            {
              v18 = v208;
              v133 = *(unsigned int *)(v22 + 96);
            }
            else
            {
              FallbackDisplayName = pszDest;
              v206[0] = GetIDATE(pszDest);
              if ( v206[0] != 0xFFFF )
                goto LABEL_286;
              v18 = v208;
              v133 = *(unsigned int *)(v22 + 96);
            }
          }
          else
          {
            v133 = *(unsigned int *)(v22 + 96);
          }
LABEL_529:
          FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool(v18, v133, 0LL);
          IDATE = GetIDATE(FallbackDisplayName);
          v38 = v207;
          v206[0] = IDATE;
          v28 = 2;
          v49 = 3;
          if ( IDATE == -1 )
            v206[0] = 0;
          goto LABEL_289;
        case 35:
          if ( !(_DWORD)v26 )
            goto LABEL_403;
          v107 = 476;
          if ( a1 != (_WORD *)v213 )
            v107 = 0;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 1576, v107, (unsigned int)pszDest, 86LL, 1) )
          {
            FallbackDisplayName = pszDest;
          }
          else
          {
            v18 = v208;
LABEL_403:
            FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool(v18, *(unsigned int *)(v22 + 88), 0LL);
          }
          v28 = 2;
          v206[0] = 1;
          v9 = 10;
          v10 = 2;
          LODWORD(v6) = 80;
          if ( FallbackDisplayName != pszDest )
            LODWORD(v6) = *FallbackDisplayName++;
          if ( (int)v6 <= 0 )
            goto LABEL_287;
          do
          {
            v108 = *FallbackDisplayName;
            if ( !*FallbackDisplayName )
              break;
            if ( v108 == 104 )
              goto LABEL_420;
            if ( v108 == 72 )
              break;
            if ( v108 == 39 )
            {
              ++FallbackDisplayName;
              LODWORD(v6) = v6 - 1;
              v109 = (_DWORD)v6 == 0;
              if ( (int)v6 > 0 )
              {
                do
                {
                  if ( !*FallbackDisplayName )
                    break;
                  if ( *FallbackDisplayName == 39 )
                    break;
                  ++FallbackDisplayName;
                  LODWORD(v6) = v6 - 1;
                }
                while ( (int)v6 > 0 );
                v109 = (_DWORD)v6 == 0;
              }
              if ( v109 || !*FallbackDisplayName )
                break;
            }
            ++FallbackDisplayName;
            LODWORD(v6) = v6 - 1;
          }
          while ( (int)v6 > 0 );
          goto LABEL_287;
        case 36:
          v9 = 10;
          if ( !(_DWORD)v26 )
            goto LABEL_541;
          v135 = EnsureCalendarId(a1, v209);
          v136 = 0;
          if ( v135 == 1 )
            v136 = 1738;
          v137 = 864;
          if ( a1 != (_WORD *)v213 )
            v137 = 0;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, v136, v137, (unsigned int)pszDest, 86LL, 1) )
          {
            v138 = pszDest;
          }
          else
          {
            v18 = v208;
LABEL_541:
            v138 = (wchar_t *)GetStringFromArrayInPool(v18, *(unsigned int *)(v22 + 92), 0LL);
          }
          v139 = *v138;
          v28 = 2;
          FallbackDisplayName = v138 + 1;
          v206[0] = 1;
          v10 = 2;
          LODWORD(v6) = v139;
          if ( !v139 )
            goto LABEL_287;
          while ( *FallbackDisplayName != 121 )
          {
            if ( *FallbackDisplayName != 39 )
              goto LABEL_869;
            ++FallbackDisplayName;
            LODWORD(v6) = v6 - 1;
            v140 = (_DWORD)v6 == 0;
            if ( (int)v6 > 0 )
            {
              do
              {
                if ( *FallbackDisplayName == 39 )
                  break;
                ++FallbackDisplayName;
                LODWORD(v6) = v6 - 1;
              }
              while ( (int)v6 > 0 );
              v140 = (_DWORD)v6 == 0;
            }
            if ( !v140 )
            {
LABEL_869:
              ++FallbackDisplayName;
              LODWORD(v6) = v6 - 1;
              if ( (int)v6 > 0 )
                continue;
            }
            goto LABEL_287;
          }
          ++FallbackDisplayName;
          LODWORD(v6) = v6 - 1;
          v141 = 0;
          if ( (int)v6 <= 0 )
            goto LABEL_420;
          do
          {
            if ( *FallbackDisplayName != 121 )
              break;
            ++v141;
            ++FallbackDisplayName;
            LODWORD(v6) = v6 - 1;
          }
          while ( (int)v6 > 0 );
          if ( v141 > 1 )
            goto LABEL_201;
          v38 = v207;
          v206[0] = 0;
          goto LABEL_288;
        case 37:
          if ( !(_DWORD)v26 )
            goto LABEL_427;
          v110 = 476;
          if ( a1 != (_WORD *)v213 )
            v110 = 0;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 1576, v110, (unsigned int)pszDest, 86LL, 1) )
          {
            FallbackDisplayName = pszDest;
          }
          else
          {
            v18 = v208;
LABEL_427:
            FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool(v18, *(unsigned int *)(v22 + 88), 0LL);
          }
          v28 = 2;
          v9 = 10;
          v206[0] = 0;
          v10 = 2;
          LODWORD(v6) = 80;
          if ( FallbackDisplayName != pszDest )
            LODWORD(v6) = *FallbackDisplayName++;
          if ( (int)v6 <= 0 )
            goto LABEL_201;
          while ( 2 )
          {
            v111 = *FallbackDisplayName;
            if ( !*FallbackDisplayName )
              goto LABEL_201;
            if ( ((v111 - 72) & 0xFFDF) != 0 )
            {
              if ( v111 == 39 )
              {
                ++FallbackDisplayName;
                LODWORD(v6) = v6 - 1;
                v112 = (_DWORD)v6 == 0;
                if ( (int)v6 > 0 )
                {
                  do
                  {
                    if ( !*FallbackDisplayName )
                      break;
                    if ( *FallbackDisplayName == 39 )
                      break;
                    ++FallbackDisplayName;
                    LODWORD(v6) = v6 - 1;
                  }
                  while ( (int)v6 > 0 );
                  v112 = (_DWORD)v6 == 0;
                }
                if ( v112 || !*FallbackDisplayName )
                  goto LABEL_201;
              }
              ++FallbackDisplayName;
              LODWORD(v6) = v6 - 1;
              if ( (int)v6 <= 0 )
              {
                v38 = v207;
                goto LABEL_288;
              }
              continue;
            }
            break;
          }
          v49 = 3;
          v38 = v207;
          if ( FallbackDisplayName[1] == v111 )
            v206[0] = 1;
          goto LABEL_289;
        case 38:
          v9 = 10;
          if ( !(_DWORD)v26 )
            goto LABEL_565;
          v142 = EnsureCalendarId(a1, v209);
          v143 = 0;
          if ( v142 == 1 )
            v143 = 1738;
          v144 = 864;
          if ( a1 != (_WORD *)v213 )
            v144 = 0;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, v143, v144, (unsigned int)pszDest, 86LL, 1) )
          {
            v145 = pszDest;
          }
          else
          {
            v18 = v208;
LABEL_565:
            v145 = (wchar_t *)GetStringFromArrayInPool(v18, *(unsigned int *)(v22 + 92), 0LL);
          }
          v146 = *v145;
          v28 = 2;
          FallbackDisplayName = v145 + 1;
          v206[0] = 1;
          v10 = 2;
          LODWORD(v6) = v146;
          if ( !v146 )
            goto LABEL_287;
          do
          {
            if ( *FallbackDisplayName == 100 )
            {
              ++FallbackDisplayName;
              LODWORD(v6) = v6 - 1;
              v147 = 0;
              if ( (int)v6 <= 0 )
                goto LABEL_420;
              do
              {
                if ( *FallbackDisplayName != 100 )
                  break;
                ++v147;
                ++FallbackDisplayName;
                LODWORD(v6) = v6 - 1;
              }
              while ( (int)v6 > 0 );
              if ( !v147 )
                goto LABEL_420;
              if ( v147 == 1 )
                goto LABEL_201;
            }
            else
            {
              if ( *FallbackDisplayName == 39 )
              {
                ++FallbackDisplayName;
                LODWORD(v6) = v6 - 1;
                v148 = (_DWORD)v6 == 0;
                if ( (int)v6 > 0 )
                {
                  do
                  {
                    if ( *FallbackDisplayName == 39 )
                      break;
                    ++FallbackDisplayName;
                    LODWORD(v6) = v6 - 1;
                  }
                  while ( (int)v6 > 0 );
                  v148 = (_DWORD)v6 == 0;
                }
                if ( v148 )
                  goto LABEL_287;
              }
              ++FallbackDisplayName;
              LODWORD(v6) = v6 - 1;
            }
          }
          while ( (int)v6 > 0 );
          v38 = v207;
          goto LABEL_288;
        case 39:
          v9 = 10;
          if ( !(_DWORD)v26 )
            goto LABEL_591;
          v149 = EnsureCalendarId(a1, v209);
          v150 = 0;
          if ( v149 == 1 )
            v150 = 1738;
          v151 = 864;
          if ( a1 != (_WORD *)v213 )
            v151 = 0;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, v150, v151, (unsigned int)pszDest, 86LL, 1) )
          {
            FallbackDisplayName = pszDest;
          }
          else
          {
            v18 = v208;
LABEL_591:
            FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool(v18, *(unsigned int *)(v22 + 92), 0LL);
          }
          v28 = 2;
          v206[0] = 1;
          v10 = 2;
          LODWORD(v6) = 80;
          if ( FallbackDisplayName != pszDest )
            LODWORD(v6) = *FallbackDisplayName++;
          if ( (int)v6 <= 0 )
            goto LABEL_287;
          break;
        case 40:
          v10 = 1;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 )
            goto LABEL_449;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 800, (unsigned int)pszDest, 86LL, 0) )
            goto LABEL_43;
          v18 = v208;
LABEL_449:
          v28 = 2;
          FallbackDisplayName = &v18[*(unsigned int *)(v22 + 76)];
          goto LABEL_287;
        case 41:
          v10 = 1;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 )
            goto LABEL_454;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 832, (unsigned int)pszDest, 86LL, 0) )
            goto LABEL_43;
          v18 = v208;
LABEL_454:
          v28 = 2;
          FallbackDisplayName = &v18[*(unsigned int *)(v22 + 80)];
          goto LABEL_287;
        case 42:
        case 43:
        case 44:
        case 45:
        case 46:
        case 47:
          v160 = *(unsigned int *)(v22 + 188);
          if ( (_DWORD)v160 )
          {
            v10 = 1;
            v28 = 2;
            FallbackDisplayName = &v18[*(unsigned int *)&v18[2 * v25 - 81 + v160]];
          }
          else
          {
            FallbackDisplayName = v18;
            v28 = 2;
            v10 = 1;
          }
          goto LABEL_287;
        case 48:
          FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool(v18, *(unsigned int *)(v22 + 188), 0LL);
          v28 = v161 + 2;
          v10 = 1;
          goto LABEL_287;
        case 49:
        case 50:
        case 51:
        case 52:
        case 53:
        case 54:
          v162 = *(unsigned int *)(v22 + 192);
          if ( (_DWORD)v162 )
          {
            v10 = 1;
            v28 = 2;
            FallbackDisplayName = &v18[*(unsigned int *)&v18[2 * v25 - 95 + v162]];
          }
          else
          {
            FallbackDisplayName = v18;
            v28 = 2;
            v10 = 1;
          }
          goto LABEL_287;
        case 55:
          FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool(v18, *(unsigned int *)(v22 + 192), 0LL);
          v28 = v163 + 2;
          v10 = 1;
          goto LABEL_287;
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
          v164 = *(_DWORD *)(v22 + 204);
          v165 = 0;
          if ( v164 )
            v165 = v210;
          if ( !v165 )
            v164 = *(_DWORD *)(v22 + 196);
          if ( v164 )
          {
            v10 = 1;
            v28 = 2;
            FallbackDisplayName = &v18[*(unsigned int *)&v18[2 * v25 - 111 + v164]];
          }
          else
          {
            FallbackDisplayName = v18;
            v28 = 2;
            v10 = 1;
          }
          goto LABEL_287;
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
          v166 = *(_DWORD *)(v22 + 208);
          v167 = 0;
          if ( v166 )
            v167 = v210;
          if ( !v167 )
            v166 = *(_DWORD *)(v22 + 200);
          if ( v166 )
          {
            v10 = 1;
            v28 = 2;
            FallbackDisplayName = &v18[*(unsigned int *)&v18[2 * v25 - 135 + v166]];
          }
          else
          {
            FallbackDisplayName = v18;
            v28 = 2;
            v10 = 1;
          }
          goto LABEL_287;
        case 80:
          v10 = 1;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 )
            goto LABEL_265;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 452, (unsigned int)pszDest, 86LL, 0) )
            goto LABEL_43;
          v18 = v208;
LABEL_265:
          v28 = 2;
          FallbackDisplayName = &v18[*(unsigned int *)(v22 + 68)];
          goto LABEL_287;
        case 81:
          v10 = 1;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 )
            goto LABEL_270;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 464, (unsigned int)pszDest, 86LL, 0) )
            goto LABEL_43;
          v18 = v208;
LABEL_270:
          v28 = 2;
          FallbackDisplayName = &v18[*(unsigned int *)(v22 + 72)];
          goto LABEL_287;
        case 82:
          v9 = 10;
          v10 = 2;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v206) )
            goto LABEL_280;
          v78 = v206[0];
          v79 = v206[0];
          if ( v206[0] > 0xFu )
            v79 = -1;
          if ( v79 == -1 )
LABEL_280:
            v78 = *(_WORD *)(v22 + 20);
          switch ( v78 )
          {
            case 0:
            case 1:
            case 6:
            case 9:
            case 13:
            case 14:
              goto LABEL_283;
            case 2:
            case 7:
            case 10:
            case 12:
              goto LABEL_284;
            case 3:
            case 11:
              goto LABEL_282;
            default:
              goto LABEL_294;
          }
        case 83:
          v9 = 10;
          v10 = 2;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v206) )
            goto LABEL_301;
          v82 = v206[0];
          v83 = v206[0];
          if ( v206[0] > 0xFu )
            v83 = -1;
          if ( v83 == -1 )
LABEL_301:
            v82 = *(_WORD *)(v22 + 20);
          switch ( v82 )
          {
            case 0:
            case 4:
            case 14:
            case 15:
              v206[0] = 0;
              goto LABEL_304;
            case 1:
            case 6:
            case 9:
            case 13:
LABEL_283:
              v38 = v207;
              v49 = 3;
              v206[0] = 3;
              v28 = 2;
              break;
            case 2:
            case 7:
            case 10:
            case 12:
LABEL_284:
              v80 = 4;
              goto LABEL_285;
            case 3:
            case 11:
LABEL_282:
              v206[0] = 2;
              goto LABEL_286;
            default:
LABEL_294:
              v206[0] = 1;
              goto LABEL_286;
          }
          goto LABEL_289;
        case 84:
          v9 = 10;
          v10 = 2;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1366LL, v206) )
            goto LABEL_311;
          v84 = v206[0];
          v85 = v206[0];
          if ( v206[0] > 3u )
            v85 = -1;
          if ( v85 == -1 )
LABEL_311:
            v84 = *(_WORD *)(v22 + 18);
          v38 = v207;
          v28 = 2;
          v206[0] = ((v84 - 1) & 0xFFFD) != 0;
          goto LABEL_288;
        case 85:
          v9 = 10;
          v10 = 2;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1366LL, v206) )
            goto LABEL_319;
          v86 = v206[0];
          v87 = v206[0];
          if ( v206[0] > 3u )
            v87 = -1;
          if ( v87 == -1 )
LABEL_319:
            v86 = *(_WORD *)(v22 + 18);
          v38 = v207;
          v28 = 2;
          v206[0] = v86 >= 2u;
          goto LABEL_288;
        case 86:
          v9 = 10;
          v10 = 2;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v206) )
            goto LABEL_327;
          v88 = v206[0];
          v89 = v206[0];
          if ( v206[0] > 0xFu )
            v89 = -1;
          if ( v89 == -1 )
LABEL_327:
            v88 = *(_WORD *)(v22 + 20);
          v90 = v88;
          if ( v88 >= 4u && v88 <= 0xFu && (v91 = 42495, _bittest(&v91, v90)) )
          {
            v38 = v207;
            v206[0] = 0;
            v28 = 2;
          }
          else
          {
            v38 = v207;
            v206[0] = 1;
            v28 = 2;
          }
          goto LABEL_288;
        case 87:
          v9 = 10;
          v10 = 2;
          if ( !(_DWORD)v26 || a1 != (_WORD *)v213 || !(unsigned int)GetUserOverrideWord(a1, 0LL, 1368LL, v206) )
            goto LABEL_339;
          v92 = v206[0];
          v93 = v206[0];
          if ( v206[0] > 0xFu )
            v93 = -1;
          if ( v93 == -1 )
LABEL_339:
            v92 = *(_WORD *)(v22 + 20);
          v38 = v207;
          v28 = 2;
          if ( v92 < 8u )
            v12 = 0;
          v206[0] = v12;
          goto LABEL_288;
        case 88:
          if ( v212 )
            goto LABEL_863;
          if ( !v211 )
            return 16LL;
          if ( v211 < 16 )
            goto LABEL_159;
          v168 = *(unsigned int *)(v22 + 172);
          if ( (_DWORD)v168 )
            v169 = (__int64)&v18[v168];
          else
            v169 = *(_QWORD *)(*((_QWORD *)a1 + 12) + 40LL)
                 + 2LL * *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1 + 12) + 32LL) + 172LL);
          memmove(v215, (const void *)(v169 + 2), 0x20uLL);
          return 16LL;
        case 89:
          if ( (*((_DWORD *)a1 + 17) & 0x20000) != 0 )
            goto LABEL_68;
          v10 = 1;
          v28 = 2;
          FallbackDisplayName = &v18[*(unsigned int *)(v22 + 132)];
          goto LABEL_287;
        case 90:
          if ( (*((_DWORD *)a1 + 17) & 0x40000) != 0 )
          {
            GetRegionName(*((_QWORD *)a1 + 1), pszDest);
            FallbackDisplayName = pszDest;
            v28 = 2;
          }
          else
          {
            v10 = 1;
            v28 = 2;
            FallbackDisplayName = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v21 + 156));
          }
          goto LABEL_287;
        case 91:
          v9 = 10;
          v10 = 4;
          if ( (*((_DWORD *)a1 + 17) & 0x40000) == 0 )
            goto LABEL_123;
          if ( (unsigned int)GetRegionName(*((_QWORD *)a1 + 1), pszDest) )
          {
            v48 = (unsigned int *)GetGeoInfoFromRegionName(pszDest);
            v49 = 3;
            v28 = 2;
            if ( v48 )
            {
              v38 = *v48;
              v207 = *v48;
            }
            else
            {
              v38 = 39070;
              v207 = 39070;
            }
          }
          else
          {
            v21 = v214;
LABEL_123:
            v49 = 3;
            v39 = *((_DWORD *)a1 + 16) < 5u;
            v28 = 2;
            if ( v39 )
              v38 = *(unsigned __int16 *)(v21 + 118);
            else
              v38 = *(_DWORD *)(v21 + 308);
            v207 = v38;
          }
          goto LABEL_289;
        case 92:
          FallbackDisplayName = (wchar_t *)*((_QWORD *)a1 + 3);
          v28 = 2;
          goto LABEL_287;
        case 93:
          v10 = 1;
          FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool(v18, *(unsigned int *)(v22 + 104), 0LL);
          v28 = v94 + 2;
          goto LABEL_287;
        case 94:
          v10 = 1;
          v28 = 2;
          FallbackDisplayName = &v18[*(unsigned int *)(v22 + 296)];
          goto LABEL_287;
        case 96:
        case 97:
        case 98:
        case 99:
        case 100:
        case 101:
        case 102:
          FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool(
                                             v18,
                                             *(unsigned int *)(v22 + 284),
                                             ((int)v25 - 95) % 7u);
          v10 = 1;
          v28 = 2;
          goto LABEL_287;
        case 103:
          if ( (*((_DWORD *)a1 + 17) & 0x20000) != 0 )
          {
LABEL_68:
            GetLanguageName(*((_QWORD *)a1 + 1), pszDest);
            FallbackDisplayName = pszDest;
            v28 = 2;
          }
          else
          {
            v10 = 1;
            v28 = 2;
            FallbackDisplayName = &v18[*(unsigned int *)(v22 + 176)];
          }
          goto LABEL_287;
        case 105:
          v10 = 1;
          v28 = 2;
          FallbackDisplayName = &v18[*(unsigned int *)(v22 + 248)];
          goto LABEL_287;
        case 106:
          v10 = 1;
          v28 = 2;
          FallbackDisplayName = &v18[*(unsigned int *)(v22 + 252)];
          goto LABEL_287;
        case 107:
          v10 = 1;
          v28 = 2;
          FallbackDisplayName = &v18[*(unsigned int *)(v22 + 256)];
          goto LABEL_287;
        case 108:
          if ( (*((_DWORD *)a1 + 17) & 0x10000) == 0 )
            goto LABEL_76;
          if ( (unsigned int)GetScriptName(*((_QWORD *)a1 + 1), pszDest) )
          {
            v221 = 59;
            FallbackDisplayName = pszDest;
            v28 = 2;
          }
          else
          {
            v18 = v208;
LABEL_76:
            v10 = 1;
            v28 = 2;
            FallbackDisplayName = &v18[*(unsigned int *)(v22 + 300)];
          }
          goto LABEL_287;
        case 109:
          FallbackDisplayName = (wchar_t *)*((_QWORD *)a1 + 2);
          v28 = 2;
          goto LABEL_287;
        case 110:
          v10 = 1;
          v28 = 2;
          FallbackDisplayName = &v18[*(unsigned int *)(v22 + 276)];
          goto LABEL_287;
        case 111:
          if ( !word_18023F688 )
            word_18023F688 = GetSystemDefaultUILanguage();
          if ( (*((_DWORD *)a1 + 17) & 0x10000) != 0 )
            goto LABEL_42;
          v31 = a1[36];
          if ( v31 == 4096 || (LODWORD(v6) = GetStringTableEntry(v31, pszDest, 80LL, 1LL), !(_DWORD)v6) )
          {
            v32 = GetUserDefaultUILanguage();
            v33 = *((_QWORD *)a1 + 4);
            if ( (v32 & 0x3FF) == 9 )
              v34 = *(_DWORD *)(v33 + 136);
            else
              v34 = *(_DWORD *)(v33 + 140);
            v35 = v34;
            v10 = 1;
            v36 = *((_QWORD *)a1 + 5);
            v28 = 2;
            FallbackDisplayName = (wchar_t *)(v36 + 2 * v35);
          }
          else
          {
            FallbackDisplayName = pszDest;
            v28 = 2;
          }
          goto LABEL_287;
        case 112:
          v10 = 2;
          v9 = 10;
          if ( (*((_DWORD *)a1 + 17) & 0x10000) != 0 )
          {
            v80 = DeriveReadingLayout(*((_QWORD *)a1 + 1), v213);
          }
          else if ( *((_DWORD *)a1 + 16) < 3u || (v80 = *(_WORD *)(v22 + 226), (unsigned __int16)v80 > 3u) )
          {
            v80 = *(__int16 *)(v22 + 226) < 0;
          }
          goto LABEL_285;
        case 113:
          v29 = *((_DWORD *)a1 + 17) >> 4;
          goto LABEL_35;
        case 114:
          if ( (*((_DWORD *)a1 + 17) & 0x10000) != 0 )
            goto LABEL_55;
          v10 = 1;
          v28 = 2;
          FallbackDisplayName = &v18[*(unsigned int *)(v22 + 236)];
          goto LABEL_287;
        case 115:
          if ( (*((_DWORD *)a1 + 17) & 0x10000) != 0 )
          {
LABEL_55:
            GetConstructedLocaleName(pszDest);
            FallbackDisplayName = pszDest;
            v28 = 2;
          }
          else
          {
            v10 = 1;
            v28 = 2;
            FallbackDisplayName = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v21 + 240));
          }
          goto LABEL_287;
        case 116:
          v28 = 2;
          v10 = 2;
          v206[0] = *(_WORD *)(v22 + 220);
          v9 = 10;
          goto LABEL_287;
        case 117:
          v28 = 2;
          v10 = 2;
          v206[0] = *(_WORD *)(v22 + 222);
          v9 = 10;
          goto LABEL_287;
        case 118:
          v10 = 1;
          v28 = 2;
          FallbackDisplayName = &v18[*(unsigned int *)(v22 + 244)];
          goto LABEL_287;
        case 119:
          FallbackDisplayName = (wchar_t *)"0 ";
          v28 = 2;
          goto LABEL_287;
        case 120:
          v10 = 1;
          if ( *((_DWORD *)a1 + 16) >= 6u )
          {
            FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool(v18, *(unsigned int *)(v22 + 320), 0LL);
            v28 = v170 + 2;
          }
          else
          {
            v28 = 2;
            FallbackDisplayName = &v18[*(unsigned int *)(v22 + 260)];
          }
          goto LABEL_287;
        case 121:
          v10 = 1;
          if ( !(_DWORD)v26 )
            goto LABEL_349;
          v95 = 638;
          if ( a1 != (_WORD *)v213 )
            v95 = 0;
          if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 1414, v95, (unsigned int)pszDest, 86LL, 1) )
            goto LABEL_43;
          v18 = v208;
LABEL_349:
          FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool(v18, *(unsigned int *)(v22 + 280), 0LL);
          v28 = v96 + 2;
          goto LABEL_287;
        case 122:
          v39 = *((_DWORD *)a1 + 16) < 3u;
          v38 = v207;
          v28 = 2;
          if ( v39 )
          {
            FallbackDisplayName = L"dflt";
          }
          else
          {
            v10 = 1;
            FallbackDisplayName = &v18[*(unsigned int *)(v22 + 4)];
          }
          goto LABEL_288;
        case 123:
          v30 = *((_QWORD *)a1 + 12);
          v28 = 2;
          FallbackDisplayName = *(wchar_t **)(v30 + 24);
          goto LABEL_287;
        case 124:
          v39 = *((_DWORD *)a1 + 16) < 4u;
          v38 = v207;
          v28 = 2;
          if ( v39 )
          {
            FallbackDisplayName = L"dddd, MMMM dd";
          }
          else
          {
            v10 = 1;
            FallbackDisplayName = &v18[*(unsigned int *)(v22 + 304)];
          }
          goto LABEL_288;
        case 125:
          LOWORD(v29) = a1[35];
LABEL_35:
          v28 = 2;
          v206[0] = v29 & 1;
          v10 = 2;
          v9 = 10;
          goto LABEL_287;
        case 126:
          v39 = *((_DWORD *)a1 + 16) < 6u;
          v38 = v207;
          v28 = 2;
          if ( v39 )
          {
            FallbackDisplayName = L"a";
          }
          else
          {
            v10 = 1;
            FallbackDisplayName = &v18[*(unsigned int *)(v22 + 312)];
          }
          goto LABEL_288;
        case 127:
          v39 = *((_DWORD *)a1 + 16) < 6u;
          v38 = v207;
          v28 = 2;
          if ( v39 )
          {
            FallbackDisplayName = L"p";
          }
          else
          {
            v10 = 1;
            FallbackDisplayName = &v18[*(unsigned int *)(v22 + 316)];
          }
          goto LABEL_288;
        case 128:
          v9 = 10;
          v10 = 2;
          if ( *((_DWORD *)a1 + 16) >= 7u )
          {
            v28 = 2;
            v206[0] = *(_WORD *)(v22 + 224);
          }
          else
          {
            v28 = 2;
            v206[0] = *(_WORD *)(v22 + 20);
          }
          goto LABEL_287;
        case 129:
          v39 = *((_DWORD *)a1 + 16) < 7u;
          v38 = v207;
          v28 = 2;
          if ( v39 )
          {
            FallbackDisplayName = L"k0-Windows-US";
          }
          else
          {
            v10 = 1;
            FallbackDisplayName = &v18[*(unsigned int *)(v22 + 324)];
          }
          goto LABEL_288;
        default:
          goto LABEL_863;
      }
      while ( 1 )
      {
        v152 = *FallbackDisplayName;
        if ( !*FallbackDisplayName )
          break;
        if ( v152 == 77 )
        {
          ++FallbackDisplayName;
          LODWORD(v6) = v6 - 1;
          v153 = 0;
          if ( (int)v6 <= 0 )
            goto LABEL_420;
          do
          {
            if ( *FallbackDisplayName != 77 )
              break;
            ++v153;
            ++FallbackDisplayName;
            LODWORD(v6) = v6 - 1;
          }
          while ( (int)v6 > 0 );
          if ( !v153 )
          {
LABEL_420:
            v38 = v207;
            v206[0] = 0;
            goto LABEL_288;
          }
          if ( v153 == 1 )
            goto LABEL_201;
        }
        else
        {
          if ( v152 == 39 )
          {
            ++FallbackDisplayName;
            LODWORD(v6) = v6 - 1;
            v154 = (_DWORD)v6 == 0;
            if ( (int)v6 > 0 )
            {
              do
              {
                if ( !*FallbackDisplayName )
                  break;
                if ( *FallbackDisplayName == 39 )
                  break;
                ++FallbackDisplayName;
                LODWORD(v6) = v6 - 1;
              }
              while ( (int)v6 > 0 );
              v154 = (_DWORD)v6 == 0;
            }
            if ( v154 || !*FallbackDisplayName )
              break;
          }
          ++FallbackDisplayName;
          LODWORD(v6) = v6 - 1;
        }
        if ( (int)v6 <= 0 )
        {
          v38 = v207;
          goto LABEL_288;
        }
      }
    }
LABEL_287:
    v38 = v207;
    goto LABEL_288;
  }
  if ( (unsigned int)v25 <= 0x1001 )
  {
    if ( (_DWORD)v25 == 4097 )
    {
      if ( (*((_DWORD *)a1 + 17) & 0x10000) != 0 )
      {
LABEL_42:
        GetConstructedLanguageName(pszDest);
LABEL_43:
        FallbackDisplayName = pszDest;
LABEL_44:
        v28 = 2;
      }
      else
      {
        v10 = 1;
        v28 = 2;
        FallbackDisplayName = &v18[*(unsigned int *)(v22 + 136)];
      }
    }
    else
    {
      if ( (_DWORD)v25 != 2457 )
        goto LABEL_863;
      v28 = 2;
      v206[0] = *(_WORD *)(v22 + 112);
      v10 = 2;
      v9 = 10;
    }
    goto LABEL_287;
  }
  switch ( (int)v25 )
  {
    case 4098:
      if ( (*((_DWORD *)a1 + 17) & 0x10000) != 0 )
      {
LABEL_701:
        GetConstructedRegionName(pszDest);
        FallbackDisplayName = pszDest;
        v28 = 2;
      }
      else
      {
        v10 = 1;
        v28 = 2;
        FallbackDisplayName = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v21 + 144));
      }
      goto LABEL_287;
    case 4099:
      v10 = 1;
      if ( !(_DWORD)v26 )
        goto LABEL_743;
      v175 = 476;
      if ( a1 != v17 )
        v175 = 0;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 1576, v175, (unsigned int)pszDest, 86LL, 1) )
        goto LABEL_43;
      v18 = v208;
LABEL_743:
      FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool(v18, *(unsigned int *)(v22 + 88), 0LL);
      v28 = v176 + 2;
      goto LABEL_287;
    case 4100:
      v28 = 2;
      v38 = v207;
      v206[0] = *(_WORD *)(v22 + 110);
      v10 = 2;
      v9 = 10;
      v49 = 3;
      if ( v206[0] == 0xFDE9 )
        v206[0] = 0;
      goto LABEL_289;
    case 4101:
      if ( !(_DWORD)v26 )
        goto LABEL_750;
      v177 = 476;
      if ( a1 != v17 )
        v177 = 0;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 1576, v177, (unsigned int)pszDest, 86LL, 1) )
      {
        FallbackDisplayName = pszDest;
      }
      else
      {
        v18 = v208;
LABEL_750:
        FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool(v18, *(unsigned int *)(v22 + 88), 0LL);
      }
      v28 = 2;
      v9 = 10;
      v206[0] = 0;
      v10 = 2;
      LODWORD(v6) = 80;
      if ( FallbackDisplayName != pszDest )
        LODWORD(v6) = *FallbackDisplayName++;
      if ( (int)v6 <= 0 )
        goto LABEL_201;
      v178 = 0x82100000001LL;
      break;
    case 4102:
      v10 = 1;
      if ( !(_DWORD)v26 || a1 != v17 )
        goto LABEL_774;
      if ( (unsigned int)GetUserOverrideString((_DWORD)a1, 0, 1026, (unsigned int)pszDest, 86LL, 1) )
        goto LABEL_43;
      v18 = v208;
LABEL_774:
      FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool(v18, *(unsigned int *)(v22 + 100), 0LL);
      v28 = v181 + 2;
      goto LABEL_287;
    case 4103:
      v10 = 1;
      v28 = 2;
      FallbackDisplayName = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v21 + 164));
      goto LABEL_287;
    case 4104:
      v10 = 1;
      v28 = 2;
      FallbackDisplayName = (wchar_t *)(v20 + 2LL * *(unsigned int *)(v21 + 168));
      goto LABEL_287;
    case 4105:
      v9 = 10;
      if ( !(_DWORD)v26 || a1 != v17 )
        goto LABEL_784;
      if ( !(unsigned int)GetUserOverrideWord(a1, 0LL, 1370LL, v206) )
        goto LABEL_783;
      v182 = v206[0];
      if ( (unsigned __int16)(v206[0] - 1) > 0x17u )
        v182 = -1;
      if ( v182 == -1 || (unsigned __int16)(v206[0] - 13) <= 8u || v206[0] == 24 )
      {
LABEL_783:
        v18 = v208;
LABEL_784:
        v206[0] = v18[*(_DWORD *)(v22 + 124) + 1];
      }
      v28 = 2;
      v10 = 2;
      goto LABEL_287;
    case 4106:
      v9 = 10;
      v10 = 2;
      if ( !(_DWORD)v26 || a1 != v17 )
        goto LABEL_721;
      if ( (unsigned int)GetUserOverrideWord(a1, 0LL, 1354LL, v206) )
      {
        v172 = v206[0];
        if ( (unsigned __int16)(v206[0] - 1) > 0x75u )
          v172 = -1;
        if ( v172 != -1 )
          goto LABEL_286;
      }
      v21 = v214;
LABEL_721:
      v80 = *(_WORD *)(v21 + 120);
      goto LABEL_285;
    case 4107:
      v183 = *(unsigned int *)(v22 + 124);
      v28 = 2;
      v10 = 2;
      v9 = 10;
      v38 = v207;
      if ( v18[v183] > 1u )
        v206[0] = v18[(unsigned int)(v183 + 2)];
      else
        v206[0] = 0;
      goto LABEL_288;
    case 4108:
      v9 = 10;
      v10 = 2;
      if ( (_DWORD)v26 && a1 == v17 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1372LL, v206) )
      {
        v184 = v206[0];
        if ( v206[0] > 6u )
          v184 = -1;
        if ( v184 != -1 )
          goto LABEL_286;
      }
      v49 = 3;
      v38 = v207;
      v206[0] = *(_WORD *)(v22 + 26) - 1;
      v28 = 2;
      if ( v206[0] == 0xFFFF )
        v206[0] = 6;
      goto LABEL_289;
    case 4109:
      v9 = 10;
      v10 = 2;
      if ( (_DWORD)v26 && a1 == v17 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1374LL, v206) )
      {
        v185 = v206[0];
        if ( v206[0] > 2u )
          v185 = -1;
        if ( v185 != -1 )
          goto LABEL_286;
      }
      v80 = *(_WORD *)(v22 + 28);
      goto LABEL_285;
    case 4110:
      v186 = *(unsigned int *)(v22 + 204);
      v187 = 0;
      if ( (_DWORD)v186 )
        v187 = v210;
      if ( !v187 )
        v186 = *(unsigned int *)(v22 + 196);
      goto LABEL_808;
    case 4111:
      v186 = *(unsigned int *)(v22 + 208);
      v189 = 0;
      if ( (_DWORD)v186 )
        v189 = v210;
      if ( !v189 )
        v186 = *(unsigned int *)(v22 + 200);
LABEL_808:
      FallbackDisplayName = (wchar_t *)GetStringFromArrayInPool(v18, v186, 12LL);
      v28 = v188 - 10;
      v10 = 1;
      goto LABEL_287;
    case 4112:
      v9 = 10;
      v10 = 2;
      if ( (_DWORD)v26 && a1 == v17 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1360LL, v206) )
      {
        v173 = v206[0];
        if ( v206[0] > 4u )
          v173 = -1;
        if ( v173 != -1 )
          goto LABEL_286;
      }
      v80 = *(_WORD *)(v22 + 14);
      goto LABEL_285;
    case 4113:
      v28 = 2;
      v38 = v207;
      v206[0] = *(_WORD *)(v22 + 114);
      v10 = 2;
      v9 = 10;
      v49 = 3;
      if ( v206[0] == 0xFDE9 )
        v206[0] = 2;
      goto LABEL_289;
    case 4114:
      v28 = 2;
      v206[0] = *(_WORD *)(v22 + 116);
      v10 = 2;
      v9 = 10;
      if ( v206[0] != 37 )
        goto LABEL_287;
      if ( v212 )
        goto LABEL_291;
      FallbackDisplayName = L"037";
      LODWORD(v6) = NlsStrLenW(L"037");
      goto LABEL_825;
    case 4115:
      v171 = a1[36];
      if ( v171 != 4096 )
      {
        LODWORD(v6) = GetStringTableEntry(v171, pszDest, 85LL, (HIWORD(v217) & 0xF) + 7);
        if ( (_DWORD)v6 )
          goto LABEL_43;
      }
      LODWORD(v6) = GetStringTableEntry(0LL, pszDest, 85LL, 7LL);
      if ( (_DWORD)v6 )
        goto LABEL_43;
      v54 = 87;
      goto LABEL_864;
    case 4116:
      v9 = 10;
      v10 = 2;
      if ( (_DWORD)v26 && a1 == v17 && (unsigned int)GetUserOverrideWord(a1, 0LL, 1362LL, v206) )
      {
        v174 = v206[0];
        if ( v206[0] > 2u )
          v174 = -1;
        if ( v174 != -1 )
          goto LABEL_286;
      }
      v80 = *(_WORD *)(v22 + 34);
LABEL_285:
      v206[0] = v80;
LABEL_286:
      v28 = 2;
      goto LABEL_287;
    default:
      goto LABEL_863;
  }
  while ( 1 )
  {
    v179 = *FallbackDisplayName;
    if ( !*FallbackDisplayName )
    {
LABEL_201:
      v38 = v207;
      goto LABEL_288;
    }
    if ( v179 == 116 )
      break;
    if ( (unsigned __int16)(v179 - 72) <= 0x2Bu && _bittest64(&v178, (unsigned __int16)(v179 - 72)) )
      goto LABEL_201;
    if ( v179 == 39 )
    {
      ++FallbackDisplayName;
      LODWORD(v6) = v6 - 1;
      v180 = (_DWORD)v6 == 0;
      if ( (int)v6 > 0 )
      {
        do
        {
          if ( !*FallbackDisplayName )
            break;
          if ( *FallbackDisplayName == 39 )
            break;
          ++FallbackDisplayName;
          LODWORD(v6) = v6 - 1;
        }
        while ( (int)v6 > 0 );
        v180 = (_DWORD)v6 == 0;
      }
      if ( v180 || !*FallbackDisplayName )
        goto LABEL_201;
    }
    ++FallbackDisplayName;
    LODWORD(v6) = v6 - 1;
    if ( (int)v6 <= 0 )
    {
      v38 = v207;
      goto LABEL_288;
    }
  }
  v38 = v207;
  v206[0] = 1;
LABEL_288:
  v49 = 3;
LABEL_289:
  if ( v212 )
  {
    if ( v9 )
    {
LABEL_291:
      if ( v211 < 2 )
      {
        if ( !v211 )
          return v28;
        goto LABEL_159;
      }
      if ( v10 != 1 )
      {
        v190 = v206[0];
        if ( v10 != 2 )
          v190 = v207;
        goto LABEL_819;
      }
      if ( (unsigned int)NlsConvertStringToIntegerW(FallbackDisplayName + 1, v9, 0xFFFFFFFFLL, &v218) )
      {
        v190 = v218;
LABEL_819:
        *(_DWORD *)v215 = v190;
        return v28;
      }
    }
LABEL_863:
    v54 = 1004;
    goto LABEL_864;
  }
  if ( ((v10 - 2) & 0xFFFFFFFD) == 0 )
  {
    if ( v9 == 16 )
    {
      if ( v211 )
      {
        if ( v211 < 5 )
          goto LABEL_159;
        v199 = (char *)v215;
        *((_WORD *)v215 + 4) = 0;
        v200 = v199 + 6;
        do
        {
          v200 -= 2;
          v201 = v206[0] & 0xF;
          v202 = 48;
          if ( v201 >= 0xAu )
            v202 = 87;
          v206[0] >>= 4;
          --v49;
          *((_WORD *)v200 + 1) = v201 + v202;
        }
        while ( v49 >= 0 );
      }
      return 5LL;
    }
    if ( v10 == 2 )
      v38 = v206[0];
    v203 = v38;
    for ( k = v28; v203 >= 10; v203 /= 10 )
      ++k;
    if ( v211 )
    {
      if ( v211 < (int)k )
        goto LABEL_159;
      v204 = v215;
      *((_WORD *)v215 + (int)(k - 1)) = 0;
      if ( k == 2 )
      {
        result = v28;
        *v204 = v38 + 48;
        return result;
      }
      for ( m = (int)(k - 2); m >= 0; v38 /= 0xAu )
        v204[m--] = v38 % 0xA + 48;
    }
    return k;
  }
  if ( v10 )
  {
    LODWORD(v6) = *FallbackDisplayName++;
  }
  else if ( !(_DWORD)v6 )
  {
    LODWORD(v6) = NlsStrLenW(FallbackDisplayName);
  }
LABEL_825:
  v191 = v211;
  k = v6 + 1;
  if ( !v211 )
    return k;
  if ( v211 < (int)k )
  {
LABEL_159:
    v54 = 122;
LABEL_864:
    SetLastError_0(v54);
    return 0LL;
  }
  v193 = 0;
  if ( (unsigned __int64)(v211 - 1LL) > 0x7FFFFFFE )
    v193 = -2147024809;
  if ( v193 < 0 )
  {
    *(_WORD *)v215 = 0;
    goto LABEL_842;
  }
  if ( (unsigned __int64)(int)v6 <= 0x7FFFFFFE )
  {
    v194 = v215;
    v195 = (int)v6 - (__int64)v211;
    v196 = (char *)FallbackDisplayName - (_BYTE *)v215;
    do
    {
      if ( !(v195 + v191) )
        break;
      v197 = *(_WORD *)((char *)v194 + v196);
      if ( !v197 )
        break;
      *v194++ = v197;
      --v191;
    }
    while ( v191 );
    v198 = v194 - 1;
    if ( v191 )
      v198 = v194;
    v193 = -2147024774;
    if ( v191 )
      v193 = 0;
    *v198 = 0;
LABEL_842:
    if ( v193 >= 0 )
      return k;
    return 0LL;
  }
  *(_WORD *)v215 = 0;
  return 0LL;
}
