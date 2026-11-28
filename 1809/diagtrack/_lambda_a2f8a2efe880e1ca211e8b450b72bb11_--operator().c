/*
 * XREFs of _lambda_a2f8a2efe880e1ca211e8b450b72bb11_::operator() @ 0x180019904
 * Callers:
 *     ?PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180019A14 (-PartnerAndFeatureAreValid@SettingsEndpoint@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-.c)
 * Callees:
 *     <none>
 */

char __fastcall lambda_a2f8a2efe880e1ca211e8b450b72bb11_::operator()(__int64 a1, __int64 a2)
{
  wint_t *v2; // rbx
  __int64 v3; // rbp
  char v4; // di
  wint_t v5; // si

  v2 = *(wint_t **)a2;
  v3 = *(_QWORD *)a2 + 2LL * *(_QWORD *)(a2 + 8);
  if ( *(_QWORD *)a2 == v3 )
    return 1;
  v4 = 0;
  while ( 1 )
  {
    v5 = *v2;
    if ( !iswalnum(*v2) && v5 != 45 && v5 != 95 )
      break;
    if ( ++v2 == (wint_t *)v3 )
      return 1;
  }
  return v4;
}
