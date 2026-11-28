/*
 * XREFs of _lambda_10150fd82305d97330bc4231a54f3816_::operator() @ 0x1801088F8
 * Callers:
 *     ?Create@IActionDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U?$default_delete@VIActionDef@Diagnostics@Microsoft@@@std@@@std@@PEBG_N@Z @ 0x1801089B4 (-Create@IActionDef@Diagnostics@Microsoft@@SA-AV-$unique_ptr@VIActionDef@Diagnostics@Microsoft@@U.c)
 * Callees:
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180039E38 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 */

char __fastcall lambda_10150fd82305d97330bc4231a54f3816_::operator()(__int64 a1)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !**(_BYTE **)a1 )
    return 0;
  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 8LL) = 0;
  wil::details::in1diag3::Log_Win32(
    retaddr,
    259LL,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\action.cpp",
    (const char *)0x64A);
  return 1;
}
