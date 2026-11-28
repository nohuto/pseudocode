/*
 * XREFs of ?s_SizeThreadProc@CFolderContentsInfo@@SAKPEAX@Z @ 0x180353620
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180017150 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x1803437B8 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 */

__int64 __fastcall CFolderContentsInfo::s_SizeThreadProc(CFolderContentsInfo *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_MulPropSheet_SizeThread_Start, a3);
  CFolderContentsInfo::SizeThreadProc(a1);
  CFolderContentsInfo::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, &ShellTask_MulPropSheet_SizeThread_Stop, v5);
  return 0LL;
}
