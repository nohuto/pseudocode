/*
 * XREFs of LoadStringByReference @ 0x1800136A0
 * Callers:
 *     RegLoadMUIStringW @ 0x180013290 (RegLoadMUIStringW.c)
 *     SHLoadIndirectStringInternal @ 0x1800134D0 (SHLoadIndirectStringInternal.c)
 * Callees:
 *     SetRegValue @ 0x1800106A0 (SetRegValue.c)
 *     _GetMuiStringCacheID @ 0x18001078C (_GetMuiStringCacheID.c)
 *     _VerifySourceString @ 0x180013F14 (_VerifySourceString.c)
 *     _ParseSourceString @ 0x180013FD0 (_ParseSourceString.c)
 *     FreeLibrary @ 0x180014AE0 (FreeLibrary.c)
 *     _OpenMuiStringCache @ 0x180015300 (_OpenMuiStringCache.c)
 *     RtlStringCchPrintfW @ 0x180015410 (RtlStringCchPrintfW.c)
 *     _LoadGlobalCacheGeneration @ 0x180015490 (_LoadGlobalCacheGeneration.c)
 *     GetLastError @ 0x18001D550 (GetLastError.c)
 *     _GetMUIStringFromCache @ 0x18001FE20 (_GetMUIStringFromCache.c)
 *     GetFileAttributesW @ 0x180026750 (GetFileAttributesW.c)
 *     LoadLibraryExW @ 0x18002A2D0 (LoadLibraryExW.c)
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180094C47 (memcpy_0.c)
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
  PWCH MuiStringCacheID; // r14
  int v12; // r13d
  PCWSTR v13; // rbx
  PCWSTR v14; // rax
  char *MergedPrefLanguages; // rax
  int v16; // r8d
  WCHAR v17; // cx
  __int64 v18; // rdx
  int v19; // eax
  __int64 i; // rbx
  WCHAR v21; // ax
  ULONG v22; // eax
  int v23; // eax
  PVOID v24; // r13
  NTSTATUS v25; // ecx
  WCHAR *Heap; // rax
  NTSTATUS appended; // eax
  HMODULE Library; // rax
  NTSTATUS v29; // eax
  ULONG v30; // ebx
  ULONG v32; // ecx
  int v33; // eax
  USHORT v34; // bx
  WCHAR *v35; // rax
  NTSTATUS v36; // ecx
  DWORD v37; // eax
  char *v38; // r15
  ULONG v39; // r12d
  size_t v40; // rbx
  ULONG ReturnStringLen; // [rsp+28h] [rbp-370h]
  ULONG LastError; // [rsp+40h] [rbp-358h]
  ULONG v43; // [rsp+44h] [rbp-354h] BYREF
  USHORT v44; // [rsp+48h] [rbp-350h] BYREF
  PVOID P; // [rsp+50h] [rbp-348h]
  DWORD StringLanguage; // [rsp+58h] [rbp-340h] BYREF
  ULONG StringLanguage_4; // [rsp+5Ch] [rbp-33Ch] BYREF
  int v48; // [rsp+60h] [rbp-338h] BYREF
  DWORD v49; // [rsp+68h] [rbp-330h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-328h] BYREF
  ULONG ReturnLength; // [rsp+78h] [rbp-320h] BYREF
  _UNICODE_STRING Destination; // [rsp+80h] [rbp-318h] BYREF
  PCWSTR v53; // [rsp+90h] [rbp-308h]
  PCWSTR SourceStringa; // [rsp+98h] [rbp-300h]
  PCWSTR Source; // [rsp+A0h] [rbp-2F8h] BYREF
  _UNICODE_STRING v56; // [rsp+A8h] [rbp-2F0h] BYREF
  unsigned __int16 v57; // [rsp+B8h] [rbp-2E0h] BYREF
  PCWSTR ReturnString; // [rsp+C0h] [rbp-2D8h] BYREF
  HMODULE hLibModule; // [rsp+C8h] [rbp-2D0h]
  PWSTR v60; // [rsp+D0h] [rbp-2C8h]
  PULONG v61; // [rsp+D8h] [rbp-2C0h]
  _UNICODE_STRING v62; // [rsp+E0h] [rbp-2B8h] BYREF
  ULONG NumberOfLanguages[4]; // [rsp+F0h] [rbp-2A8h] BYREF
  PCWSTR v64; // [rsp+100h] [rbp-298h]
  PCWSTR v65; // [rsp+108h] [rbp-290h]
  _UNICODE_STRING DestinationString; // [rsp+110h] [rbp-288h] BYREF
  wchar_t Buffera[16]; // [rsp+120h] [rbp-278h] BYREF
  WCHAR Languages[264]; // [rsp+140h] [rbp-258h] BYREF

  SourceStringa = SourceString;
  v9 = Flags;
  v49 = Flags;
  v64 = Language;
  v65 = SourceString;
  v60 = Buffer;
  v53 = Directory;
  v61 = pcchBufferOut;
  v10 = 0;
  LastError = 0;
  v43 = 0;
  *(_QWORD *)&Destination.Length = 0LL;
  Destination.Buffer = 0LL;
  *(_QWORD *)&v62.Length = 0LL;
  v62.Buffer = 0LL;
  v44 = 0;
  MuiStringCacheID = 0LL;
  ReturnString = 0LL;
  P = 0LL;
  StringLanguage = 0;
  Handle = 0LL;
  hLibModule = 0LL;
  ReturnLength = 260;
  v12 = 0;
  if ( !SourceString || !Buffer && (!pcchBufferOut || cchBuffer) || (Flags & 3) == 3 || (Flags & 0xFFFFFFE0) != 0 )
  {
    v32 = 87;
LABEL_74:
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
    goto LABEL_74;
  }
  if ( !(unsigned int)VerifySourceString(SourceString, v9) )
  {
    v32 = 13;
    goto LABEL_74;
  }
  v13 = SourceStringa;
  RtlInitUnicodeString(&DestinationString, SourceStringa);
  v14 = v53;
  if ( v53 )
  {
    RtlInitUnicodeString(&v62, v53);
    v14 = v53;
  }
  if ( (v9 & 8) != 0 || Language )
    goto LABEL_38;
  if ( v14 )
    MuiStringCacheID = GetMuiStringCacheID(&DestinationString, &v62);
  else
    MuiStringCacheID = (PWCH)v13;
  if ( !MuiStringCacheID )
    goto LABEL_37;
  Languages[0] = 0;
  if ( RtlGetThreadPreferredUILanguages(0x30u, NumberOfLanguages, Languages, &ReturnLength) < 0 )
    goto LABEL_37;
  MergedPrefLanguages = (char *)NtCurrentTeb()->MergedPrefLanguages;
  v60 = (PWSTR)(MergedPrefLanguages + 44);
  if ( MergedPrefLanguages == (char *)-44LL )
    goto LABEL_37;
  if ( (v9 & 0x10) == 0 )
  {
    v16 = 1;
    v17 = MuiStringCacheID[1];
    if ( v17 )
    {
      v18 = 1LL;
      do
      {
        v19 = v16;
        if ( v17 != 44 )
          v19 = v12;
        v12 = v19;
        ++v16;
        v17 = MuiStringCacheID[++v18];
      }
      while ( v17 );
    }
    for ( i = v12; ; ++i )
    {
      v21 = MuiStringCacheID[i];
      if ( !v21 )
        break;
      if ( v21 == 35 && !_wcsnicmp(&MuiStringCacheID[v12], L"#IMMUTABLE", 0xAuLL) )
      {
        v9 |= 0x10u;
        break;
      }
      ++v12;
    }
  }
  if ( (v9 & 0x10) == 0 )
  {
    v22 = LoadGlobalCacheGeneration(&v49);
    LastError = v22;
    if ( v22 )
    {
      RtlSetLastWin32Error(v22);
      goto LABEL_37;
    }
  }
  v23 = RtlStringCchPrintfW(Buffera);
  if ( v23 < 0 )
  {
    v25 = v23;
LABEL_105:
    LastError = RtlNtStatusToDosError(v25);
    goto LABEL_37;
  }
  ReturnStringLen = ReturnLength;
  if ( (unsigned int)OpenMuiStringCache(&Handle)
    || (v9 & 4) != 0
    || (unsigned int)GetMUIStringFromCache(Handle, cchBuffer, (__int64)&v43) )
  {
LABEL_38:
    v25 = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &StringLanguage_4);
    if ( (int)(v25 + 0x80000000) >= 0 && v25 != -1073741789 )
      goto LABEL_105;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, StringLanguage_4);
    v24 = Heap;
    if ( Heap )
    {
      Destination.Buffer = Heap;
      Destination.Length = 0;
      Destination.MaximumLength = StringLanguage_4;
      v24 = 0LL;
      appended = RtlExpandEnvironmentStrings_U(0LL, &DestinationString, &Destination, &StringLanguage_4);
      if ( appended < 0 )
      {
LABEL_109:
        v36 = appended;
        goto LABEL_110;
      }
      LastError = ParseSourceString(Destination.Buffer, v9, &Source, &v57, &v48, ReturnStringLen);
      if ( LastError )
        goto LABEL_58;
      if ( !v53 )
      {
        v56.Buffer = (PWCH)Source;
LABEL_44:
        if ( (v9 & 4) != 0 )
        {
          if ( GetFileAttributesW(v56.Buffer) == -1 )
          {
            LastError = 2;
            goto LABEL_58;
          }
          if ( Handle && !(unsigned int)GetMUIStringFromCache(Handle, cchBuffer, (__int64)&v43) )
          {
            if ( Buffer && v43 > cchBuffer )
              LastError = 122;
            else
              LastError = 0;
            goto LABEL_58;
          }
        }
        Library = LoadLibraryExW(v56.Buffer, 0LL, 0x22u);
        hLibModule = Library;
        if ( Library )
        {
          v29 = RtlLoadString(Library, v57, (PCWSTR)StringLanguage, 1u, &ReturnString, &v44, 0LL, 0LL);
          if ( v44 )
          {
            v30 = v44 + 1;
            v43 = v30;
            if ( Buffer && cchBuffer >= v30 )
            {
              memcpy_0(Buffer, ReturnString, 2LL * v44);
              Buffer[v30 - 1] = 0;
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
                v38 = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * v43);
                if ( v38 )
                {
                  v39 = v43;
                  v40 = 2LL * (v43 - 1);
                  memcpy_0(v38, ReturnString, v40);
                  *(_WORD *)&v38[v40] = 0;
                  if ( (char *)Handle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL && MuiStringCacheID )
                    SetRegValue(Handle, MuiStringCacheID, v38, 2 * v39);
                  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v38);
                }
              }
              else if ( Handle != (HANDLE)-1LL && MuiStringCacheID )
              {
                SetRegValue(Handle, MuiStringCacheID, Buffer, 2 * v43);
              }
            }
          }
          else
          {
            LastError = RtlNtStatusToDosError(v29);
            if ( !LastError )
              LastError = 1168;
          }
          goto LABEL_58;
        }
        v37 = GetLastError();
        goto LABEL_112;
      }
      v34 = v62.Length + 2 * (v48 + 1);
      v35 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, v34);
      v24 = v35;
      if ( v35 )
      {
        v56.Buffer = v35;
        v56.Length = 0;
        v56.MaximumLength = v34;
        RtlCopyUnicodeString(&v56, &v62);
        appended = RtlAppendUnicodeToString(&v56, L"\\");
        if ( appended >= 0 )
        {
          appended = RtlAppendUnicodeToString(&v56, Source);
          if ( appended >= 0 )
            goto LABEL_44;
        }
        goto LABEL_109;
      }
    }
    v36 = -1073741801;
LABEL_110:
    v37 = RtlNtStatusToDosError(v36);
LABEL_112:
    LastError = v37;
    goto LABEL_58;
  }
  if ( Buffer && v43 > cchBuffer )
  {
    LastError = 122;
    v24 = P;
    goto LABEL_58;
  }
  LastError = 0;
LABEL_37:
  v24 = P;
LABEL_58:
  if ( hLibModule )
    FreeLibrary(hLibModule);
  if ( v24 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v24);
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
      *v61 = v43;
  }
  RtlSetLastWin32Error(LastError);
  LOBYTE(v10) = LastError == 0;
  return v10;
}
