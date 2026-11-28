/*
 * XREFs of ?_GetRecycleDataPath@CRecycleBinBase@@IEAAJPEBGPEAG_K@Z @ 0x180470080
 * Callers:
 *     ?_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z @ 0x18046FFC4 (-_GetRecycleDataHandle@CRecycleBinBase@@IEAAJPEBGW4RecycleDataOpenFlags@@PEAPEAX@Z.c)
 *     ?_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z @ 0x180470B30 (-_RemoveRecycleData@CRecycleBinBase@@IEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180039C40 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18004BCA0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CRecycleBinBase::_GetRecycleDataPath(CRecycleBinBase *this, WCHAR *a2, char *a3)
{
  LPWSTR FileNameW; // rbp
  int v6; // ebx

  FileNameW = PathFindFileNameW(a2);
  v6 = -2147024809;
  if ( CompareStringOrdinal(FileNameW, 2, L"$R", -1, 1) == 2 )
  {
    v6 = StringCchCopyW(a3, 260LL, (char *)a2);
    if ( v6 >= 0 )
    {
      if ( PathRemoveFileSpecW((LPWSTR)a3) )
      {
        v6 = PathCchAppend((PWSTR)a3, 0x104uLL, L"$I");
        if ( v6 >= 0 )
          return (unsigned int)StringCchCatW((unsigned __int16 *)a3, 260LL, (char *)FileNameW + 4);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v6;
}
