/*
 * XREFs of ?IsApplicationTerminated@ComponentUIHostedAppFrame@@UEAAHXZ @ 0x180331B70
 * Callers:
 *     ?RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z @ 0x180332310 (-RepositionComponentWindows@ComponentUIHostedAppFrame@@UEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ComponentUIHostedAppFrame::IsApplicationTerminated(HANDLE *this)
{
  return WaitForSingleObject(this[19], 0) == 0;
}
