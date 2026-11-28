/*
 * XREFs of MakeNamedLocaleHashNode @ 0x180033844
 * Callers:
 *     SetupSystemLocaleHashNode @ 0x18000FCC0 (SetupSystemLocaleHashNode.c)
 *     MakeLocHashNode @ 0x180011B90 (MakeLocHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x18001A610 (GetHashNodeIfNamedLocaleExists.c)
 *     GetNamedLocaleHashNode @ 0x18001B3C0 (GetNamedLocaleHashNode.c)
 *     GetCalendarInfoEx @ 0x18001B6F0 (GetCalendarInfoEx.c)
 *     LCMapStringEx @ 0x18001BC40 (LCMapStringEx.c)
 *     GetLocaleInfoEx @ 0x18001E7A0 (GetLocaleInfoEx.c)
 *     CreateTransientParentChain @ 0x1800D1C68 (CreateTransientParentChain.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x1800041F4 (GetLocaleNullStringFromArrayInPool.c)
 *     CreateTransientLocales @ 0x18000FAA8 (CreateTransientLocales.c)
 *     GetWindowsLocaleData @ 0x180011C24 (GetWindowsLocaleData.c)
 *     CreateLocaleHashNode @ 0x180018D3C (CreateLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x180018D84 (MakeLocHashNodeFromSystemLocale.c)
 *     InsertLocaleHashNode @ 0x180018E98 (InsertLocaleHashNode.c)
 *     LocaleNameIsSafe @ 0x18001A2C8 (LocaleNameIsSafe.c)
 *     ResolveLocaleHashNode @ 0x18001A3B0 (ResolveLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x18001AF64 (FindNamedLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18001B3C0 (GetNamedLocaleHashNode.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800261B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ValidateLocaleRegistryKey @ 0x1800334C8 (ValidateLocaleRegistryKey.c)
 *     GetWindowsLocaleDataByName @ 0x180035580 (GetWindowsLocaleDataByName.c)
 *     UnmapViewOfFile2 @ 0x180069270 (UnmapViewOfFile2.c)
 *     IsBadLocaleName @ 0x18006D800 (IsBadLocaleName.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180078FAC (MakeConstructedLocaleFromHashNode.c)
 *     GetTransientLCID @ 0x1800795E4 (GetTransientLCID.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     ValidateLocaleFile @ 0x1800D2420 (ValidateLocaleFile.c)
 *     CreateAndMapFileSection @ 0x1800D5388 (CreateAndMapFileSection.c)
 *     GetNTFileName @ 0x1800D562C (GetNTFileName.c)
 */

unsigned int *__fastcall MakeNamedLocaleHashNode(unsigned __int16 *pszSrc, int a2)
{
  __int16 v2; // r13
  unsigned int *v3; // r14
  char *v6; // r12
  WCHAR *v7; // r11
  __int64 WindowsLocaleDataByName; // rax
  unsigned int v9; // r15d
  __int64 v10; // rdi
  unsigned int *result; // rax
  __int64 v12; // rax
  unsigned int *WindowsLocaleData; // rax
  __int64 v14; // rcx
  unsigned __int16 *v15; // rax
  __int64 v16; // rax
  unsigned __int16 *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  char *v20; // r9
  unsigned __int16 v21; // ax
  unsigned __int16 *v22; // rax
  int v23; // edx
  int v24; // r8d
  int v25; // r9d
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned __int16 *v28; // rax
  __int64 v29; // rax
  unsigned __int16 *v30; // rcx
  __int64 v31; // rbx
  __int64 v32; // rdx
  char *v33; // r8
  unsigned __int16 v34; // ax
  unsigned __int16 *v35; // rax
  int v36; // edx
  int v37; // r8d
  int v38; // r9d
  __int64 v39; // rax
  unsigned int *v40; // rbx
  int v41; // eax
  unsigned int *LocaleHashNode; // rax
  unsigned int *v43; // rbx
  unsigned int *v44; // rsi
  char *v45; // rcx
  char *v46; // rdx
  unsigned int *v47; // rdx
  __int64 v48; // rcx
  __int64 LocaleNullStringFromArrayInPool; // rsi
  __int64 NamedLocaleHashNode; // rax
  __int16 v51; // r8
  int v52; // ecx
  __int16 v53; // ax
  __int16 v54; // ax
  int v55; // [rsp+38h] [rbp-D0h] BYREF
  int v56; // [rsp+3Ch] [rbp-CCh]
  _UNICODE_STRING NtPathName; // [rsp+40h] [rbp-C8h] BYREF
  int v58; // [rsp+50h] [rbp-B8h]
  LARGE_INTEGER FileSize; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int16 v60[264]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v61[544]; // [rsp+278h] [rbp+170h] BYREF

  v58 = a2;
  v2 = 4096;
  v56 = 0;
  v3 = 0LL;
  v55 = 4096;
  v6 = (char *)pszSrc;
  if ( !(unsigned int)LocaleNameIsSafe(pszSrc) || BasepIsSecureProcess != (_BYTE)v7 )
    return 0LL;
  NtPathName.Buffer = v7;
  WindowsLocaleDataByName = GetWindowsLocaleDataByName(v6, &v55);
  v9 = v55;
  v10 = WindowsLocaleDataByName;
  if ( WindowsLocaleDataByName )
  {
    if ( (v55 & 0xF0000) != 0 )
    {
      WindowsLocaleData = (unsigned int *)GetWindowsLocaleData((unsigned __int16)v55);
      if ( WindowsLocaleData )
        v6 = (char *)(qword_18028D1E0 + 2 + 2LL * *WindowsLocaleData);
    }
  }
  if ( a2
    || v9 != 4096
    || !(unsigned int)CreateTransientLocales()
    || (result = (unsigned int *)FindNamedLocaleHashNode((__int64)pszSrc)) == 0LL )
  {
    if ( (unsigned int)ValidateLocaleRegistryKey((__int64)v6, (__int64)L"\\Nls\\CustomLocale", (__int64)v61)
      && (int)StringCchCopyW((char *)v60, 260LL, v6) >= 0 )
    {
      v14 = 260LL;
      v15 = v60;
      do
      {
        if ( !*v15 )
          break;
        ++v15;
        --v14;
      }
      while ( v14 );
      v16 = v14 ? 260 - v14 : 0LL;
      if ( v14 )
      {
        v17 = &v60[v16];
        v18 = 260 - v16;
        if ( v16 != 260 )
        {
          v19 = 2147483646LL;
          v20 = (char *)((char *)L".nlp" - (char *)v17);
          do
          {
            if ( !v19 )
              break;
            v21 = *(unsigned __int16 *)((char *)v17 + (_QWORD)v20);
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
        if ( v18 )
        {
          if ( !(unsigned int)GetNTFileName(v60, &NtPathName) )
          {
            v26 = CreateAndMapFileSection((int)&NtPathName, v23, v24, v25, &FileSize);
            v3 = (unsigned int *)v26;
            if ( v26 )
            {
              if ( !(unsigned int)ValidateLocaleFile(v26, v6, &FileSize) )
              {
                UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v3, 0);
                v3 = 0LL;
              }
            }
          }
          if ( NtPathName.Buffer )
          {
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
            v9 = v55;
            NtPathName.Buffer = 0LL;
          }
        }
      }
    }
    if ( !(unsigned int)ValidateLocaleRegistryKey((__int64)v6, (__int64)L"\\Nls\\ExtendedLocale", (__int64)v61)
      || (int)StringCchCopyW((char *)v60, 260LL, v6) < 0 )
    {
      goto LABEL_9;
    }
    v27 = 260LL;
    v28 = v60;
    do
    {
      if ( !*v28 )
        break;
      ++v28;
      --v27;
    }
    while ( v27 );
    v29 = v27 ? 260 - v27 : 0LL;
    if ( !v27 )
      goto LABEL_9;
    v30 = &v60[v29];
    v31 = 260 - v29;
    if ( 260 != v29 )
    {
      v32 = 2147483646LL;
      v33 = (char *)((char *)L".nlx" - (char *)v30);
      do
      {
        if ( !v32 )
          break;
        v34 = *(unsigned __int16 *)((char *)v30 + (_QWORD)v33);
        if ( !v34 )
          break;
        *v30 = v34;
        --v32;
        ++v30;
        --v31;
      }
      while ( v31 );
    }
    v35 = v30 - 1;
    if ( v31 )
      v35 = v30;
    *v35 = 0;
    if ( !v31 )
    {
LABEL_9:
      if ( !v3 )
      {
        if ( v10 )
          return MakeLocHashNodeFromSystemLocale((unsigned int *)v10, v9);
        if ( !v58 && !(unsigned int)IsBadLocaleName(pszSrc) )
        {
          v12 = ResolveLocaleHashNode(pszSrc, 1);
          return (unsigned int *)MakeConstructedLocaleFromHashNode(pszSrc, v12);
        }
        return 0LL;
      }
      LocaleHashNode = CreateLocaleHashNode(0);
      v43 = LocaleHashNode;
      if ( !LocaleHashNode )
        return 0LL;
      v44 = (unsigned int *)((char *)v3 + *v3);
      v45 = (char *)v3 + v44[7];
      *((_QWORD *)LocaleHashNode + 4) = v45;
      *((_QWORD *)LocaleHashNode + 6) = v45;
      v46 = (char *)v3 + v44[14];
      *((_QWORD *)LocaleHashNode + 5) = v46;
      *((_QWORD *)LocaleHashNode + 7) = v46;
      LocaleHashNode[16] = *v44;
      if ( (v45[24] & 1) != 0 )
      {
        LocaleHashNode[17] = 32;
LABEL_72:
        *((_QWORD *)v43 + 12) = v43;
        goto LABEL_73;
      }
      LocaleHashNode[17] = 16;
      NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)&v46[2 * *((unsigned int *)v45 + 73) + 2], 1);
      *((_QWORD *)v43 + 12) = NamedLocaleHashNode;
      if ( !NamedLocaleHashNode )
      {
        if ( *v44 >= 3 )
          goto LABEL_72;
        *((_QWORD *)v43 + 12) = GetNamedLocaleHashNode(&word_1801C43C0, 1);
      }
LABEL_73:
      v47 = (unsigned int *)*((_QWORD *)v43 + 4);
      v48 = *((_QWORD *)v43 + 5);
      LocaleNullStringFromArrayInPool = v48 + 2 * (*v47 + 1LL);
      *((_QWORD *)v43 + 1) = LocaleNullStringFromArrayInPool;
      *((_QWORD *)v43 + 2) = v48 + 2LL * v47[46] + 2;
      if ( !v10 || v9 == 4096 )
      {
        if ( *((_WORD *)v47 + 4) == 4096 )
          *v43 = GetTransientLCID(LocaleNullStringFromArrayInPool);
      }
      else
      {
        *v43 = v9;
      }
      if ( v10 )
      {
        v51 = *((_WORD *)v43 + 1);
        if ( (v51 & 0xF) != 0 )
          LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                              qword_18028D1E0,
                                              *(_DWORD *)(v10 + 216),
                                              (v51 & 0xFu) - 1);
      }
      *((_QWORD *)v43 + 3) = LocaleNullStringFromArrayInPool;
      if ( v56 )
        v52 = v10 != 0 ? 1 : 32769;
      else
        v52 = v10 != 0 ? 9 : 2;
      v43[17] |= v52;
      if ( v10 )
        v2 = *(_WORD *)(v10 + 10);
      *((_WORD *)v43 + 36) = v2;
      if ( v10 )
        v53 = (unsigned __int8)*(_WORD *)(v10 + 122);
      else
        v53 = 6;
      *((_WORD *)v43 + 37) = v53;
      if ( v10 )
        v54 = *(unsigned __int8 *)(v10 + 123);
      else
        v54 = 22;
      *((_WORD *)v43 + 38) = v54;
      return InsertLocaleHashNode(v43);
    }
    if ( (unsigned int)GetNTFileName(v60, &NtPathName)
      || (v39 = CreateAndMapFileSection((int)&NtPathName, v36, v37, v38, &FileSize), (v40 = (unsigned int *)v39) == 0LL) )
    {
LABEL_67:
      if ( NtPathName.Buffer )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
        v9 = v55;
        NtPathName.Buffer = 0LL;
      }
      goto LABEL_9;
    }
    v41 = ValidateLocaleFile(v39, v6, &FileSize);
    v56 = v41;
    if ( v41 == 1 )
    {
      if ( !v3 )
      {
LABEL_66:
        v3 = v40;
        goto LABEL_67;
      }
      v41 = 0;
      v56 = 0;
    }
    if ( !v41 )
    {
      UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v40, 0);
      goto LABEL_67;
    }
    goto LABEL_66;
  }
  return result;
}
