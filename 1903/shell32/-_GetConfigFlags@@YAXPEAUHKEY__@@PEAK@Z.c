/*
 * XREFs of ?_GetConfigFlags@@YAXPEAUHKEY__@@PEAK@Z @ 0x1804A2E98
 * Callers:
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A372C (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 * Callees:
 *     ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x180206B0C (-SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z.c)
 */

void __fastcall _GetConfigFlags(HKEY a1, unsigned int *a2)
{
  *a2 = 0;
  if ( SHRegValueExists(a1, L"NoExtension", 0LL) )
    *a2 |= 1u;
  if ( SHRegValueExists(a1, L"AllDrives", 0LL) )
    *a2 |= 4u;
  if ( SHRegValueExists(a1, L"DontRename", 0LL) )
    *a2 |= 8u;
  if ( SHRegValueExists(a1, L"BeforeSeparator", 0LL) )
    *a2 |= 0x10u;
  if ( SHRegValueExists(a1, L"IsFolder", 0LL) )
    *a2 |= 0x20u;
  if ( SHRegValueExists(a1, L"IsOptIn", 0LL) )
    *a2 |= 0x80u;
  if ( SHRegValueExists(a1, L"NoEmptyFile", 0LL) )
    *a2 |= 0x100u;
}
