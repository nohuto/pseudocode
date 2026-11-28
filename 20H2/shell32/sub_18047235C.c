/*
 * XREFs of sub_18047235C @ 0x18047235C
 * Callers:
 *     sub_180476E7C @ 0x180476E7C (sub_180476E7C.c)
 *     sub_18047708C @ 0x18047708C (sub_18047708C.c)
 *     sub_18047718C @ 0x18047718C (sub_18047718C.c)
 *     sub_18047892C @ 0x18047892C (sub_18047892C.c)
 * Callees:
 *     sub_18004D410 @ 0x18004D410 (sub_18004D410.c)
 *     sub_180472520 @ 0x180472520 (sub_180472520.c)
 */

__int64 __fastcall sub_18047235C(WCHAR *pszPath, _QWORD *a2)
{
  unsigned int v2; // ebx
  WCHAR *FileNameW; // rdi
  __int64 v5; // rcx
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  *a2 = 0LL;
  FileNameW = pszPath;
  if ( pszPath )
  {
    if ( FindStringOrdinal(0x100000u, pszPath, -1, L"Microsoft.Edge.", 15, 0) < 0 )
    {
      if ( !PathIsFileSpecW(FileNameW) )
        FileNameW = PathFindFileNameW(FileNameW);
      sub_18004D410(v7, (char *)FileNameW, 0xFFFFFFFFFFFFFFFFuLL);
      *a2 = v7[0];
    }
    else
    {
      sub_180472520(v5, FileNameW, a2);
    }
    if ( !*a2 )
      return (unsigned int)-2147467259;
  }
  return v2;
}
