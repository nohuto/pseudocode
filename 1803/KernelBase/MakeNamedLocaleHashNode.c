/*
 * XREFs of MakeNamedLocaleHashNode @ 0x18003A500
 * Callers:
 *     MakeLocHashNode @ 0x1800096C0 (MakeLocHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x18000F424 (GetHashNodeIfNamedLocaleExists.c)
 *     GetLocaleInfoEx @ 0x180011420 (GetLocaleInfoEx.c)
 *     LCMapStringEx @ 0x180013B10 (LCMapStringEx.c)
 *     SetupSystemLocaleHashNode @ 0x180018348 (SetupSystemLocaleHashNode.c)
 *     GetCalendarInfoEx @ 0x180052280 (GetCalendarInfoEx.c)
 *     CreateTransientParentChain @ 0x1800B504C (CreateTransientParentChain.c)
 * Callees:
 *     CreateTransientLocales @ 0x180006BC0 (CreateTransientLocales.c)
 *     GetWindowsLocaleData @ 0x18000974C (GetWindowsLocaleData.c)
 *     CreateLocaleHashNode @ 0x18000B3A0 (CreateLocaleHashNode.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18000B3DC (MakeLocHashNodeFromSystemLocale.c)
 *     InsertLocaleHashNode @ 0x18000B4E8 (InsertLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x18000C740 (GetNamedLocaleHashNode.c)
 *     LocaleNameIsSafe @ 0x18000EC38 (LocaleNameIsSafe.c)
 *     ResolveLocaleHashNode @ 0x18000ED00 (ResolveLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x1800105E0 (FindNamedLocaleHashNode.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800384E0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ValidateLocaleRegistryKey @ 0x18003A330 (ValidateLocaleRegistryKey.c)
 *     GetWindowsLocaleDataByName @ 0x18003E32C (GetWindowsLocaleDataByName.c)
 *     MakeConstructedLocaleFromHashNode @ 0x180044308 (MakeConstructedLocaleFromHashNode.c)
 *     GetTransientLCID @ 0x180044438 (GetTransientLCID.c)
 *     UnmapViewOfFile2 @ 0x180061320 (UnmapViewOfFile2.c)
 *     IsBadLocaleName @ 0x180065588 (IsBadLocaleName.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     NlsGetEtwStringByteSize @ 0x1800AED58 (NlsGetEtwStringByteSize.c)
 *     GetLocaleNullStringFromArrayInPool @ 0x1800B11EC (GetLocaleNullStringFromArrayInPool.c)
 *     ValidateLocaleFile @ 0x1800B55B8 (ValidateLocaleFile.c)
 *     NlsEventDataDescCreate @ 0x1800B8050 (NlsEventDataDescCreate.c)
 *     NlsWriteEtwEvent @ 0x1800B81C0 (NlsWriteEtwEvent.c)
 *     CreateAndMapFileSection @ 0x1800B8234 (CreateAndMapFileSection.c)
 *     GetNTFileName @ 0x1800B84A4 (GetNTFileName.c)
 */

unsigned int *__fastcall MakeNamedLocaleHashNode(__int16 *pszSrc, int a2)
{
  __int16 v2; // si
  unsigned int *v3; // r12
  char *v6; // r15
  WCHAR *v7; // r11
  __int64 WindowsLocaleDataByName; // rax
  unsigned int v9; // r14d
  __int64 v10; // rbx
  int v11; // r15d
  unsigned int *result; // rax
  __int64 v13; // rax
  unsigned int *WindowsLocaleData; // rax
  unsigned __int16 *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned __int16 *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  char *v21; // r9
  unsigned __int16 v22; // r8
  unsigned __int16 *v23; // rax
  int v24; // edx
  int v25; // r8d
  int v26; // r9d
  __int64 v27; // rax
  int v28; // eax
  int v29; // edx
  void *v30; // rdx
  unsigned __int16 *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rax
  unsigned __int16 *v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  char *v37; // r8
  unsigned __int16 v38; // r9
  unsigned __int16 *v39; // rax
  int v40; // edx
  int v41; // r8d
  int v42; // r9d
  void *v43; // rax
  unsigned int *LocaleHashNode; // rax
  unsigned int *v45; // rdi
  unsigned int *v46; // r13
  char *v47; // rcx
  char *v48; // rdx
  unsigned int *v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 NamedLocaleHashNode; // rax
  __int16 v53; // r8
  __int64 LocaleNullStringFromArrayInPool; // rax
  unsigned int v55; // ecx
  int v56; // eax
  __int16 v57; // ax
  __int16 v58; // ax
  int v59; // [rsp+34h] [rbp-CCh] BYREF
  _UNICODE_STRING NtPathName; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER FileSize; // [rsp+48h] [rbp-B8h] BYREF
  PVOID BaseAddress; // [rsp+50h] [rbp-B0h]
  __int16 *v63; // [rsp+58h] [rbp-A8h] BYREF
  int EtwStringByteSize; // [rsp+60h] [rbp-A0h]
  int v65; // [rsp+64h] [rbp-9Ch]
  _BYTE v66[24]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v67[264]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v68[544]; // [rsp+290h] [rbp+190h] BYREF

  v2 = 4096;
  v3 = 0LL;
  v59 = 4096;
  v6 = (char *)pszSrc;
  if ( !(unsigned int)LocaleNameIsSafe(pszSrc) || BasepIsSecureProcess != (_BYTE)v7 )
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
        v6 = (char *)(qword_18023F540 + 2 + 2LL * *WindowsLocaleData);
    }
  }
  if ( a2
    || v9 != 4096
    || !(unsigned int)CreateTransientLocales()
    || (result = (unsigned int *)FindNamedLocaleHashNode((unsigned __int16 *)pszSrc)) == 0LL )
  {
    if ( !(unsigned int)ValidateLocaleRegistryKey((__int64)v6, (__int64)L"\\Nls\\CustomLocale", (__int64)v68)
      || (int)StringCchCopyW((char *)v67, 260LL, v6) < 0 )
    {
      goto LABEL_8;
    }
    v15 = v67;
    v16 = 260LL;
    do
    {
      if ( !*v15 )
        break;
      ++v15;
      --v16;
    }
    while ( v16 );
    v17 = 260 - v16;
    if ( !v16 )
      goto LABEL_8;
    v18 = &v67[v17];
    v19 = 260 - v17;
    if ( 260 != v17 )
    {
      v20 = 2147483646LL;
      v21 = (char *)((char *)L".nlp" - (char *)v18);
      do
      {
        if ( !v20 )
          break;
        v22 = *(unsigned __int16 *)((char *)v18 + (_QWORD)v21);
        if ( !v22 )
          break;
        *v18 = v22;
        --v20;
        ++v18;
        --v19;
      }
      while ( v19 );
    }
    v23 = v18 - 1;
    if ( v19 )
      v23 = v18;
    *v23 = 0;
    if ( !v19 )
      goto LABEL_8;
    if ( (unsigned int)GetNTFileName(v67, &NtPathName)
      || (v27 = CreateAndMapFileSection((int)&NtPathName, v24, v25, v26, &FileSize), (v3 = (unsigned int *)v27) == 0LL) )
    {
      v63 = pszSrc;
      EtwStringByteSize = NlsGetEtwStringByteSize(pszSrc);
      v65 = 0;
      NlsEventDataDescCreate(v66, 3LL, v67, 520LL);
      v30 = &NLS_ETW_EVENT_LOCALE_FILE_MISSING;
    }
    else
    {
      if ( (unsigned int)ValidateLocaleFile(v27, v6, &FileSize) )
        goto LABEL_42;
      UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v3, 0);
      v63 = pszSrc;
      v3 = 0LL;
      v28 = NlsGetEtwStringByteSize(pszSrc);
      v65 = v29;
      EtwStringByteSize = v28;
      NlsEventDataDescCreate(v66, 3LL, v67, 520LL);
      v30 = &NLS_ETW_EVENT_LOCALE_FILE_CORRUPT;
    }
    NlsWriteEtwEvent(0LL, v30, 2LL, &v63);
LABEL_42:
    if ( NtPathName.Buffer )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
      v9 = v59;
      NtPathName.Buffer = 0LL;
    }
LABEL_8:
    if ( !(unsigned int)ValidateLocaleRegistryKey((__int64)v6, (__int64)L"\\Nls\\ExtendedLocale", (__int64)v68)
      || (int)StringCchCopyW((char *)v67, 260LL, v6) < 0 )
    {
      goto LABEL_9;
    }
    v31 = v67;
    v32 = 260LL;
    do
    {
      if ( !*v31 )
        break;
      ++v31;
      --v32;
    }
    while ( v32 );
    v33 = 260 - v32;
    if ( !v32 )
    {
      v11 = 0;
      goto LABEL_10;
    }
    v34 = &v67[v33];
    v35 = 260 - v33;
    if ( 260 != v33 )
    {
      v36 = 2147483646LL;
      v37 = (char *)((char *)L".nlx" - (char *)v34);
      do
      {
        if ( !v36 )
          break;
        v38 = *(unsigned __int16 *)((char *)v34 + (_QWORD)v37);
        if ( !v38 )
          break;
        *v34 = v38;
        --v36;
        ++v34;
        --v35;
      }
      while ( v35 );
    }
    v39 = v34 - 1;
    if ( v35 )
      v39 = v34;
    *v39 = 0;
    if ( !v35 )
    {
LABEL_9:
      v11 = 0;
      goto LABEL_10;
    }
    if ( (unsigned int)GetNTFileName(v67, &NtPathName)
      || (v43 = (void *)CreateAndMapFileSection((int)&NtPathName, v40, v41, v42, &FileSize), (BaseAddress = v43) == 0LL) )
    {
      v63 = pszSrc;
      EtwStringByteSize = NlsGetEtwStringByteSize(pszSrc);
      v65 = 0;
      NlsEventDataDescCreate(v66, 3LL, v67, 520LL);
      NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_LOCALE_FILE_MISSING, 2LL, &v63);
      v11 = 0;
    }
    else
    {
      v11 = ValidateLocaleFile(v43, v6, &FileSize);
      if ( v11 == 1 )
      {
        if ( v3 )
        {
          v11 = 0;
LABEL_63:
          UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, 0);
          goto LABEL_66;
        }
      }
      else
      {
        v63 = pszSrc;
        EtwStringByteSize = NlsGetEtwStringByteSize(pszSrc);
        v65 = 0;
        NlsEventDataDescCreate(v66, 3LL, v67, 520LL);
        NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_LOCALE_FILE_CORRUPT, 2LL, &v63);
        if ( !v11 )
          goto LABEL_63;
      }
      v3 = (unsigned int *)BaseAddress;
    }
LABEL_66:
    if ( NtPathName.Buffer )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
      v9 = v59;
      NtPathName.Buffer = 0LL;
    }
LABEL_10:
    if ( !v3 )
    {
      if ( v10 )
        return MakeLocHashNodeFromSystemLocale((unsigned int *)v10, v9);
      if ( !a2 && !(unsigned int)IsBadLocaleName(pszSrc) )
      {
        v13 = ResolveLocaleHashNode(pszSrc, 1);
        return (unsigned int *)MakeConstructedLocaleFromHashNode(pszSrc, v13);
      }
      return 0LL;
    }
    LocaleHashNode = CreateLocaleHashNode(0);
    v45 = LocaleHashNode;
    if ( !LocaleHashNode )
      return 0LL;
    v46 = (unsigned int *)((char *)v3 + *v3);
    v47 = (char *)v3 + v46[7];
    *((_QWORD *)LocaleHashNode + 4) = v47;
    *((_QWORD *)LocaleHashNode + 6) = v47;
    v48 = (char *)v3 + v46[14];
    *((_QWORD *)LocaleHashNode + 5) = v48;
    *((_QWORD *)LocaleHashNode + 7) = v48;
    LocaleHashNode[16] = *v46;
    if ( (v47[24] & 1) != 0 )
    {
      LocaleHashNode[17] = 32;
    }
    else
    {
      LocaleHashNode[17] = 16;
      NamedLocaleHashNode = GetNamedLocaleHashNode((STRSAFE_LPCWSTR)&v48[2 * *((unsigned int *)v47 + 73) + 2], 1);
      *((_QWORD *)v45 + 12) = NamedLocaleHashNode;
      if ( NamedLocaleHashNode )
        goto LABEL_73;
      if ( *v46 < 3 )
      {
        *((_QWORD *)v45 + 12) = GetNamedLocaleHashNode(&word_1801874D4, 1);
        goto LABEL_73;
      }
    }
    *((_QWORD *)v45 + 12) = v45;
LABEL_73:
    v49 = (unsigned int *)*((_QWORD *)v45 + 4);
    v50 = *((_QWORD *)v45 + 5);
    v51 = v50 + 2 * (*v49 + 1LL);
    *((_QWORD *)v45 + 1) = v51;
    *((_QWORD *)v45 + 2) = v50 + 2LL * v49[46] + 2;
    if ( !v10 || v9 == 4096 )
    {
      if ( *((_WORD *)v49 + 4) == 4096 )
        *v45 = GetTransientLCID(v51);
    }
    else
    {
      *v45 = v9;
    }
    if ( v10 && (v53 = *((_WORD *)v45 + 1), (v53 & 0xF) != 0) )
      LocaleNullStringFromArrayInPool = GetLocaleNullStringFromArrayInPool(
                                          qword_18023F540,
                                          *(unsigned int *)(v10 + 216),
                                          (v53 & 0xFu) - 1);
    else
      LocaleNullStringFromArrayInPool = *((_QWORD *)v45 + 1);
    *((_QWORD *)v45 + 3) = LocaleNullStringFromArrayInPool;
    v55 = v45[17];
    if ( v11 )
    {
      v56 = 32769;
      if ( v10 )
        v56 = 1;
    }
    else
    {
      if ( !v10 )
      {
        v45[17] = v55 | 2;
LABEL_94:
        *((_WORD *)v45 + 36) = v2;
        if ( v10 )
          v57 = (unsigned __int8)*(_WORD *)(v10 + 122);
        else
          v57 = 6;
        *((_WORD *)v45 + 37) = v57;
        if ( v10 )
          v58 = *(unsigned __int8 *)(v10 + 123);
        else
          v58 = 22;
        *((_WORD *)v45 + 38) = v58;
        return InsertLocaleHashNode(v45);
      }
      v56 = 9;
    }
    v45[17] = v55 | v56;
    if ( v10 )
      v2 = *(_WORD *)(v10 + 10);
    goto LABEL_94;
  }
  return result;
}
