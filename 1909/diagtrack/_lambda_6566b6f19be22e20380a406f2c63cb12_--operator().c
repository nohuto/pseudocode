/*
 * XREFs of _lambda_6566b6f19be22e20380a406f2c63cb12_::operator() @ 0x180141350
 * Callers:
 *     wil::details::lambda_call__lambda_6566b6f19be22e20380a406f2c63cb12___::_lambda_call__lambda_6566b6f19be22e20380a406f2c63cb12___ @ 0x180141044 (wil--details--lambda_call__lambda_6566b6f19be22e20380a406f2c63cb12___--_lambda_call__lambda_6566.c)
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180144460 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180043C30 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

void __fastcall lambda_6566b6f19be22e20380a406f2c63cb12_::operator()(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  int v5[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *(_QWORD **)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 560LL) )
  {
    v2 = v1 + 68;
    if ( v1[71] >= 8uLL )
      v2 = (_QWORD *)v1[68];
    v3 = v1[70];
    *(_QWORD *)v5 = v2;
    *(_QWORD *)&v5[2] = v3;
    v4 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory((const void **)v5);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        75LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v4);
  }
}
