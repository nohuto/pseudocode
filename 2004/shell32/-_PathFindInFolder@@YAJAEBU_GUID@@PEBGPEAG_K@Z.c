/*
 * XREFs of ?_PathFindInFolder@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x180229F58
 * Callers:
 *     ?_PathFindInSystem@@YAJPEBGPEAG_K@Z @ 0x180229FC0 (-_PathFindInSystem@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     ?_PathExeExists@@YAJPEAG@Z @ 0x1800B9B44 (-_PathExeExists@@YAJPEAG@Z.c)
 */

HRESULT __fastcall _PathFindInFolder(const struct _GUID *a1, const unsigned __int16 *a2, unsigned __int16 *a3)
{
  HRESULT result; // eax

  result = SHGetFolderPathEx(a1, 0LL, 0LL, a3, 260);
  if ( result >= 0 )
  {
    result = PathCchAppend(a3, 0x104uLL, a2);
    if ( result >= 0 )
      return _PathExeExists(a3);
  }
  return result;
}
