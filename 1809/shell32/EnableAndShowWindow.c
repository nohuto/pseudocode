/*
 * XREFs of EnableAndShowWindow @ 0x1801F224C
 * Callers:
 *     ?SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z @ 0x180456210 (-SetDescriptionAndOpensWithBtn@@YAXPEAVCFilePropSheetPage@@H@Z.c)
 *     ?SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z @ 0x180456410 (-SetSmallIcon@@YAHPEAVCFilePropSheetPage@@PEAUIAssocInfo@@H@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall EnableAndShowWindow(HWND a1, BOOL a2)
{
  ShowWindow(a1, a2 ? 5 : 0);
  return EnableWindow(a1, a2);
}
