/*
 * XREFs of _lambda_bea6d8a3d728b6c231847a45c196bc4d_::_lambda_invoker_cdecl_ @ 0x180052C60
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18008EA1C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x18008F7B0 (-Release@CShellExecute@@UEAAKXZ.c)
 *     McTemplateU0 @ 0x18010318C (McTemplateU0.c)
 */

__int64 __fastcall lambda_bea6d8a3d728b6c231847a45c196bc4d_::_lambda_invoker_cdecl_(IUnknown *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(a1, &ShellTask_ShellExecute_ExecuteThread_Start);
  CShellExecute::_DoExecute(a1);
  CShellExecute::Release((CShellExecute *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v2, &ShellTask_ShellExecute_ExecuteThread_Stop);
  return 0LL;
}
