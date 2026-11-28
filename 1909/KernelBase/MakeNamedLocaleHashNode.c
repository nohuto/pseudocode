/*
 * XREFs of MakeNamedLocaleHashNode @ 0x180017B10
 * Callers:
 *     SetupSystemLocaleHashNode @ 0x180012E58 (SetupSystemLocaleHashNode.c)
 *     MakeLocHashNode @ 0x180015260 (MakeLocHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x180037440 (GetHashNodeIfNamedLocaleExists.c)
 *     GetNamedLocaleHashNode @ 0x18003AA30 (GetNamedLocaleHashNode.c)
 *     GetCalendarInfoEx @ 0x18003B4F0 (GetCalendarInfoEx.c)
 *     LCMapStringEx @ 0x18003DFF0 (LCMapStringEx.c)
 *     GetLocaleInfoEx @ 0x18003EF20 (GetLocaleInfoEx.c)
 *     CreateTransientParentChain @ 0x1800CA3CC (CreateTransientParentChain.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x180005D44 (GetLocaleNullStringFromArrayInPool.c)
 *     GetWindowsLocaleData @ 0x1800152F4 (GetWindowsLocaleData.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x1800176B4 (MakeLocHashNodeFromSystemLocale.c)
 *     InsertLocaleHashNode @ 0x1800177C4 (InsertLocaleHashNode.c)
 *     CreateLocaleHashNode @ 0x1800178F8 (CreateLocaleHashNode.c)
 *     ValidateLocaleRegistryKey @ 0x180017CA8 (ValidateLocaleRegistryKey.c)
 *     ResolveLocaleHashNode @ 0x180018278 (ResolveLocaleHashNode.c)
 *     LocaleNameIsSafe @ 0x18001853C (LocaleNameIsSafe.c)
 *     GetWindowsLocaleDataByName @ 0x180018648 (GetWindowsLocaleDataByName.c)
 *     CreateTransientLocales @ 0x18001AA18 (CreateTransientLocales.c)
 *     StringCchCopyW @ 0x180037340 (StringCchCopyW.c)
 *     FindNamedLocaleHashNode @ 0x18003A178 (FindNamedLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18003AA30 (GetNamedLocaleHashNode.c)
 *     UnmapViewOfFile2 @ 0x18006A690 (UnmapViewOfFile2.c)
 *     IsBadLocaleName @ 0x180072FD4 (IsBadLocaleName.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18007A6D8 (MakeConstructedLocaleFromHashNode.c)
 *     GetTransientLCID @ 0x18007AD10 (GetTransientLCID.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     NlsGetEtwStringByteSize @ 0x1800C36B8 (NlsGetEtwStringByteSize.c)
 *     ValidateLocaleFile @ 0x1800CABC4 (ValidateLocaleFile.c)
 *     NlsEventDataDescCreate @ 0x1800CDC70 (NlsEventDataDescCreate.c)
 *     NlsWriteEtwEvent @ 0x1800CDDE0 (NlsWriteEtwEvent.c)
 *     CreateAndMapFileSection @ 0x1800CDE74 (CreateAndMapFileSection.c)
 *     GetNTFileName @ 0x1800CE118 (GetNTFileName.c)
 */

unsigned int *__fastcall MakeNamedLocaleHashNode(STRSAFE_LPCWSTR pszSrc, int a2)
{
  __int16 v2; // r13
  unsigned int *v3; // r15
  const wchar_t *v6; // r12
  WCHAR *v7; // r11
  __int64 WindowsLocaleDataByName; // rax
  unsigned int v9; // r14d
  __int64 v10; // rdi
  unsigned int *result; // rax
  __int64 v12; // rax
  unsigned int *WindowsLocaleData; // rax
  __int64 v14; // rcx
  wchar_t *v15; // rax
  __int64 v16; // rax
  wchar_t *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  char *v20; // r9
  wchar_t v21; // ax
  wchar_t *v22; // rax
  int v23; // edx
  int v24; // r8d
  int v25; // r9d
  __int64 v26; // rax
  int v27; // eax
  int v28; // edx
  void *v29; // rdx
  __int64 v30; // rcx
  wchar_t *v31; // rax
  __int64 v32; // rax
  wchar_t *v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // rdx
  char *v36; // rax
  wchar_t v37; // r8
  wchar_t *v38; // rax
  int v39; // edx
  int v40; // r8d
  int v41; // r9d
  __int64 v42; // rax
  unsigned int *v43; // rbx
  int v44; // r12d
  unsigned int *LocaleHashNode; // rax
  unsigned int *v46; // rbx
  unsigned int *v47; // rsi
  char *v48; // rcx
  char *v49; // rdx
  unsigned int *v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  __int64 NamedLocaleHashNode; // rax
  __int16 v54; // r8
  __int64 LocaleNullStringFromArrayInPool; // rax
  int v56; // ecx
  __int16 v57; // ax
  __int16 v58; // ax
  int v59; // [rsp+38h] [rbp-D0h] BYREF
  int v60; // [rsp+3Ch] [rbp-CCh]
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-C8h] BYREF
  int v62; // [rsp+50h] [rbp-B8h]
  LARGE_INTEGER FileSize; // [rsp+58h] [rbp-B0h] BYREF
  STRSAFE_LPCWSTR v64; // [rsp+60h] [rbp-A8h] BYREF
  int EtwStringByteSize; // [rsp+68h] [rbp-A0h]
  int v66; // [rsp+6Ch] [rbp-9Ch]
  _BYTE v67[24]; // [rsp+70h] [rbp-98h] BYREF
  wchar_t pszDest[264]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v69[544]; // [rsp+298h] [rbp+190h] BYREF

  v62 = a2;
  v2 = 4096;
  v60 = 0;
  v3 = 0LL;
  v59 = 4096;
  v6 = pszSrc;
  if ( !(unsigned int)LocaleNameIsSafe() || BasepIsSecureProcess != (_BYTE)v7 )
    return 0LL;
  NtPathName.Buffer = v7;
  WindowsLocaleDataByName = GetWindowsLocaleDataByName(v6, &v59);
  v9 = v59;
  v10 = WindowsLocaleDataByName;
  if ( WindowsLocaleDataByName )
  {
    if ( (v59 & 0xF0000) != 0 )
    {
      WindowsLocaleData = (unsigned int *)GetWindowsLocaleData((unsigned __int16)v59);
      if ( WindowsLocaleData )
        v6 = (const wchar_t *)(qword_18026D240 + 2 + 2LL * *WindowsLocaleData);
    }
  }
  if ( a2
    || v9 != 4096
    || !(unsigned int)CreateTransientLocales()
    || (result = (unsigned int *)FindNamedLocaleHashNode(pszSrc)) == 0LL )
  {
    if ( !(unsigned int)ValidateLocaleRegistryKey(v6, L"\\Nls\\CustomLocale", v69)
      || StringCchCopyW(pszDest, 0x104uLL, v6) < 0 )
    {
      goto LABEL_8;
    }
    v14 = 260LL;
    v15 = pszDest;
    do
    {
      if ( !*v15 )
        break;
      ++v15;
      --v14;
    }
    while ( v14 );
    v16 = v14 ? 260 - v14 : 0LL;
    if ( !v14 )
      goto LABEL_8;
    v17 = &pszDest[v16];
    v18 = 260 - v16;
    if ( v16 != 260 )
    {
      v19 = 2147483646LL;
      v20 = (char *)((char *)L".nlp" - (char *)v17);
      do
      {
        if ( !v19 )
          break;
        v21 = *(wchar_t *)((char *)v17 + (_QWORD)v20);
        if ( !v21 )
          break;
        *v17 = v21;
        --v19;
        ++v17;
        --v18;
      }
      while ( v18 );
    }
    v22 = v17 - 1;
    if ( v18 )
      v22 = v17;
    *v22 = 0;
    if ( !v18 )
    {
LABEL_8:
      if ( !(unsigned int)ValidateLocaleRegistryKey(v6, L"\\Nls\\ExtendedLocale", v69)
        || StringCchCopyW(pszDest, 0x104uLL, v6) < 0 )
      {
        goto LABEL_9;
      }
      v30 = 260LL;
      v31 = pszDest;
      do
      {
        if ( !*v31 )
          break;
        ++v31;
        --v30;
      }
      while ( v30 );
      v32 = v30 ? 260 - v30 : 0LL;
      if ( !v30 )
        goto LABEL_9;
      v33 = &pszDest[v32];
      v34 = 260 - v32;
      if ( 260 != v32 )
      {
        v35 = 2147483646LL;
        v36 = (char *)((char *)L".nlx" - (char *)v33);
        do
        {
          if ( !v35 )
            break;
          v37 = *(wchar_t *)((char *)v33 + (_QWORD)v36);
          if ( !v37 )
            break;
          *v33 = v37;
          --v35;
          ++v33;
          --v34;
        }
        while ( v34 );
      }
      v38 = v33 - 1;
      if ( v34 )
        v38 = v33;
      *v38 = 0;
      if ( !v34 )
      {
LABEL_9:
        if ( !v3 )
        {
          if ( v10 )
            return (unsigned int *)MakeLocHashNodeFromSystemLocale((unsigned int *)v10, v9);
          if ( !v62 && !(unsigned int)IsBadLocaleName(pszSrc) )
          {
            v12 = ResolveLocaleHashNode(pszSrc);
            return (unsigned int *)MakeConstructedLocaleFromHashNode(pszSrc, v12);
          }
          return 0LL;
        }
        LocaleHashNode = CreateLocaleHashNode(0);
        v46 = LocaleHashNode;
        if ( !LocaleHashNode )
          return 0LL;
        v47 = (unsigned int *)((char *)v3 + *v3);
        v48 = (char *)v3 + v47[7];
        *((_QWORD *)LocaleHashNode + 4) = v48;
        *((_QWORD *)LocaleHashNode + 6) = v48;
        v49 = (char *)v3 + v47[14];
        *((_QWORD *)LocaleHashNode + 5) = v49;
        *((_QWORD *)LocaleHashNode + 7) = v49;
        LocaleHashNode[16] = *v47;
        if ( (v48[24] & 1) != 0 )
        {
          LocaleHashNode[17] = 32;
LABEL_75:
          *((_QWORD *)v46 + 12) = v46;
          goto LABEL_76;
        }
        LocaleHashNode[17] = 16;
        NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)&v49[2 * *((unsigned int *)v48 + 73) + 2]);
        *((_QWORD *)v46 + 12) = NamedLocaleHashNode;
        if ( !NamedLocaleHashNode )
        {
          if ( *v47 >= 3 )
            goto LABEL_75;
          *((_QWORD *)v46 + 12) = GetNamedLocaleHashNode(&word_1801AE008);
        }
LABEL_76:
        v50 = (unsigned int *)*((_QWORD *)v46 + 4);
        v51 = *((_QWORD *)v46 + 5);
        v52 = v51 + 2 * (*v50 + 1LL);
        *((_QWORD *)v46 + 1) = v52;
        *((_QWORD *)v46 + 2) = v51 + 2LL * v50[46] + 2;
        if ( !v10 || v9 == 4096 )
        {
          if ( *((_WORD *)v50 + 4) == 4096 )
            *v46 = GetTransientLCID(v52);
        }
        else
        {
          *v46 = v9;
        }
        if ( v10 && (v54 = *((_WORD *)v46 + 1), (v54 & 0xF) != 0) )
          LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                              qword_18026D240,
                                              *(_DWORD *)(v10 + 216),
                                              (v54 & 0xFu) - 1);
        else
          LocaleNullStringFromArrayInPool = *((_QWORD *)v46 + 1);
        *((_QWORD *)v46 + 3) = LocaleNullStringFromArrayInPool;
        if ( v60 )
          v56 = v10 != 0 ? 1 : 32769;
        else
          v56 = v10 != 0 ? 9 : 2;
        v46[17] |= v56;
        if ( v10 )
          v2 = *(_WORD *)(v10 + 10);
        *((_WORD *)v46 + 36) = v2;
        if ( v10 )
          v57 = (unsigned __int8)*(_WORD *)(v10 + 122);
        else
          v57 = 6;
        *((_WORD *)v46 + 37) = v57;
        if ( v10 )
          v58 = *(unsigned __int8 *)(v10 + 123);
        else
          v58 = 22;
        *((_WORD *)v46 + 38) = v58;
        return InsertLocaleHashNode(v46);
      }
      if ( (unsigned int)GetNTFileName(pszDest, &NtPathName)
        || (v42 = CreateAndMapFileSection((int)&NtPathName, v39, v40, v41, &FileSize), (v43 = (unsigned int *)v42) == 0LL) )
      {
        v64 = pszSrc;
        EtwStringByteSize = NlsGetEtwStringByteSize(pszSrc);
        v66 = 0;
        NlsEventDataDescCreate(v67, 3LL, pszDest, 520LL);
        NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_LOCALE_FILE_MISSING, 2LL, &v64);
      }
      else
      {
        v60 = ValidateLocaleFile(v42, v6, &FileSize);
        v44 = v60;
        if ( v60 == 1 )
        {
          if ( v3 )
          {
            v60 = 0;
LABEL_67:
            UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v43, 0);
            goto LABEL_70;
          }
        }
        else
        {
          v64 = pszSrc;
          EtwStringByteSize = NlsGetEtwStringByteSize(pszSrc);
          v66 = 0;
          NlsEventDataDescCreate(v67, 3LL, pszDest, 520LL);
          NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_LOCALE_FILE_CORRUPT, 2LL, &v64);
          if ( !v44 )
            goto LABEL_67;
        }
        v3 = v43;
      }
LABEL_70:
      if ( NtPathName.Buffer )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
        v9 = v59;
        NtPathName.Buffer = 0LL;
      }
      goto LABEL_9;
    }
    if ( (unsigned int)GetNTFileName(pszDest, &NtPathName)
      || (v26 = CreateAndMapFileSection((int)&NtPathName, v23, v24, v25, &FileSize), (v3 = (unsigned int *)v26) == 0LL) )
    {
      v64 = pszSrc;
      EtwStringByteSize = NlsGetEtwStringByteSize(pszSrc);
      v66 = 0;
      NlsEventDataDescCreate(v67, 3LL, pszDest, 520LL);
      v29 = &NLS_ETW_EVENT_LOCALE_FILE_MISSING;
    }
    else
    {
      if ( (unsigned int)ValidateLocaleFile(v26, v6, &FileSize) )
        goto LABEL_43;
      UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v3, 0);
      v64 = pszSrc;
      v3 = 0LL;
      v27 = NlsGetEtwStringByteSize(pszSrc);
      v66 = v28;
      EtwStringByteSize = v27;
      NlsEventDataDescCreate(v67, 3LL, pszDest, 520LL);
      v29 = &NLS_ETW_EVENT_LOCALE_FILE_CORRUPT;
    }
    NlsWriteEtwEvent(0LL, v29, 2LL, &v64);
LABEL_43:
    if ( NtPathName.Buffer )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
      v9 = v59;
      NtPathName.Buffer = 0LL;
    }
    goto LABEL_8;
  }
  return result;
}
