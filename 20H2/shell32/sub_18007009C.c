/*
 * XREFs of sub_18007009C @ 0x18007009C
 * Callers:
 *     sub_18006FBB0 @ 0x18006FBB0 (sub_18006FBB0.c)
 *     sub_18006FE70 @ 0x18006FE70 (sub_18006FE70.c)
 *     sub_18009D700 @ 0x18009D700 (sub_18009D700.c)
 * Callees:
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 */

__int64 __fastcall sub_18007009C(HMODULE hModule, unsigned __int16 a2, PWSTR *a3)
{
  HRSRC ResourceW; // rax
  HRSRC v6; // rbp
  HGLOBAL Resource; // rax
  const CHAR *v8; // rdi
  unsigned int v9; // ebp
  __int64 v10; // rcx
  int v11; // ebx
  signed int LastError; // eax

  *a3 = 0LL;
  ResourceW = FindResourceW(hModule, (LPCWSTR)a2, L"UIFILE");
  v6 = ResourceW;
  if ( ResourceW
    && (Resource = LoadResource(hModule, ResourceW)) != 0LL
    && (v8 = (const CHAR *)LockResource(Resource)) != 0LL )
  {
    v9 = SizeofResource(hModule, v6) + 1;
    v11 = sub_1800B1060(v10, 64LL, v9, a3);
    if ( v11 >= 0 )
      SHAnsiToUnicode(v8, *a3, v9);
  }
  else
  {
    LastError = GetLastError();
    v11 = LastError;
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
  }
  return (unsigned int)v11;
}
