/*
 * XREFs of _lambda_6566b6f19be22e20380a406f2c63cb12_::operator() @ 0x1800D2CFC
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x1800D25A0 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 *     wil::details::lambda_call__lambda_6566b6f19be22e20380a406f2c63cb12___::_lambda_call__lambda_6566b6f19be22e20380a406f2c63cb12___ @ 0x18015AB2C (wil--details--lambda_call__lambda_6566b6f19be22e20380a406f2c63cb12___--_lambda_call__lambda_6566.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015C9F4 (-RecursivelyDeleteDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-.c)
 */

void __fastcall lambda_6566b6f19be22e20380a406f2c63cb12_::operator()(__int64 a1)
{
  _QWORD *v1; // rax
  __int64 v2; // rcx
  int v3; // eax
  int v4[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_QWORD *)(*(_QWORD *)a1 + 560LL) )
  {
    v1 = (_QWORD *)(*(_QWORD *)a1 + 544LL);
    v2 = *(_QWORD *)(*(_QWORD *)a1 + 560LL);
    if ( v1[3] >= 8uLL )
      v1 = (_QWORD *)*v1;
    *(_QWORD *)&v4[2] = v2;
    *(_QWORD *)v4 = v1;
    v3 = Microsoft::Diagnostics::Utils::FileSystem::RecursivelyDeleteDirectory(v4);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v3);
  }
}
