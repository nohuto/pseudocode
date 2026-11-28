/*
 * XREFs of IndicateAnalysisDropAudit @ 0x1C012AEA4
 * Callers:
 *     WfpAlepPolicySilentModeCalloutClassify @ 0x1C013E700 (WfpAlepPolicySilentModeCalloutClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 *     GetUserIdField @ 0x1C012A9F4 (GetUserIdField.c)
 *     LayerHasFqbn @ 0x1C012B2E4 (LayerHasFqbn.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01B0AAC (EdpAuditLogApplicationLearningNetwork.c)
 *     SrpGetAppUniqueIdFromTokenAccessInfo @ 0x1C01B2168 (SrpGetAppUniqueIdFromTokenAccessInfo.c)
 */

void __fastcall IndicateAnalysisDropAudit(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  unsigned __int16 UserIdField; // r9
  __int16 v7; // r10
  __int64 v8; // rcx
  int AppUniqueIdFromTokenAccessInfo; // eax
  __int64 v10; // rcx
  PVOID v11; // rbx
  const char *v12; // rdx
  PVOID P; // [rsp+50h] [rbp+18h] BYREF
  int v14; // [rsp+58h] [rbp+20h] BYREF
  int v15; // [rsp+5Ch] [rbp+24h]

  v15 = HIDWORD(a4);
  P = 0LL;
  v14 = 0;
  if ( (unsigned __int8)LayerHasFqbn(a1) )
    UserIdField = GetUserIdField();
  if ( UserIdField != v7 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 8) + 16LL * UserIdField + 8) + 8LL);
    if ( (*(_DWORD *)(a3 + 4) & 0x100) == 0 )
      v8 += 8LL;
    if ( v8 )
    {
      AppUniqueIdFromTokenAccessInfo = SrpGetAppUniqueIdFromTokenAccessInfo(v8, &P, &v14);
      v11 = P;
      if ( AppUniqueIdFromTokenAccessInfo )
      {
        v12 = "SrpGetAppUniqueIdFromTokenAccessInfo";
      }
      else
      {
        AppUniqueIdFromTokenAccessInfo = EdpAuditLogApplicationLearningNetwork(
                                           DeviceObject,
                                           *((_QWORD *)P + 1),
                                           *(_QWORD *)(a3 + 616));
        if ( !AppUniqueIdFromTokenAccessInfo )
          goto LABEL_12;
        v12 = "EdpAuditLogApplicationLearningNetworkEx";
      }
      WfpReportSysErrorAsNtStatus(v10, (int)v12, AppUniqueIdFromTokenAccessInfo);
LABEL_12:
      if ( v11 )
        ExFreePoolWithTag(v11, 0);
    }
  }
}
