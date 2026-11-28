/*
 * XREFs of LoadStringByReference @ 0x18001A390
 * Callers:
 *     RegLoadMUIStringW @ 0x180019780 (RegLoadMUIStringW.c)
 *     SHLoadIndirectStringInternal @ 0x18001A1F0 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     _VerifySourceString @ 0x18001AC10 (_VerifySourceString.c)
 *     _ParseSourceString @ 0x18001ACB8 (_ParseSourceString.c)
 *     FreeLibrary @ 0x18001BCD0 (FreeLibrary.c)
 *     _OpenMuiStringCache @ 0x18001C250 (_OpenMuiStringCache.c)
 *     RtlStringCchPrintfW @ 0x18001C388 (RtlStringCchPrintfW.c)
 *     _LoadGlobalCacheGeneration @ 0x18001C3FC (_LoadGlobalCacheGeneration.c)
 *     _GetMUIStringFromCache @ 0x18001C550 (_GetMUIStringFromCache.c)
 *     GetFileAttributesW @ 0x18002E930 (GetFileAttributesW.c)
 *     LoadLibraryExW @ 0x180032880 (LoadLibraryExW.c)
 *     GetLastError @ 0x18003A280 (GetLastError.c)
 *     _GetMuiStringCacheID @ 0x180071684 (_GetMuiStringCacheID.c)
 *     SetRegValue @ 0x1800724B8 (SetRegValue.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18007EA37 (memcpy_0.c)
 */

BOOL __stdcall LoadStringByReference(
        DWORD Flags,
        PCWSTR Language,
        PCWSTR SourceString,
        PWSTR Buffer,
        ULONG cchBuffer,
        PCWSTR Directory,
        PULONG pcchBufferOut)
{
  DWORD v9; // esi
  BOOL v10; // edi
  WCHAR *MuiStringCacheID; // r14
  int v12; // r13d
  PCWSTR v13; // rbx
  PCWSTR v14; // rax
  NTSTATUS v15; // ecx
  WCHAR *Heap; // rax
  WCHAR *v17; // r13
  NTSTATUS appended; // eax
  HMODULE Library; // rax
  NTSTATUS v20; // eax
  __int64 v21; // rbx
  char *MergedPrefLanguages; // rax
  int v24; // r8d
  WCHAR v25; // cx
  __int64 v26; // rdx
  int v27; // eax
  __int64 i; // rbx
  WCHAR v29; // ax
  ULONG v30; // eax
  int v31; // eax
  ULONG v32; // ecx
  int v33; // eax
  USHORT v34; // bx
  WCHAR *v35; // rax
  char *v36; // r15
  size_t v37; // rbx
  NTSTATUS v38; // ecx
  DWORD v39; // eax
  ULONG LastError; // [rsp+40h] [rbp-358h]
  ULONG v41; // [rsp+44h] [rbp-354h] BYREF
  USHORT ReturnStringLen; // [rsp+48h] [rbp-350h] BYREF
  WCHAR *v43; // [rsp+50h] [rbp-348h]
  DWORD StringLanguage; // [rsp+58h] [rbp-340h] BYREF
  ULONG StringLanguage_4; // [rsp+5Ch] [rbp-33Ch] BYREF
  int v46; // [rsp+60h] [rbp-338h] BYREF
  DWORD v47; // [rsp+68h] [rbp-330h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-328h] BYREF
  ULONG ReturnLength; // [rsp+78h] [rbp-320h] BYREF
  _UNICODE_STRING Destination; // [rsp+80h] [rbp-318h] BYREF
  PCWSTR v51; // [rsp+90h] [rbp-308h]
  PCWSTR SourceStringa; // [rsp+98h] [rbp-300h]
  PCWSTR Source; // [rsp+A0h] [rbp-2F8h] BYREF
  _UNICODE_STRING v54; // [rsp+A8h] [rbp-2F0h] BYREF
  unsigned __int16 v55; // [rsp+B8h] [rbp-2E0h] BYREF
  PCWSTR ReturnString; // [rsp+C0h] [rbp-2D8h] BYREF
  HMODULE hLibModule; // [rsp+C8h] [rbp-2D0h]
  PWSTR v58; // [rsp+D0h] [rbp-2C8h]
  PULONG v59; // [rsp+D8h] [rbp-2C0h]
  _UNICODE_STRING v60; // [rsp+E0h] [rbp-2B8h] BYREF
  ULONG NumberOfLanguages[4]; // [rsp+F0h] [rbp-2A8h] BYREF
  PCWSTR v62; // [rsp+100h] [rbp-298h]
  PCWSTR v63; // [rsp+108h] [rbp-290h]
  _UNICODE_STRING DestinationString; // [rsp+110h] [rbp-288h] BYREF
  wchar_t Buffera[16]; // [rsp+120h] [rbp-278h] BYREF
  WCHAR Languages[264]; // [rsp+140h] [rbp-258h] BYREF

  SourceStringa = SourceString;
  v9 = Flags;
  v47 = Flags;
  v62 = Language;
  v63 = SourceString;
  v58 = Buffer;
  v51 = Directory;
  v59 = pcchBufferOut;
  v10 = 0;
  LastError = 0;
  v41 = 0;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  *(_QWORD *)&v60.Length = 0LL;
  v60.Buffer = 0LL;
  ReturnStringLen = 0;
  MuiStringCacheID = 0LL;
  ReturnString = 0LL;
  v43 = 0LL;
  StringLanguage = 0;
  Handle = 0LL;
  hLibModule = 0LL;
  ReturnLength = 260;
  v12 = 0;
  if ( !SourceString || !Buffer && (!pcchBufferOut || cchBuffer) || (Flags & 3) == 3 || (Flags & 0xFFFFFFE0) != 0 )
  {
    v32 = 87;
LABEL_65:
    RtlSetLastWin32Error(v32);
    return 0;
  }
  if ( Language )
  {
    if ( RtlLocaleNameToLcid(Language, &StringLanguage, 3u) >= 0 )
      StringLanguage = (unsigned __int16)StringLanguage;
    else
      LastError = 87;
    SourceString = SourceStringa;
  }
  if ( LastError )
  {
    v32 = LastError;
    goto LABEL_65;
  }
  if ( !(unsigned int)VerifySourceString(SourceString, v9) )
  {
    v32 = 13;
    goto LABEL_65;
  }
  v13 = SourceStringa;
  RtlInitUnicodeString(&DestinationString, SourceStringa);
  v14 = v51;
  if ( v51 )
  {
    RtlInitUnicodeString(&v60, v51);
    v14 = v51;
  }
  if ( (v9 & 8) != 0 || Language )
    goto LABEL_10;
  if ( v14 )
    MuiStringCacheID = (WCHAR *)GetMuiStringCacheID(&DestinationString, &v60);
  else
    MuiStringCacheID = (WCHAR *)v13;
  if ( !MuiStringCacheID )
    goto LABEL_61;
  Languages[0] = 0;
  if ( RtlGetThreadPreferredUILanguages(0x30u, NumberOfLanguages, Languages, &ReturnLength) < 0 )
    goto LABEL_61;
  MergedPrefLanguages = (char *)NtCurrentTeb()->MergedPrefLanguages;
  v58 = (PWSTR)(MergedPrefLanguages + 44);
  if ( MergedPrefLanguages == (char *)-44LL )
    goto LABEL_61;
  if ( (v9 & 0x10) == 0 )
  {
    v24 = 1;
    v25 = MuiStringCacheID[1];
    if ( v25 )
    {
      v26 = 1LL;
      do
      {
        v27 = v24;
        if ( v25 != 44 )
          v27 = v12;
        v12 = v27;
        ++v24;
        v25 = MuiStringCacheID[++v26];
      }
      while ( v25 );
    }
    for ( i = v12; ; ++i )
    {
      v29 = MuiStringCacheID[i];
      if ( !v29 )
        break;
      if ( v29 == 35 && !_wcsnicmp(&MuiStringCacheID[v12], L"#IMMUTABLE", 0xAuLL) )
      {
        v9 |= 0x10u;
        break;
      }
      ++v12;
    }
  }
  if ( (v9 & 0x10) == 0 )
  {
    v30 = LoadGlobalCacheGeneration(&v47);
    LastError = v30;
    if ( v30 )
    {
      RtlSetLastWin32Error(v30);
      goto LABEL_61;
    }
  }
  v31 = RtlStringCchPrintfW(Buffera);
  if ( v31 < 0 )
  {
    v15 = v31;
LABEL_110:
    LastError = RtlNtStatusToDosError(v15);
    goto LABEL_61;
  }
  if ( (unsigned int)OpenMuiStringCache(&Handle, Languages, ReturnLength)
    || (v9 & 4) != 0
    || (unsigned int)GetMUIStringFromCache(Handle, cchBuffer, (__int64)&v41) )
  {
LABEL_10:
    v15 = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &StringLanguage_4);
    if ( (int)(v15 + 0x80000000) >= 0 && v15 != -1073741789 )
      goto LABEL_110;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, StringLanguage_4);
    v17 = Heap;
    if ( Heap )
    {
      Destination.Buffer = Heap;
      Destination.Length = 0;
      Destination.MaximumLength = StringLanguage_4;
      v17 = 0LL;
      appended = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &StringLanguage_4);
      if ( appended < 0 )
      {
LABEL_114:
        v38 = appended;
        goto LABEL_115;
      }
      LastError = ParseSourceString(Destination.Buffer, v9, &Source, &v55, &v46);
      if ( LastError )
        goto LABEL_23;
      if ( !v51 )
      {
        v54.Buffer = (PWCH)Source;
LABEL_16:
        if ( (v9 & 4) != 0 )
        {
          if ( GetFileAttributesW(v54.Buffer) == -1 )
          {
            LastError = 2;
            goto LABEL_23;
          }
          if ( Handle && !(unsigned int)GetMUIStringFromCache(Handle, cchBuffer, (__int64)&v41) )
          {
            if ( Buffer && v41 > cchBuffer )
              LastError = 122;
            else
              LastError = 0;
            goto LABEL_23;
          }
        }
        Library = LoadLibraryExW(v54.Buffer, 0LL, 0x22u);
        hLibModule = Library;
        if ( Library )
        {
          v20 = RtlLoadString(Library, v55, (PCWSTR)StringLanguage, 1u, &ReturnString, &ReturnStringLen, 0LL, 0LL);
          if ( ReturnStringLen )
          {
            v41 = ReturnStringLen + 1;
            if ( Buffer && cchBuffer >= (unsigned int)ReturnStringLen + 1 )
            {
              v21 = ReturnStringLen;
              memcpy_0(Buffer, ReturnString, 2LL * ReturnStringLen);
              Buffer[v21] = 0;
            }
            else
            {
              v33 = 0;
              if ( Buffer )
                v33 = 122;
              LastError = v33;
            }
            if ( Handle )
            {
              if ( LastError || !Buffer )
              {
                v36 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v41);
                if ( v36 )
                {
                  v37 = 2LL * (v41 - 1);
                  memcpy_0(v36, ReturnString, v37);
                  *(_WORD *)&v36[v37] = 0;
                  if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL && MuiStringCacheID )
                    SetRegValue(Handle);
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v36);
                }
              }
              else if ( Handle != (HANDLE)-1LL && MuiStringCacheID )
              {
                SetRegValue(Handle);
              }
            }
          }
          else
          {
            LastError = RtlNtStatusToDosError(v20);
            if ( !LastError )
              LastError = 1168;
          }
          goto LABEL_23;
        }
        v39 = GetLastError();
        goto LABEL_117;
      }
      v34 = v60.Length + 2 * (v46 + 1);
      v35 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v34);
      v17 = v35;
      if ( v35 )
      {
        v54.Buffer = v35;
        v54.Length = 0;
        v54.MaximumLength = v34;
        RtlCopyUnicodeString(&v54, &v60);
        appended = RtlAppendUnicodeToString(&v54, L"\\");
        if ( appended >= 0 )
        {
          appended = RtlAppendUnicodeToString(&v54, Source);
          if ( appended >= 0 )
            goto LABEL_16;
        }
        goto LABEL_114;
      }
    }
    v38 = -1073741801;
LABEL_115:
    v39 = RtlNtStatusToDosError(v38);
LABEL_117:
    LastError = v39;
    goto LABEL_23;
  }
  if ( Buffer && v41 > cchBuffer )
  {
    LastError = 122;
    v17 = v43;
    goto LABEL_23;
  }
  LastError = 0;
LABEL_61:
  v17 = v43;
LABEL_23:
  if ( hLibModule )
    FreeLibrary(hLibModule);
  if ( v17 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v17);
  if ( Destination.Buffer )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Destination.Buffer);
    Destination.Buffer = 0LL;
  }
  if ( MuiStringCacheID && MuiStringCacheID != SourceStringa )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, MuiStringCacheID);
  if ( Handle )
    NtClose(Handle);
  if ( !LastError || LastError == 122 )
  {
    if ( v59 )
      *v59 = v41;
  }
  RtlSetLastWin32Error(LastError);
  LOBYTE(v10) = LastError == 0;
  return v10;
}
