/*
 * XREFs of ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x1801E8ED8
 * Callers:
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1801EF28C (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1801F4BD0 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetUntrustedDragDropClipboardFormat(void)
{
  UINT result; // eax

  result = (unsigned __int16)word_1806DA818;
  if ( !word_1806DA818 )
  {
    result = RegisterClipboardFormatW(L"UntrustedDragDrop");
    word_1806DA818 = result;
  }
  return result;
}
