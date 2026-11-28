/*
 * XREFs of _lambda_4b6122ab997c3c85ec9dfce089ab4a05_::_lambda_invoker_cdecl_ @ 0x18009F870
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x180058C70 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x18005A6D0 (-Release@CShellExecute@@UEAAKXZ.c)
 *     McTemplateU0 @ 0x1800DE8B0 (McTemplateU0.c)
 */

__int64 __fastcall lambda_4b6122ab997c3c85ec9dfce089ab4a05_::_lambda_invoker_cdecl_(CShellExecute *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_ShellExecute_ExecuteThread_Start);
  CShellExecute::_DoExecute(a1);
  CShellExecute::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &ShellTask_ShellExecute_ExecuteThread_Stop);
  return 0LL;
}
