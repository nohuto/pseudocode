/*
 * XREFs of ?SetClipboardText@@YAJPEAUHWND__@@PEAX@Z @ 0x1804ECB6C
 * Callers:
 *     ?_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z @ 0x18049A3C8 (-_Invoke@CCopyAsPathMenu@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804CBF30 (-_OnInvokeCommand@COpenSearchContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 */

__int64 __fastcall SetClipboardText(HWND a1, HANDLE a2)
{
  signed int Error; // ebx

  if ( OpenClipboard(a1) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
      return (unsigned int)Error;
  }
  EmptyClipboard();
  if ( SetClipboardData(0xDu, a2) != a2 )
    Error = ResultFromKnownLastError();
  CloseClipboard();
  return (unsigned int)Error;
}
