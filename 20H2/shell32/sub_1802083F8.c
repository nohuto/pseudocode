/*
 * XREFs of sub_1802083F8 @ 0x1802083F8
 * Callers:
 *     sub_180208904 @ 0x180208904 (sub_180208904.c)
 * Callees:
 *     sub_180019B04 @ 0x180019B04 (sub_180019B04.c)
 */

__int64 __fastcall sub_1802083F8(char *a1)
{
  HMODULE Library; // rax
  unsigned __int16 v3; // r8
  HMODULE v4; // rdi
  int v5; // ebx
  unsigned __int16 v6; // r8
  unsigned __int16 v7; // r8
  signed int LastError; // eax
  void *v10; // [rsp+20h] [rbp-18h]
  void *v11; // [rsp+20h] [rbp-18h]
  void *v12; // [rsp+20h] [rbp-18h]

  Library = LoadLibraryExW(L"Oleaccrc.dll", 0LL, 2u);
  v4 = Library;
  if ( Library )
  {
    v5 = sub_180019B04(
           Library,
           310LL,
           v3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990,
           v10,
           a1 + 200);
    if ( v5 >= 0 )
    {
      v5 = sub_180019B04(v4, 266LL, v6, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990, v11, a1 + 208);
      if ( v5 >= 0 )
        v5 = sub_180019B04(v4, 309LL, v7, (__int64 (__fastcall *)(_QWORD, size_t, char **))sub_180024990, v12, a1 + 192);
    }
    FreeLibrary(v4);
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return (unsigned int)v5;
}
