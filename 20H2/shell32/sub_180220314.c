/*
 * XREFs of sub_180220314 @ 0x180220314
 * Callers:
 *     sub_18021E654 @ 0x18021E654 (sub_18021E654.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 */

__int64 __fastcall sub_180220314(__int64 a1)
{
  signed int v2; // ebx
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax

  v2 = 0;
  LibraryW = LoadLibraryW(L"DISKCOPY.DLL");
  *(_QWORD *)a1 = LibraryW;
  if ( !LibraryW || (ProcAddress = GetProcAddress(LibraryW, (LPCSTR)1), (*(_QWORD *)(a1 + 8) = ProcAddress) == 0LL) )
  {
    v2 = sub_180036360();
    if ( v2 < 0 && *(_QWORD *)a1 )
    {
      FreeLibrary(*(HMODULE *)a1);
      *(_QWORD *)a1 = 0LL;
    }
  }
  return (unsigned int)v2;
}
