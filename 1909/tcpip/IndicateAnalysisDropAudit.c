/*
 * XREFs of IndicateAnalysisDropAudit @ 0x1C0158A54
 * Callers:
 *     WfpAlepPolicySilentModeCalloutClassify @ 0x1C016AFF0 (WfpAlepPolicySilentModeCalloutClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     GetUserIdField @ 0x1C01585F4 (GetUserIdField.c)
 *     LayerHasFqbn @ 0x1C0158E94 (LayerHasFqbn.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01BC47C (EdpAuditLogApplicationLearningNetwork.c)
 *     SrpGetAppUniqueIdFromTokenAccessInfo @ 0x1C01BD620 (SrpGetAppUniqueIdFromTokenAccessInfo.c)
 */

void IndicateAnalysisDropAudit(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // r8
  unsigned __int16 UserIdField; // r9
  __int16 v6; // r10
  __int64 v7; // rcx
  int AppUniqueIdFromTokenAccessInfo; // eax
  __int64 v9; // rcx
  PVOID v10; // rbx
  const char *v11; // rdx
  PVOID P; // [rsp+50h] [rbp+18h] BYREF
  __int64 v13; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  P = 0LL;
  if ( (unsigned __int8)LayerHasFqbn(a1) )
    UserIdField = GetUserIdField();
  if ( UserIdField != v6 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 16LL * UserIdField + 8) + 8LL);
    if ( (*(_DWORD *)(a3 + 4) & 0x100) == 0 )
      v7 += 8LL;
    if ( v7 )
    {
      AppUniqueIdFromTokenAccessInfo = SrpGetAppUniqueIdFromTokenAccessInfo(v7, &P, (__int64 *)va);
      v10 = P;
      if ( AppUniqueIdFromTokenAccessInfo )
      {
        v11 = "SrpGetAppUniqueIdFromTokenAccessInfo";
      }
      else
      {
        AppUniqueIdFromTokenAccessInfo = EdpAuditLogApplicationLearningNetwork(
                                           DeviceObject,
                                           *((_QWORD *)P + 1),
                                           *(_QWORD *)(a3 + 616));
        if ( !AppUniqueIdFromTokenAccessInfo )
          goto LABEL_12;
        v11 = "EdpAuditLogApplicationLearningNetworkEx";
      }
      WfpReportSysErrorAsNtStatus(v9, (int)v11, AppUniqueIdFromTokenAccessInfo);
LABEL_12:
      if ( v10 )
        ExFreePoolWithTag(v10, 0);
    }
  }
}
