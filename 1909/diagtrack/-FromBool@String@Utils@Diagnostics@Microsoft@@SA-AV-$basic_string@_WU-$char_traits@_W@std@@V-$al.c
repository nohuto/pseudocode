/*
 * XREFs of ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18026920C
 * Callers:
 *     ?ToString@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18026A640 (-ToString@SetRegKeyActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@st.c)
 *     _lambda_1d87e5ac551e16bfe152982145c745ea_::operator() @ 0x180280B14 (_lambda_1d87e5ac551e16bfe152982145c745ea_--operator().c)
 *     _lambda_3fb84928857bda1f9eb0709377c322f2_::operator() @ 0x180280C38 (_lambda_3fb84928857bda1f9eb0709377c322f2_--operator().c)
 *     _lambda_b12bbe1d082ccea60e3562ca92719be9_::operator() @ 0x180280FAC (_lambda_b12bbe1d082ccea60e3562ca92719be9_--operator().c)
 *     _lambda_c4229dbda03b699d2da928feac4a34cc_::operator() @ 0x180280FFC (_lambda_c4229dbda03b699d2da928feac4a34cc_--operator().c)
 *     _lambda_f65925421457e8075ded947abf7a796b_::operator() @ 0x180281128 (_lambda_f65925421457e8075ded947abf7a796b_--operator().c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180003810 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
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
