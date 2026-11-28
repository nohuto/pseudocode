/*
 * XREFs of ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z @ 0x18002F600
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CLowDiskSpaceUI@@UEAAKXZ @ 0x18002F4D0 (-Release@CLowDiskSpaceUI@@UEAAKXZ.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18002F660 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ @ 0x18002F974 (-_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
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
