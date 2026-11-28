/*
 * XREFs of ?ProcessWindowMessage@CShellFolderViewOC@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z @ 0x1804AA230
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CShellFolderViewOC::ProcessWindowMessage(
        CShellFolderViewOC *this,
        HWND a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        unsigned int a7)
{
  if ( !a7 && a3 == 2 )
  {
    ConnectToConnectionPoint(0LL, &DIID_DShellFolderViewEvents, 0, *((IUnknown **)this + 16), (DWORD *)this + 34, 0LL);
    *a6 = 0LL;
  }
  return 0LL;
}
