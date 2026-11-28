/*
 * XREFs of ??$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADER@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18009E110
 * Callers:
 *     ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18009ED54 (-BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ZeroStateDataIfSizeInconsistent@U_SEB_EVENT_HEADER@@@details@wil@@YAXPEAU_SEB_EVENT_HEADER@@KK@Z @ 0x180017FB8 (--$ZeroStateDataIfSizeInconsistent@U_SEB_EVENT_HEADER@@@details@wil@@YAXPEAU_SEB_EVENT_HEADER@@K.c)
 */

__int64 __fastcall wil::wnf_query_nothrow<_SEB_EVENT_HEADER>(__int64 a1, bool *a2, _QWORD *Buffer, ULONG *a4)
{
  unsigned __int32 v7; // edi
  ULONG v9; // ecx
  bool v10; // al
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 BufferSize; // [rsp+50h] [rbp+8h] BYREF
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  BufferSize = a1;
  *a2 = 0;
  if ( a4 )
    *a4 = 0;
  LODWORD(BufferSize) = 8;
  v7 = NtQueryWnfStateData(&WNF_SEB_SYSTEM_AC, 0LL, 0LL, &ChangeStamp, Buffer, (PULONG)&BufferSize) | 0x10000000;
  if ( (int)(v7 + 0x80000000) < 0 || v7 == -805306333 )
  {
    wil::details::ZeroStateDataIfSizeInconsistent<_SEB_EVENT_HEADER>(Buffer, BufferSize, ChangeStamp);
    v9 = ChangeStamp;
    v10 = ChangeStamp && (_DWORD)BufferSize == 8;
    *a2 = v10;
    if ( a4 )
      *a4 = v9;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16FE,
      (__int64)"internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v7);
    return v7;
  }
}
