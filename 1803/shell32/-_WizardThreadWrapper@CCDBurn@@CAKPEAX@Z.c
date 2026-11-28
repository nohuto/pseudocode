/*
 * XREFs of ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z @ 0x1801738C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180166900 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x180173794 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::_WizardThreadWrapper(CCDBurn *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, &ShellTask_CDBurn_WizardThread_Start);
  CCDBurn::_WizardThreadProc(a1);
  CCDBurn::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &ShellTask_CDBurn_WizardThread_Stop);
  return 0LL;
}
