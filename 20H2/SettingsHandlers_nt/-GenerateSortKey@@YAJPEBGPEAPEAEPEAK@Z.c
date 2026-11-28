/*
 * XREFs of ?GenerateSortKey@@YAJPEBGPEAPEAEPEAK@Z @ 0x180212194
 * Callers:
 *     ?GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z @ 0x1801DBFB0 (-GetSortKeyPtr@CAppListExtensionItem@@UEAAJPEAPEBEPEAK@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180062544 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     CoTaskMemFree_0 @ 0x180239D0C (CoTaskMemFree_0.c)
 */

__int64 __fastcall GenerateSortKey(LPCWSTR lpSrcStr, unsigned __int8 **a2, unsigned int *a3)
{
  __int64 v3; // rdi
  int v7; // eax
  IMalloc *v8; // rcx
  int cchDest; // ebp
  signed int v10; // eax
  int v11; // ebx
  unsigned __int8 *v12; // rsi
  signed int LastError; // eax
  LPWSTR lpDestStr; // [rsp+78h] [rbp+20h] BYREF

  v3 = -1LL;
  do
    ++v3;
  while ( lpSrcStr[v3] );
  v7 = LCMapStringW(0x400u, 0x408u, lpSrcStr, v3, 0LL, 0);
  cchDest = v7;
  if ( v7 > 0 )
  {
    v11 = CTCoAllocPolicy::Alloc(v8, 1, v7, (void **)&lpDestStr);
    if ( v11 >= 0 )
    {
      v12 = (unsigned __int8 *)lpDestStr;
      if ( LCMapStringW(0x400u, 0x408u, lpSrcStr, v3, lpDestStr, cchDest) )
      {
        v11 = 0;
        *a2 = v12;
        v12 = 0LL;
        *a3 = cchDest;
      }
      else
      {
        LastError = GetLastError();
        v11 = (unsigned __int16)LastError | 0x80070000;
        if ( LastError <= 0 )
          v11 = LastError;
        if ( v11 >= 0 )
          v11 = -2147467259;
      }
      CoTaskMemFree_0(v12);
    }
  }
  else
  {
    v10 = GetLastError();
    v11 = (unsigned __int16)v10 | 0x80070000;
    if ( v10 <= 0 )
      v11 = v10;
    if ( v11 >= 0 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v11;
}
