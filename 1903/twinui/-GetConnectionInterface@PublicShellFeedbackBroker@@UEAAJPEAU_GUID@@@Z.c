/*
 * XREFs of ?GetConnectionInterface@PublicShellFeedbackBroker@@UEAAJPEAU_GUID@@@Z @ 0x1802337E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::GetConnectionInterface(PublicShellFeedbackBroker *this, _GUID *pIID)
{
  __int64 result; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( pIID )
  {
    result = 0LL;
    *pIID = GUID_b72baf4e_ecfe_4835_8f09_4973f7503317;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1A4u,
      "shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      -2147024809);
    return 2147942487LL;
  }
  return result;
}
