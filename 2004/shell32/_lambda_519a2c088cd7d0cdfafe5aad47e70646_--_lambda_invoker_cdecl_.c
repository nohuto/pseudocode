/*
 * XREFs of _lambda_519a2c088cd7d0cdfafe5aad47e70646_::_lambda_invoker_cdecl_ @ 0x1800BAF70
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x18005B8B0 (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x18005C110 (-Release@CShellExecute@@UEAAKXZ.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_519a2c088cd7d0cdfafe5aad47e70646_::_lambda_invoker_cdecl_(IUnknown *a1)
{
  __int64 v2; // rcx

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_ShellExecute_ExecuteThread_Start);
  CShellExecute::_DoExecute(a1);
  CShellExecute::Release((CShellExecute *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v2, &ShellTask_ShellExecute_ExecuteThread_Stop);
  return 0LL;
}
