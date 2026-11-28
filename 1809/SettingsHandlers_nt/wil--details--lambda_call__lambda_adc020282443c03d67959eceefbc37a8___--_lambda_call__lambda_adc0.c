/*
 * XREFs of wil::details::lambda_call__lambda_adc020282443c03d67959eceefbc37a8___::_lambda_call__lambda_adc020282443c03d67959eceefbc37a8___ @ 0x18007B314
 * Callers:
 *     ?SaveUDPEntries@UDPEngine@CHX_MTF_DS@@UEAAJAEAV?$vector@VUDPEntry@CHX_MTF_DS@@V?$allocator@VUDPEntry@CHX_MTF_DS@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z @ 0x18025BA40 (-SaveUDPEntries@UDPEngine@CHX_MTF_DS@@UEAAJAEAV-$vector@VUDPEntry@CHX_MTF_DS@@V-$allocator@VUDPE.c)
 *     _CHX_MTF_DS::UDPEngine::SaveUDPEntries_::_1_::dtor$0 @ 0x18025BF97 (_CHX_MTF_DS--UDPEngine--SaveUDPEntries_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

int __fastcall wil::details::lambda_call__lambda_adc020282443c03d67959eceefbc37a8___::_lambda_call__lambda_adc020282443c03d67959eceefbc37a8___(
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
