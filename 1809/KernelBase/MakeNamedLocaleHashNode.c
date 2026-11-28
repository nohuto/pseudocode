/*
 * XREFs of MakeNamedLocaleHashNode @ 0x180022420
 * Callers:
 *     MakeLocHashNode @ 0x18001D194 (MakeLocHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x1800326A0 (GetHashNodeIfNamedLocaleExists.c)
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     GetCalendarInfoEx @ 0x180035DE0 (GetCalendarInfoEx.c)
 *     LCMapStringEx @ 0x180038BF0 (LCMapStringEx.c)
 *     GetLocaleInfoEx @ 0x180039860 (GetLocaleInfoEx.c)
 *     SetupSystemLocaleHashNode @ 0x18003F020 (SetupSystemLocaleHashNode.c)
 *     CreateTransientParentChain @ 0x1800CBD64 (CreateTransientParentChain.c)
 * Callees:
 *     GetLocaleNullStringFromArrayInPool @ 0x180008064 (GetLocaleNullStringFromArrayInPool.c)
 *     GetWindowsLocaleData @ 0x18001D228 (GetWindowsLocaleData.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001E154 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     MakeLocHashNodeFromSystemLocale @ 0x18001F2D8 (MakeLocHashNodeFromSystemLocale.c)
 *     InsertLocaleHashNode @ 0x18001F3E8 (InsertLocaleHashNode.c)
 *     CreateLocaleHashNode @ 0x18001F56C (CreateLocaleHashNode.c)
 *     ValidateLocaleRegistryKey @ 0x180022760 (ValidateLocaleRegistryKey.c)
 *     GetWindowsLocaleDataByName @ 0x1800319BC (GetWindowsLocaleDataByName.c)
 *     LocaleNameIsSafe @ 0x180031C4C (LocaleNameIsSafe.c)
 *     ResolveLocaleHashNode @ 0x180031EC0 (ResolveLocaleHashNode.c)
 *     GetNamedLocaleHashNode @ 0x180035530 (GetNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x180035660 (FindNamedLocaleHashNode.c)
 *     UnmapViewOfFile2 @ 0x180068D10 (UnmapViewOfFile2.c)
 *     IsBadLocaleName @ 0x180072B4C (IsBadLocaleName.c)
 *     CreateTransientLocales @ 0x18007A610 (CreateTransientLocales.c)
 *     MakeConstructedLocaleFromHashNode @ 0x18007D4BC (MakeConstructedLocaleFromHashNode.c)
 *     GetTransientLCID @ 0x18007DAF4 (GetTransientLCID.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     NlsGetEtwStringByteSize @ 0x1800C5138 (NlsGetEtwStringByteSize.c)
 *     ValidateLocaleFile @ 0x1800CC3E8 (ValidateLocaleFile.c)
 *     NlsEventDataDescCreate @ 0x1800CF4A0 (NlsEventDataDescCreate.c)
 *     NlsWriteEtwEvent @ 0x1800CF610 (NlsWriteEtwEvent.c)
 *     CreateAndMapFileSection @ 0x1800CF6A4 (CreateAndMapFileSection.c)
 *     GetNTFileName @ 0x1800CF948 (GetNTFileName.c)
 */

unsigned int *__fastcall MakeNamedLocaleHashNode(char *a1, int a2)
{
  __int16 v2; // r12
  unsigned int *v3; // r15
  char *v6; // r14
  WCHAR *v7; // r11
  __int64 WindowsLocaleDataByName; // rax
  unsigned int v9; // r13d
  __int64 v10; // rbx
  int v11; // r14d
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
  unsigned int *v46; // rcx
  char *v47; // rdx
  char *v48; // r8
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
  PVOID BaseAddress; // [rsp+48h] [rbp-B8h]
  LARGE_INTEGER FileSize; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v63; // [rsp+58h] [rbp-A8h] BYREF
  int EtwStringByteSize; // [rsp+60h] [rbp-A0h]
  int v65; // [rsp+64h] [rbp-9Ch]
  _BYTE v66[24]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 v67[264]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v68[544]; // [rsp+290h] [rbp+190h] BYREF

  v2 = 4096;
  v3 = 0LL;
  v59 = 4096;
  v6 = a1;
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
        v6 = (char *)(qword_1802684A0 + 2 + 2LL * *WindowsLocaleData);
    }
  }
  if ( a2
    || v9 != 4096
    || !(unsigned int)CreateTransientLocales()
    || (result = (unsigned int *)FindNamedLocaleHashNode(a1)) == 0LL )
  {
    if ( !(unsigned int)ValidateLocaleRegistryKey(v6, L"\\Nls\\CustomLocale", v68)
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
      v63 = (unsigned __int16 *)a1;
      EtwStringByteSize = NlsGetEtwStringByteSize(a1);
      v65 = 0;
      NlsEventDataDescCreate(v66, 3LL, v67, 520LL);
      v30 = &NLS_ETW_EVENT_LOCALE_FILE_MISSING;
    }
    else
    {
      if ( (unsigned int)ValidateLocaleFile(v27, v6, &FileSize) )
        goto LABEL_41;
      UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, v3, 0);
      v63 = (unsigned __int16 *)a1;
      v3 = 0LL;
      v28 = NlsGetEtwStringByteSize(a1);
      v65 = v29;
      EtwStringByteSize = v28;
      NlsEventDataDescCreate(v66, 3LL, v67, 520LL);
      v30 = &NLS_ETW_EVENT_LOCALE_FILE_CORRUPT;
    }
    NlsWriteEtwEvent(0LL, v30, 2LL, &v63);
LABEL_41:
    if ( NtPathName.Buffer )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, NtPathName.Buffer);
      v9 = v59;
      NtPathName.Buffer = 0LL;
    }
LABEL_8:
    if ( !(unsigned int)ValidateLocaleRegistryKey(v6, L"\\Nls\\ExtendedLocale", v68)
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
      v63 = (unsigned __int16 *)a1;
      EtwStringByteSize = NlsGetEtwStringByteSize(a1);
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
LABEL_62:
          UnmapViewOfFile2((HANDLE)0xFFFFFFFFFFFFFFFFLL, BaseAddress, 0);
          goto LABEL_65;
        }
      }
      else
      {
        v63 = (unsigned __int16 *)a1;
        EtwStringByteSize = NlsGetEtwStringByteSize(a1);
        v65 = 0;
        NlsEventDataDescCreate(v66, 3LL, v67, 520LL);
        NlsWriteEtwEvent(0LL, &NLS_ETW_EVENT_LOCALE_FILE_CORRUPT, 2LL, &v63);
        if ( !v11 )
          goto LABEL_62;
      }
      v3 = (unsigned int *)BaseAddress;
    }
LABEL_65:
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
        return (unsigned int *)MakeLocHashNodeFromSystemLocale((unsigned int *)v10, v9);
      if ( !a2 && !(unsigned int)IsBadLocaleName(a1) )
      {
        v13 = ResolveLocaleHashNode((STRSAFE_LPCWSTR)a1);
        return (unsigned int *)MakeConstructedLocaleFromHashNode(a1, v13);
      }
      return 0LL;
    }
    LocaleHashNode = CreateLocaleHashNode(0);
    v45 = LocaleHashNode;
    if ( !LocaleHashNode )
      return 0LL;
    v46 = (unsigned int *)((char *)v3 + *v3);
    BaseAddress = v46;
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
      NamedLocaleHashNode = GetNamedLocaleHashNode((unsigned __int16 *)&v48[2 * *((unsigned int *)v47 + 73) + 2]);
      *((_QWORD *)v45 + 12) = NamedLocaleHashNode;
      if ( NamedLocaleHashNode )
        goto LABEL_72;
      if ( *(_DWORD *)BaseAddress < 3u )
      {
        *((_QWORD *)v45 + 12) = GetNamedLocaleHashNode((unsigned __int16 *)&word_1801AA044);
        goto LABEL_72;
      }
    }
    *((_QWORD *)v45 + 12) = v45;
LABEL_72:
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
                                          qword_1802684A0,
                                          *(_DWORD *)(v10 + 216),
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
LABEL_93:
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
    goto LABEL_93;
  }
  return result;
}
