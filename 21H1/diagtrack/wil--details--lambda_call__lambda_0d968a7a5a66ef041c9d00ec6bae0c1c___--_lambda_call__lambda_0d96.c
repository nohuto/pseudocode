/*
 * XREFs of wil::details::lambda_call__lambda_0d968a7a5a66ef041c9d00ec6bae0c1c___::_lambda_call__lambda_0d968a7a5a66ef041c9d00ec6bae0c1c___ @ 0x1801F65B0
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction_::_1_::dtor$2 @ 0x1802BF89D (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteAction_--_1_--dtor$2.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetTokenAclOnFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z @ 0x1801FD4E4 (-SetTokenAclOnFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_0d968a7a5a66ef041c9d00ec6bae0c1c___::_lambda_call__lambda_0d968a7a5a66ef041c9d00ec6bae0c1c___(
        HANDLE **a1,
        __int64 a2,
        __int64 a3,
        bool a4)
{
  char *v4; // r8
  int v5; // eax
  enum _ACCESS_MODE v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    v4 = (char *)(*a1)[26];
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v5 = Microsoft::Diagnostics::Utils::FileSystem::SetTokenAclOnFile((*a1)[26], *a1[1], (unsigned int)v4, a4, v6);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x22B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v5);
    }
  }
}
