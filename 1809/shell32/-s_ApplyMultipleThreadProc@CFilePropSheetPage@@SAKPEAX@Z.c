/*
 * XREFs of ?s_ApplyMultipleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x18034D320
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18033D560 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     ?_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x18033E754 (-_ApplyMultipleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::s_ApplyMultipleThreadProc(CFilePropSheetPage *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&ShellTask_MulPropSheet_AppluMultipleThread_Start, a3);
  CFilePropSheetPage::_ApplyMultipleThreadProc(this);
  CFilePropSheetPage::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&ShellTask_MulPropSheet_AppluMultipleThread_Stop, v5);
  return 0LL;
}
