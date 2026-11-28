/*
 * XREFs of ??$ZeroStateDataIfSizeInconsistent@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YAXPEAU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@KK@Z @ 0x1800A6ACC
 * Callers:
 *     ??$wnf_query_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18010D3CC (--$wnf_query_nothrow@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PE.c)
 * Callees:
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18010EAA4 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall wil::details::ZeroStateDataIfSizeInconsistent<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(
        __int64 a1,
        int a2,
        int a3)
{
  __int64 result; // rax
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 )
  {
    if ( a2 != 20 )
    {
      wil::details::in1diag3::Log_HrMsg(
        retaddr,
        (void *)0x16A3,
        (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
        (const char *)0x8000FFFFLL,
        (int)"Inconsistent state data size in wnf_query",
        v5);
      result = 0LL;
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_DWORD *)(a1 + 16) = 0;
    }
  }
  return result;
}
