/*
 * XREFs of ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z @ 0x18006DD40
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18006DDA0 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ @ 0x18006E0B4 (-_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x18006EB30 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 */

__int64 __fastcall CLowDiskSpaceUI::s_ThreadProc(HANDLE *this)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(this, &ShellTask_LowDisk_WorkThread_Start);
  if ( (unsigned int)CLowDiskSpaceUI::_EnterExclusive((CLowDiskSpaceUI *)this) )
  {
    CLowDiskSpaceUI::_DoStateMachine((CLowDiskSpaceUI *)this);
    ReleaseMutex(this[3]);
  }
  CLowDiskSpaceUI::Release((CLowDiskSpaceUI *)this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &ShellTask_LowDisk_WorkThread_Stop);
  return 0LL;
}
