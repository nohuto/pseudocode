/*
 * XREFs of ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x180257ABC
 * Callers:
 *     _lambda_23a7a086e494924094f0b8ced511046d_::operator() @ 0x180256054 (_lambda_23a7a086e494924094f0b8ced511046d_--operator().c)
 *     _lambda_2764e42c65339ac9661f0bf62884d8c2_::operator() @ 0x180256178 (_lambda_2764e42c65339ac9661f0bf62884d8c2_--operator().c)
 *     _lambda_9183db59dd35a926e503c87ee48faa1b_::operator() @ 0x180256668 (_lambda_9183db59dd35a926e503c87ee48faa1b_--operator().c)
 *     _lambda_a894479b4d4dfbe2b4165df2b88bb9fe_::operator() @ 0x1802567D0 (_lambda_a894479b4d4dfbe2b4165df2b88bb9fe_--operator().c)
 *     _lambda_d3c0678ea6b18cf70d1b2b5654600520_::operator() @ 0x18025689C (_lambda_d3c0678ea6b18cf70d1b2b5654600520_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::Utils::String::FromBool(char *a1, char a2)
{
  bool v3; // zf
  wchar_t *v4; // rdx

  v3 = a2 == 0;
  v4 = L"true";
  if ( v3 )
    v4 = L"false";
  std::wstring::wstring(a1, v4);
  return a1;
}
