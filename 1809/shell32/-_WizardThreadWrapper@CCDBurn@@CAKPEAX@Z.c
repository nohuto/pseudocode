/*
 * XREFs of ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z @ 0x1801B75E0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x180099440 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801B7498 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 */

__int64 __fastcall CCDBurn::_WizardThreadWrapper(CCDBurn *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_CDBurn_WizardThread_Start, a3);
  CCDBurn::_WizardThreadProc(a1);
  CCDBurn::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&ShellTask_CDBurn_WizardThread_Stop, v5);
  return 0LL;
}
