/*
 * XREFs of wil::details::lambda_call__lambda_61c0a213b1425b138732cdf20dc9b8c2___::_lambda_call__lambda_61c0a213b1425b138732cdf20dc9b8c2___ @ 0x18019C93C
 * Callers:
 *     _Microsoft::Diagnostics::AlternativeSlot::StartSlotTrace_::_1_::dtor$0 @ 0x18019FD2D (_Microsoft--Diagnostics--AlternativeSlot--StartSlotTrace_--_1_--dtor$0.c)
 * Callees:
 *     ?UpdateNdisCapReference@AlternativeSlot@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1801A087C (-UpdateNdisCapReference@AlternativeSlot@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_61c0a213b1425b138732cdf20dc9b8c2___::_lambda_call__lambda_61c0a213b1425b138732cdf20dc9b8c2___(
        Microsoft::Diagnostics::AlternativeSlot *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    result = *(_QWORD *)a1;
    if ( **(_BYTE **)a1 )
      return Microsoft::Diagnostics::AlternativeSlot::UpdateNdisCapReference(a1, 0);
  }
  return result;
}
