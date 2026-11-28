/*
 * XREFs of sub_18022039C @ 0x18022039C
 * Callers:
 *     sub_18021DEA4 @ 0x18021DEA4 (sub_18021DEA4.c)
 *     sub_18021E214 @ 0x18021E214 (sub_18021E214.c)
 *     sub_1802239DC @ 0x1802239DC (sub_1802239DC.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_18022039C(__int64 a1)
{
  int v2; // ebx
  HMODULE LibraryW; // rax
  FARPROC FormatEx2; // rax
  FARPROC QuerySupportedMedia; // rax
  FARPROC ChkdskEx; // rax
  FARPROC QueryDeviceInformation; // rax
  FARPROC GetDefaultFileSystem; // rax
  FARPROC QueryCorruptionState; // rax
  FARPROC QueryFileSystemName; // rax
  signed int LastError; // eax

  v2 = 0;
  LibraryW = LoadLibraryW(L"FMIFS.DLL");
  *(_QWORD *)a1 = LibraryW;
  if ( !LibraryW )
    goto LABEL_6;
  FormatEx2 = GetProcAddress(LibraryW, "FormatEx2");
  *(_QWORD *)(a1 + 8) = FormatEx2;
  if ( !FormatEx2 )
    goto LABEL_6;
  QuerySupportedMedia = GetProcAddress(*(HMODULE *)a1, "QuerySupportedMedia");
  *(_QWORD *)(a1 + 16) = QuerySupportedMedia;
  if ( QuerySupportedMedia
    && (ChkdskEx = GetProcAddress(*(HMODULE *)a1, "ChkdskEx"), (*(_QWORD *)(a1 + 24) = ChkdskEx) != 0LL)
    && (QueryDeviceInformation = GetProcAddress(*(HMODULE *)a1, "QueryDeviceInformation"),
        (*(_QWORD *)(a1 + 32) = QueryDeviceInformation) != 0LL) )
  {
    GetDefaultFileSystem = GetProcAddress(*(HMODULE *)a1, "GetDefaultFileSystem");
    *(_QWORD *)(a1 + 40) = GetDefaultFileSystem;
    if ( GetDefaultFileSystem )
    {
      QueryCorruptionState = GetProcAddress(*(HMODULE *)a1, "QueryCorruptionState");
      *(_QWORD *)(a1 + 48) = QueryCorruptionState;
      if ( QueryCorruptionState )
      {
        QueryFileSystemName = GetProcAddress(*(HMODULE *)a1, "QueryFileSystemName");
        *(_QWORD *)(a1 + 56) = QueryFileSystemName;
        if ( QueryFileSystemName )
          return (unsigned int)v2;
      }
    }
    LastError = GetLastError();
    v2 = LastError;
    if ( LastError > 0 )
      v2 = (unsigned __int16)LastError | 0x80070000;
  }
  else
  {
LABEL_6:
    v2 = sub_180036360();
  }
  if ( v2 < 0 && *(_QWORD *)a1 )
  {
    FreeLibrary(*(HMODULE *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  return (unsigned int)v2;
}
