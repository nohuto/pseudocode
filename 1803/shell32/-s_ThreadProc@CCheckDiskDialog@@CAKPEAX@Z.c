/*
 * XREFs of ?s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z @ 0x1801B5AB0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     ?Release@CCheckDiskDialog@@UEAAKXZ @ 0x1801B30E0 (-Release@CCheckDiskDialog@@UEAAKXZ.c)
 *     ?_ThreadProc@CCheckDiskDialog@@AEAAKXZ @ 0x1801B57B4 (-_ThreadProc@CCheckDiskDialog@@AEAAKXZ.c)
 */

__int64 __fastcall CCheckDiskDialog::s_ThreadProc(CCheckDiskDialog *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_CheckDiskDialog_DialogThread_Start);
  v2 = CCheckDiskDialog::_ThreadProc(a1);
  CCheckDiskDialog::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v3, &ShellTask_CheckDiskDialog_DialogThread_Stop);
  return v2;
}
