/*
 * XREFs of sub_180499D10 @ 0x180499D10
 * Callers:
 *     sub_180499C54 @ 0x180499C54 (sub_180499C54.c)
 *     sub_18049A7F0 @ 0x18049A7F0 (sub_18049A7F0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 */

__int64 __fastcall sub_180499D10(__int64 a1, const WCHAR *a2, WCHAR *a3)
{
  const WCHAR *FileNameW; // rbp
  int v6; // ebx

  FileNameW = PathFindFileNameW(a2);
  v6 = -2147024809;
  if ( CompareStringOrdinal(FileNameW, 2, L"$R", -1, 1) == 2 )
  {
    v6 = sub_180055790(a3, 260LL, (__int64)a2);
    if ( v6 >= 0 )
    {
      if ( PathRemoveFileSpecW(a3) )
      {
        v6 = PathCchAppend(a3, 0x104uLL, L"$I");
        if ( v6 >= 0 )
          return (unsigned int)sub_18007B840(a3, 260LL, (__int64)(FileNameW + 2));
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)v6;
}
