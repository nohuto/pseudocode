/*
 * XREFs of ??R_lambda_69af38e20a44344caa57bd614c21e182_@@QBEJXZ @ 0x69997D2E
 * Callers:
 *     ?ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AAEJXZ @ 0x69BD76BE (-ApplyMDMPolicy@CDefaultAssociationsProfileHandler@@AAEJXZ.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AAEJXZ @ 0x69BD71C6 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AAEJXZ.c)
 */

int __usercall _lambda_69af38e20a44344caa57bd614c21e182_::operator()@<eax>(
        CDefaultAssociationsProfileHandler *a1@<ecx>,
        unsigned int a2@<esi>)
{
  void *v2; // eax
  char v3; // si
  const char *v6[4]; // [esp+0h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)a1,
      (const EVENT_DESCRIPTOR *)Shell32_DefaultAssociationsProfileHandler_OnLoad_GroupPolicy_Start,
      (int)a1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  v2 = (void *)CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager(a1);
  v3 = (char)v2;
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      v2,
      a2,
      v6[0],
      (int)v6[1]);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(v3);
  return 0;
}
