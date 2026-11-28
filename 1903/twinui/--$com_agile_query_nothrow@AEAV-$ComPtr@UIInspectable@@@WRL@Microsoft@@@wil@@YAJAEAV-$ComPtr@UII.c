/*
 * XREFs of ??$com_agile_query_nothrow@AEAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@@wil@@YAJAEAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@PEAPEAUIAgileReference@@W4AgileReferenceOptions@@@Z @ 0x180132188
 * Callers:
 *     _lambda_29e748752007521b1953b2222a783f11_::operator() @ 0x180132FCC (_lambda_29e748752007521b1953b2222a783f11_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::com_agile_query_nothrow<Microsoft::WRL::ComPtr<IInspectable> &>(
        Microsoft::WRL::ComPtr<IInspectable> *ptrSource,
        IAgileReference **ptrResult,
        AgileReferenceOptions a3)
{
  int AgileReference; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  AgileReference = RoGetAgileReference(
                     AGILEREFERENCE_DEFAULT,
                     &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                     ptrSource->ptr_,
                     ptrResult);
  v4 = AgileReference;
  if ( AgileReference < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x678u,
      "internal\\sdk\\inc\\wil\\opensource\\wil\\com.h",
      AgileReference);
  return v4;
}
