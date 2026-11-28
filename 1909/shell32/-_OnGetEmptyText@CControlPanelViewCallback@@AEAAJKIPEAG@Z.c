/*
 * XREFs of ?_OnGetEmptyText@CControlPanelViewCallback@@AEAAJKIPEAG@Z @ 0x180384964
 * Callers:
 *     ?RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z @ 0x180383F00 (-RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CControlPanelViewCallback::_OnGetEmptyText(
        CControlPanelViewCallback *this,
        __int64 a2,
        int a3,
        unsigned __int16 *a4)
{
  unsigned int v4; // ebx
  signed int LastError; // eax

  v4 = 0;
  if ( !LoadStringW(g_hinst, 0x103Fu, a4, a3) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  return v4;
}
