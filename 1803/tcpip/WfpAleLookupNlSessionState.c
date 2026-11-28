/*
 * XREFs of WfpAleLookupNlSessionState @ 0x1C0127AA0
 * Callers:
 *     WfpReinjectTunnelPacketTL @ 0x1C011F708 (WfpReinjectTunnelPacketTL.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C0130630 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0079B14 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAleLookupNlSessionState(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  __int64 v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rax
  __int16 v8; // r10
  __int64 *v9; // r8
  __int16 v10; // ax

  v3 = 0LL;
  v4 = 0LL;
  if ( *(_DWORD *)(a2 + 24) == 6 && (*(_DWORD *)(a2 + 32) & 0x10) == 0 )
  {
    v6 = *(_QWORD *)(a2 + 320);
    if ( v6 )
    {
      v4 = *(_QWORD *)(v6 + 680);
LABEL_19:
      *a3 = v4;
      return (unsigned int)v3;
    }
    v7 = *(_QWORD *)(a2 + 552);
    v8 = *(_WORD *)(a2 + 40);
    v9 = *(__int64 **)(v7 + 608);
    if ( v8 == *(_WORD *)(v7 + 40) )
    {
      if ( (_WORD)a1 == v8 )
      {
LABEL_7:
        v4 = *v9;
        goto LABEL_19;
      }
    }
    else if ( (_WORD)a1 == 2 )
    {
      v4 = v9[2];
      goto LABEL_19;
    }
    goto LABEL_14;
  }
  v9 = *(__int64 **)(a2 + 608);
  if ( !v9 )
    goto LABEL_19;
  v10 = *(_WORD *)(a2 + 40);
  if ( (_WORD)a1 == v10 )
    goto LABEL_7;
  if ( (_WORD)a1 == 23 )
  {
    if ( v10 == 2 )
    {
LABEL_14:
      v3 = WfpReportSysErrorAsNtStatus(a1, (int)"WfpAleLookupNlSessionState", -1071513547);
      goto LABEL_18;
    }
  }
  else if ( (_WORD)a1 == 2 && (*(_DWORD *)(a2 + 32) & 8) != 0 )
  {
    goto LABEL_14;
  }
  v4 = v9[2];
LABEL_18:
  if ( !v3 )
    goto LABEL_19;
  return (unsigned int)v3;
}
