/*
 * XREFs of ??$com_agile_query_nothrow@AEAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@@wil@@YAJAEAV?$ComPtr@UIInspectable@@@WRL@Microsoft@@PEAPEAUIAgileReference@@W4AgileReferenceOptions@@@Z @ 0x18013302C
 * Callers:
 *     _lambda_29e748752007521b1953b2222a783f11_::operator() @ 0x180133EDC (_lambda_29e748752007521b1953b2222a783f11_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::com_agile_query_nothrow<Microsoft::WRL::ComPtr<IInspectable> &>(
        IUnknown **a1,
        IAgileReference **a2)
{
  HRESULT AgileReference; // eax
  unsigned __int32 v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, *a1, a2);
  v3 = AgileReference;
  if ( AgileReference < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x678,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\com.h",
      (const char *)(unsigned int)AgileReference);
  return v3;
}
