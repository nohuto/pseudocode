/*
 * XREFs of ?_PathFindInSystem@@YAJPEBGPEAG_K@Z @ 0x1802065EC
 * Callers:
 *     ?CopyRundllTarget@@YAJPEBGPEAG_K@Z @ 0x180205240 (-CopyRundllTarget@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     ?_PathFindInFolder@@YAJAEBU_GUID@@PEBGPEAG_K@Z @ 0x180206588 (-_PathFindInFolder@@YAJAEBU_GUID@@PEBGPEAG_K@Z.c)
 */

int __fastcall _PathFindInSystem(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  int result; // eax

  result = _PathFindInFolder(&FOLDERID_System, a1, a2);
  if ( result < 0 )
    return _PathFindInFolder(&FOLDERID_Windows, a1, a2);
  return result;
}
