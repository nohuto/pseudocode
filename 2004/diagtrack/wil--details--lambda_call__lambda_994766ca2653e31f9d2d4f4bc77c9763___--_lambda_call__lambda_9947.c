/*
 * XREFs of wil::details::lambda_call__lambda_994766ca2653e31f9d2d4f4bc77c9763___::_lambda_call__lambda_994766ca2653e31f9d2d4f4bc77c9763___ @ 0x180159088
 * Callers:
 *     _Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature_::_1_::dtor$0 @ 0x1802B5D63 (_Microsoft--Diagnostics--XmlFileSignatureVerifier--VerifySignature_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::lambda_call__lambda_994766ca2653e31f9d2d4f4bc77c9763___::_lambda_call__lambda_994766ca2653e31f9d2d4f4bc77c9763___(
        __int64 **a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rdx
  void (__fastcall *v4)(__int64); // rax

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    v3 = **a1;
    if ( v3 )
    {
      v4 = (void (__fastcall *)(__int64))a1[1][58];
      if ( !v4 )
      {
        _o_terminate(a1, v3, a3);
        __debugbreak();
        JUMPOUT(0x1801590CDLL);
      }
      v4(**a1);
    }
  }
}
