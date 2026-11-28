/*
 * XREFs of LoadStringByReference @ 0x1800151C0
 * Callers:
 *     RegLoadMUIStringW @ 0x1800144A0 (RegLoadMUIStringW.c)
 *     SHLoadIndirectStringInternal @ 0x180014FF0 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     _VerifySourceString @ 0x180015A60 (_VerifySourceString.c)
 *     _ParseSourceString @ 0x180015B1C (_ParseSourceString.c)
 *     FreeLibrary @ 0x180015C30 (FreeLibrary.c)
 *     _OpenMuiStringCache @ 0x180015D60 (_OpenMuiStringCache.c)
 *     RtlStringCchPrintfW @ 0x180015E6C (RtlStringCchPrintfW.c)
 *     _LoadGlobalCacheGeneration @ 0x180015EC4 (_LoadGlobalCacheGeneration.c)
 *     LoadLibraryExW @ 0x18002A870 (LoadLibraryExW.c)
 *     GetFileAttributesW @ 0x18002BB40 (GetFileAttributesW.c)
 *     GetLastError @ 0x180034AD0 (GetLastError.c)
 *     _GetMUIStringFromCache @ 0x1800353B0 (_GetMUIStringFromCache.c)
 *     _GetMuiStringCacheID @ 0x18007E638 (_GetMuiStringCacheID.c)
 *     SetRegValue @ 0x18008050C (SetRegValue.c)
 *     __security_check_cookie @ 0x18008E0E0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180091CE7 (memcpy_0.c)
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
  DWORD v9; // r15d
  BOOL v10; // edi
  WCHAR *MuiStringCacheID; // r14
  PCWSTR v12; // rsi
  char *MergedPrefLanguages; // rax
  int v14; // r8d
  WCHAR v15; // cx
  int v16; // esi
  __int64 v17; // rdx
  int v18; // eax
  __int64 i; // rbx
  WCHAR v20; // ax
  ULONG v21; // eax
  int v22; // eax
  NTSTATUS v23; // ecx
  WCHAR *Heap; // rax
  WCHAR *v25; // rsi
  NTSTATUS appended; // eax
  HMODULE Library; // rax
  NTSTATUS v28; // eax
  __int64 v29; // r13
  ULONG v30; // esi
  __int64 v31; // rbx
  ULONG v33; // ecx
  int v34; // eax
  USHORT v35; // bx
  WCHAR *v36; // rax
  NTSTATUS v37; // ecx
  DWORD v38; // eax
  _WORD *v39; // rax
  _WORD *v40; // r15
  ULONG ReturnStringLen; // [rsp+28h] [rbp-370h]
  ULONG LastError; // [rsp+40h] [rbp-358h]
  WCHAR *P; // [rsp+48h] [rbp-350h]
  ULONG v44; // [rsp+50h] [rbp-348h] BYREF
  USHORT v45; // [rsp+54h] [rbp-344h] BYREF
  PCWSTR StringLanguage; // [rsp+58h] [rbp-340h] BYREF
  ULONG Length; // [rsp+60h] [rbp-338h] BYREF
  DWORD v48; // [rsp+68h] [rbp-330h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-328h] BYREF
  ULONG ReturnLength; // [rsp+78h] [rbp-320h] BYREF
  PCWSTR SourceStringa; // [rsp+80h] [rbp-318h]
  PCWSTR Source; // [rsp+88h] [rbp-310h] BYREF
  _UNICODE_STRING Destination; // [rsp+90h] [rbp-308h] BYREF
  _UNICODE_STRING v54; // [rsp+A0h] [rbp-2F8h] BYREF
  int v55; // [rsp+B0h] [rbp-2E8h] BYREF
  unsigned __int16 v56; // [rsp+B8h] [rbp-2E0h] BYREF
  PCWSTR ReturnString; // [rsp+C0h] [rbp-2D8h] BYREF
  HMODULE hLibModule; // [rsp+C8h] [rbp-2D0h]
  PWSTR v59; // [rsp+D0h] [rbp-2C8h]
  PCWSTR v60; // [rsp+D8h] [rbp-2C0h]
  PULONG v61; // [rsp+E0h] [rbp-2B8h]
  _UNICODE_STRING v62; // [rsp+E8h] [rbp-2B0h] BYREF
  ULONG NumberOfLanguages[4]; // [rsp+F8h] [rbp-2A0h] BYREF
  PCWSTR v64; // [rsp+108h] [rbp-290h]
  PCWSTR v65; // [rsp+110h] [rbp-288h]
  _UNICODE_STRING DestinationString; // [rsp+118h] [rbp-280h] BYREF
  _BYTE v67[24]; // [rsp+128h] [rbp-270h] BYREF
  WCHAR Languages[264]; // [rsp+140h] [rbp-258h] BYREF

  SourceStringa = SourceString;
  v9 = Flags;
  v48 = Flags;
  v64 = Language;
  v65 = SourceString;
  v59 = Buffer;
  v60 = Directory;
  v61 = pcchBufferOut;
  v10 = 0;
  LastError = 0;
  v44 = 0;
  Destination = 0LL;
  v62 = 0LL;
  v45 = 0;
  MuiStringCacheID = 0LL;
  ReturnString = 0LL;
  P = 0LL;
  StringLanguage = 0LL;
  Handle = 0LL;
  hLibModule = 0LL;
  ReturnLength = 260;
  if ( !SourceString || !Buffer && (!pcchBufferOut || cchBuffer) || (Flags & 3) == 3 || (Flags & 0xFFFFFFE0) != 0 )
  {
    v33 = 87;
LABEL_69:
    RtlSetLastWin32Error(v33);
    return 0;
  }
  if ( Language )
  {
    if ( RtlLocaleNameToLcid(Language, (PLCID)&StringLanguage, 3u) >= 0 )
      LODWORD(StringLanguage) = (unsigned __int16)StringLanguage;
    else
      LastError = 87;
    SourceString = SourceStringa;
  }
  if ( LastError )
  {
    v33 = LastError;
    goto LABEL_69;
  }
  if ( !(unsigned int)VerifySourceString(SourceString, v9) )
  {
    v33 = 13;
    goto LABEL_69;
  }
  v12 = SourceStringa;
  RtlInitUnicodeString(&DestinationString, SourceStringa);
  if ( Directory )
    RtlInitUnicodeString(&v62, Directory);
  if ( (v9 & 8) != 0 || Language )
    goto LABEL_39;
  if ( Directory )
    MuiStringCacheID = (WCHAR *)GetMuiStringCacheID(&DestinationString, &v62);
  else
    MuiStringCacheID = (WCHAR *)v12;
  if ( !MuiStringCacheID )
    goto LABEL_52;
  Languages[0] = 0;
  if ( RtlGetThreadPreferredUILanguages(0x30u, NumberOfLanguages, Languages, &ReturnLength) < 0 )
    goto LABEL_52;
  MergedPrefLanguages = (char *)NtCurrentTeb()->MergedPrefLanguages;
  v59 = (PWSTR)(MergedPrefLanguages + 44);
  if ( MergedPrefLanguages == (char *)-44LL )
    goto LABEL_52;
  if ( (v9 & 0x10) == 0 )
  {
    v14 = 1;
    v15 = MuiStringCacheID[1];
    v16 = HIDWORD(StringLanguage);
    if ( v15 )
    {
      v17 = 1LL;
      do
      {
        v18 = v14;
        if ( v15 != 44 )
          v18 = v16;
        v16 = v18;
        ++v14;
        v15 = MuiStringCacheID[++v17];
      }
      while ( v15 );
    }
    for ( i = v16; ; ++i )
    {
      v20 = MuiStringCacheID[i];
      if ( !v20 )
        break;
      if ( v20 == 35 && !_wcsnicmp(&MuiStringCacheID[v16], L"#IMMUTABLE", 0xAuLL) )
      {
        v9 |= 0x10u;
        break;
      }
      ++v16;
    }
  }
  if ( (v9 & 0x10) != 0 )
  {
    v22 = RtlStringCchPrintfW(v67, 11LL, L"Strings");
  }
  else
  {
    v21 = LoadGlobalCacheGeneration(&v48);
    LastError = v21;
    if ( v21 )
    {
      RtlSetLastWin32Error(v21);
      goto LABEL_52;
    }
    v22 = RtlStringCchPrintfW(v67, (v9 & 0x10) + 11, L"%x", v48);
  }
  if ( v22 >= 0 )
  {
    ReturnStringLen = ReturnLength;
    if ( !(unsigned int)OpenMuiStringCache(&Handle)
      && (v9 & 4) == 0
      && !(unsigned int)GetMUIStringFromCache(Handle, cchBuffer, (__int64)&v44) )
    {
      if ( Buffer && v44 > cchBuffer )
        LastError = 122;
      else
        LastError = 0;
      goto LABEL_52;
    }
LABEL_39:
    v23 = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &Length);
    if ( (int)(v23 + 0x80000000) >= 0 && v23 != -1073741789 )
      goto LABEL_107;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, Length);
    v25 = Heap;
    if ( Heap )
    {
      Destination.Buffer = Heap;
      Destination.Length = 0;
      Destination.MaximumLength = Length;
      v25 = 0LL;
      P = 0LL;
      appended = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &Length);
      if ( appended < 0 )
      {
LABEL_111:
        v37 = appended;
        goto LABEL_112;
      }
      LastError = ParseSourceString(Destination.Buffer, v9, &Source, &v56, &v55, ReturnStringLen);
      if ( LastError )
        goto LABEL_53;
      if ( !v60 )
      {
        v54.Buffer = (PWCH)Source;
LABEL_45:
        if ( (v9 & 4) != 0 )
        {
          if ( GetFileAttributesW(v54.Buffer) == -1 )
          {
            LastError = 2;
            goto LABEL_53;
          }
          if ( Handle && !(unsigned int)GetMUIStringFromCache(Handle, cchBuffer, (__int64)&v44) )
          {
            if ( Buffer && v44 > cchBuffer )
              LastError = 122;
            else
              LastError = 0;
            goto LABEL_53;
          }
        }
        Library = LoadLibraryExW(v54.Buffer, 0LL, 0x22u);
        hLibModule = Library;
        if ( Library )
        {
          v28 = RtlLoadString(Library, v56, (PCWSTR)(unsigned int)StringLanguage, 1u, &ReturnString, &v45, 0LL, 0LL);
          if ( !v45 )
          {
            LastError = RtlNtStatusToDosError(v28);
            v25 = P;
            if ( !LastError )
              LastError = 1168;
            goto LABEL_53;
          }
          v29 = v45;
          v30 = v45 + 1;
          v44 = v30;
          if ( Buffer && cchBuffer >= v30 )
          {
            v31 = v45;
            memcpy_0(Buffer, ReturnString, 2LL * v45);
            Buffer[v31] = 0;
          }
          else
          {
            v34 = 0;
            if ( Buffer )
              v34 = 122;
            LastError = v34;
          }
          if ( Handle )
          {
            if ( LastError || !Buffer )
            {
              v39 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v30);
              v40 = v39;
              if ( v39 )
              {
                memcpy_0(v39, ReturnString, 2 * v29);
                v40[v44 - 1] = 0;
                if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL && MuiStringCacheID )
                  SetRegValue(Handle);
                RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v40);
              }
            }
            else if ( Handle != (HANDLE)-1LL && MuiStringCacheID )
            {
              SetRegValue(Handle);
            }
          }
          goto LABEL_52;
        }
        v38 = GetLastError();
LABEL_114:
        LastError = v38;
        goto LABEL_53;
      }
      v35 = v62.Length + 2 * (v55 + 1);
      v36 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v35);
      v25 = v36;
      P = v36;
      if ( v36 )
      {
        v54.Buffer = v36;
        v54.Length = 0;
        v54.MaximumLength = v35;
        RtlCopyUnicodeString(&v54, &v62);
        appended = RtlAppendUnicodeToString(&v54, L"\\");
        if ( appended >= 0 )
        {
          appended = RtlAppendUnicodeToString(&v54, Source);
          if ( appended >= 0 )
            goto LABEL_45;
        }
        goto LABEL_111;
      }
    }
    v37 = -1073741801;
LABEL_112:
    v38 = RtlNtStatusToDosError(v37);
    goto LABEL_114;
  }
  v23 = v22;
LABEL_107:
  LastError = RtlNtStatusToDosError(v23);
LABEL_52:
  v25 = P;
LABEL_53:
  if ( hLibModule )
    FreeLibrary(hLibModule);
  if ( v25 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v25);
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
    if ( v61 )
      *v61 = v44;
  }
  RtlSetLastWin32Error(LastError);
  LOBYTE(v10) = LastError == 0;
  return v10;
}
