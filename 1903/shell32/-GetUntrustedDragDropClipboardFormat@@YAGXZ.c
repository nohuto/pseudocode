/*
 * XREFs of ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x1801C6EB0
 * Callers:
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1801CD2A8 (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1801D3160 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetUntrustedDragDropClipboardFormat(void)
{
  UINT result; // eax

  result = (unsigned __int16)word_18067FEF0;
  if ( !word_18067FEF0 )
  {
    result = RegisterClipboardFormatW(L"UntrustedDragDrop");
    word_18067FEF0 = result;
  }
  return result;
}
