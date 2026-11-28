/*
 * XREFs of ?s_ApplySingleThreadProc@CFilePropSheetPage@@SAKPEAX@Z @ 0x180353300
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x180016F90 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 *     ?_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ @ 0x1803449DC (-_ApplySingleThreadProc@CFilePropSheetPage@@AEAAHXZ.c)
 */

__int64 __fastcall CFilePropSheetPage::s_ApplySingleThreadProc(CFilePropSheetPage *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, &ShellTask_MulPropSheet_ApplySingleThread_Start, a3);
  CFilePropSheetPage::_ApplySingleThreadProc(this);
  CFilePropSheetPage::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, &ShellTask_MulPropSheet_ApplySingleThread_Stop, v5);
  return 0LL;
}
