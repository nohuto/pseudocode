/*
 * XREFs of sub_18009D480 @ 0x18009D480
 * Callers:
 *     sub_18009CB50 @ 0x18009CB50 (sub_18009CB50.c)
 *     sub_18033FEF0 @ 0x18033FEF0 (sub_18033FEF0.c)
 *     sub_180420000 @ 0x180420000 (sub_180420000.c)
 *     SHShowManageLibraryUI_0 @ 0x180425898 (SHShowManageLibraryUI_0.c)
 *     sub_1804A1884 @ 0x1804A1884 (sub_1804A1884.c)
 * Callees:
 *     sub_18009D5C8 @ 0x18009D5C8 (sub_18009D5C8.c)
 */

__int64 __fastcall sub_18009D480(__int64 a1)
{
  int inited; // ebx
  char *Value; // rdi

  inited = 0;
  Value = (char *)TlsGetValue(dword_1806D5844);
  if ( Value )
  {
LABEL_4:
    TlsSetValue(dword_1806D5844, Value + 1);
    return (unsigned int)inited;
  }
  inited = InitThread(2LL);
  if ( inited >= 0 )
  {
    inited = sub_18009D5C8(0LL, a1);
    if ( inited < 0 )
    {
      UnInitThread();
      return (unsigned int)inited;
    }
    goto LABEL_4;
  }
  return (unsigned int)inited;
}
