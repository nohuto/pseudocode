/*
 * XREFs of wil::details::lambda_call__lambda_255c7a66366408281e6f49aaa05639a8___::_lambda_call__lambda_255c7a66366408281e6f49aaa05639a8___ @ 0x180023190
 * Callers:
 *     ?ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailedResults@123@AEAVEscalationWorkItemState@23@AEA_K_N5@Z @ 0x180144BFC (-ExecuteAction@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBVIActionDef@23@_K11AEAUDetailed.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction_::_1_::dtor$2 @ 0x180145F85 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteAction_--_1_--dtor$2.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetTokenAclOnFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z @ 0x1800262A0 (-SetTokenAclOnFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_255c7a66366408281e6f49aaa05639a8___::_lambda_call__lambda_255c7a66366408281e6f49aaa05639a8___(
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
          554LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v5);
    }
  }
}
