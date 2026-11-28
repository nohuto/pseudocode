/*
 * XREFs of ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x180229ABC
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180031ED8 (-LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIconOve.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x180077E98 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x180228F0C (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 *     _AppSupportsType @ 0x1802859EC (_AppSupportsType.c)
 *     ?_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804C72AC (-_CheckKeyForShellNew@@YAHPEBG0PEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetConfigFlags@@YAXPEAUHKEY__@@PEAK@Z @ 0x1804C8568 (-_GetConfigFlags@@YAXPEAUHKEY__@@PEAK@Z.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804C8890 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?_IsMenuHandlerOptIn@@YA_NPEBG@Z @ 0x18050EA78 (-_IsMenuHandlerOptIn@@YA_NPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHRegValueExists(HKEY a1, const unsigned __int16 *a2, unsigned int *a3)
{
  return RegQueryValueExW(a1, a2, 0LL, a3, 0LL, 0LL) == 0;
}
