/*
 * XREFs of ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x18017F228
 * Callers:
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x180185424 (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 *     ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x18018AAB8 (-_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z.c)
 * Callees:
 *     <none>
 */

UINT GetUntrustedDragDropClipboardFormat(void)
{
  UINT result; // eax

  result = (unsigned __int16)word_1805FD9CC;
  if ( !word_1805FD9CC )
  {
    result = RegisterClipboardFormatW(L"UntrustedDragDrop");
    word_1805FD9CC = result;
  }
  return result;
}
