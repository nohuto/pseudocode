/*
 * XREFs of wil::details::lambda_call__lambda_994766ca2653e31f9d2d4f4bc77c9763___::_lambda_call__lambda_994766ca2653e31f9d2d4f4bc77c9763___ @ 0x18023C480
 * Callers:
 *     _Microsoft::Diagnostics::XmlFileSignatureVerifier::VerifySignature_::_1_::dtor$0 @ 0x18023D68D (_Microsoft--Diagnostics--XmlFileSignatureVerifier--VerifySignature_--_1_--dtor$0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::lambda_call__lambda_994766ca2653e31f9d2d4f4bc77c9763___::_lambda_call__lambda_994766ca2653e31f9d2d4f4bc77c9763___(
        __int64 a1)
{
  void (__fastcall *v1)(_QWORD); // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    if ( **(_QWORD **)a1 )
    {
      v1 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 8) + 208LL);
      if ( !v1 )
      {
        _o_terminate(a1);
        JUMPOUT(0x18023C4BDLL);
      }
      v1(**(_QWORD **)a1);
    }
  }
}
