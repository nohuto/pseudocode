/*
 * XREFs of ?s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z @ 0x1802EC8C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x1802DDDA0 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x1802DE070 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CFolderContentsInfo::s_SizeThreadProc(CFolderContentsInfo *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_MulPropSheet_SizeThread_Start);
  CFolderContentsInfo::SizeThreadProc(a1);
  CFolderContentsInfo::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &ShellTask_MulPropSheet_SizeThread_Stop);
  return 0LL;
}
