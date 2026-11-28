/*
 * XREFs of ?s_ThreadProc@CCheckDiskDialog@@CAKPEAX@Z @ 0x1801FF640
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     ?Release@CCheckDiskDialog@@UEAAKXZ @ 0x1801FC7B0 (-Release@CCheckDiskDialog@@UEAAKXZ.c)
 *     ?_ThreadProc@CCheckDiskDialog@@AEAAKXZ @ 0x1801FF2FC (-_ThreadProc@CCheckDiskDialog@@AEAAKXZ.c)
 */

__int64 __fastcall CCheckDiskDialog::s_ThreadProc(CCheckDiskDialog *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_CheckDiskDialog_DialogThread_Start, a3);
  v4 = CCheckDiskDialog::_ThreadProc(a1);
  CCheckDiskDialog::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v5, &ShellTask_CheckDiskDialog_DialogThread_Stop, v6);
  return v4;
}
