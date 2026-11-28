/*
 * XREFs of wil::details::lambda_call__lambda_ba8678d1ed372445f685aa2c79f4e527___::_lambda_call__lambda_ba8678d1ed372445f685aa2c79f4e527___ @ 0x18015625C
 * Callers:
 *     _Microsoft::Diagnostics::SettingsManager::PerformNamespaceDownload_::_1_::dtor$16 @ 0x1802B0F6F (_Microsoft--Diagnostics--SettingsManager--PerformNamespaceDownload_--_1_--dtor$16.c)
 * Callees:
 *     _lambda_ba8678d1ed372445f685aa2c79f4e527_::operator() @ 0x1800DF810 (_lambda_ba8678d1ed372445f685aa2c79f4e527_--operator().c)
 */

void __fastcall wil::details::lambda_call__lambda_ba8678d1ed372445f685aa2c79f4e527___::_lambda_call__lambda_ba8678d1ed372445f685aa2c79f4e527___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    lambda_ba8678d1ed372445f685aa2c79f4e527_::operator()((Microsoft::Diagnostics::SettingsEndpoint **)a1);
  }
}
