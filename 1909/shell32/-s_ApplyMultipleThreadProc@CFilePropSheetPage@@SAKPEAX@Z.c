/*
 * XREFs of ?s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x180352AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18000B270 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x180343E44 (-_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::s_ApplyMultipleThreadProc(CFilePropSheetPage *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &ShellTask_MulPropSheet_AppluMultipleThread_Start, a3);
  CFilePropSheetPage::_ApplyMultipleThreadProc(this);
  CFilePropSheetPage::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, &ShellTask_MulPropSheet_AppluMultipleThread_Stop, v5);
  return 0LL;
}
