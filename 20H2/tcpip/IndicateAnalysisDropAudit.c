/*
 * XREFs of IndicateAnalysisDropAudit @ 0x1C012B984
 * Callers:
 *     WfpAlepPolicySilentModeCalloutClassify @ 0x1C013F3D0 (WfpAlepPolicySilentModeCalloutClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     GetUserIdField @ 0x1C012B4C0 (GetUserIdField.c)
 *     LayerHasFqbn @ 0x1C012BDAC (LayerHasFqbn.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01B189C (EdpAuditLogApplicationLearningNetwork.c)
 *     SrpGetAppUniqueIdFromTokenAccessInfo @ 0x1C01B2F58 (SrpGetAppUniqueIdFromTokenAccessInfo.c)
 */

void __fastcall IndicateAnalysisDropAudit(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 UserIdField; // ax
  __int64 v6; // r9
  __int64 v7; // rcx
  int AppUniqueIdFromTokenAccessInfo; // eax
  __int64 v9; // rcx
  PVOID v10; // rbx
  const char *v11; // rdx
  PVOID P; // [rsp+50h] [rbp+18h] BYREF
  int v13; // [rsp+58h] [rbp+20h] BYREF
  int v14; // [rsp+5Ch] [rbp+24h]

  v14 = HIDWORD(a4);
  P = 0LL;
  v13 = 0;
  if ( (unsigned __int8)LayerHasFqbn(a1) )
  {
    UserIdField = GetUserIdField();
    if ( UserIdField != 0xFFFF )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 8) + 16LL * UserIdField + 8) + 8LL);
      if ( v7 )
      {
        AppUniqueIdFromTokenAccessInfo = SrpGetAppUniqueIdFromTokenAccessInfo(v7, &P, &v13);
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
            goto LABEL_9;
          v11 = "EdpAuditLogApplicationLearningNetworkEx";
        }
        WfpReportSysErrorAsNtStatus(v9, (int)v11, AppUniqueIdFromTokenAccessInfo);
LABEL_9:
        if ( v10 )
          ExFreePoolWithTag(v10, 0);
      }
    }
  }
}
