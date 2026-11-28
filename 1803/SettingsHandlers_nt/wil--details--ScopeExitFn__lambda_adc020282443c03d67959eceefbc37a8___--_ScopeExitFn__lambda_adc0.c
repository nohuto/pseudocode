/*
 * XREFs of wil::details::ScopeExitFn__lambda_adc020282443c03d67959eceefbc37a8___::_ScopeExitFn__lambda_adc020282443c03d67959eceefbc37a8___ @ 0x18025A450
 * Callers:
 *     _CHX_MTF_DS::UDPEngine::SaveUDPEntries_::_1_::dtor$0 @ 0x18025BB31 (_CHX_MTF_DS--UDPEngine--SaveUDPEntries_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::details::ScopeExitFn__lambda_adc020282443c03d67959eceefbc37a8___::_ScopeExitFn__lambda_adc020282443c03d67959eceefbc37a8___(
        __int64 a1)
{
  FILE **v1; // rax
  FILE *v2; // rcx

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = *(FILE ***)a1;
    v2 = **(FILE ***)a1;
    if ( v2 )
      LODWORD(v1) = fclose(v2);
  }
  return (int)v1;
}
