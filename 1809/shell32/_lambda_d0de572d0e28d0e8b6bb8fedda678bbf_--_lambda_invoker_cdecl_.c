/*
 * XREFs of _lambda_d0de572d0e28d0e8b6bb8fedda678bbf_::_lambda_invoker_cdecl_ @ 0x1800CBB30
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x180047720 (-Release@CShellExecute@@UEAAKXZ.c)
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800478D0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 */

__int64 __fastcall lambda_d0de572d0e28d0e8b6bb8fedda678bbf_::_lambda_invoker_cdecl_(
        CShellExecute *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)a1, (__int64)&ShellTask_ShellExecute_ExecuteThread_Start, a3);
  CShellExecute::_DoExecute(a1);
  CShellExecute::Release(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v4, (__int64)&ShellTask_ShellExecute_ExecuteThread_Stop, v5);
  return 0LL;
}
