/*
 * XREFs of IndicateDoSAttackAudit @ 0x1C0158B30
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1C0025A30 (IppInspectLocalDatagramsIn.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0065DDC (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 */

void __fastcall IndicateDoSAttackAudit(int a1, int a2, __int64 a3)
{
  KIRQL v4; // di
  unsigned __int8 CurrentIrql; // si
  _SE_ADT_PARAMETER_ARRAY *v6; // rbx
  NTSTATUS v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  int Data; // [rsp+60h] [rbp+8h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = a3;
  Data = a1;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v4 = 0;
  DestinationString.Buffer = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
    v4 = KfRaiseIrql(2u);
  v6 = *(_SE_ADT_PARAMETER_ARRAY **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext + 8);
  memset(v6, 0, sizeof(_SE_ADT_PARAMETER_ARRAY));
  v6->CategoryId = 3;
  v6->AuditId = 5149 - (a2 != 0);
  v6->Type = 16;
  RtlInitUnicodeString(&DestinationString, L"Windows Filtering Platform");
  Data = 14640;
  v7 = SeSetAuditParameter(v6, SeAdtParmTypeMessage, 0, &Data);
  if ( v7 )
    goto LABEL_4;
  v9 = 1;
  if ( !a2 )
  {
    v7 = SeSetAuditParameter(v6, SeAdtParmTypeHexInt64, 1u, &v12);
    if ( v7 )
    {
LABEL_4:
      WfpReportSysErrorAsNtStatus(v8, (int)"SeSetAuditParameter", v7);
      goto LABEL_9;
    }
    v9 = 2;
  }
  v6->ParameterCount = v9;
  SeReportSecurityEventWithSubCategory(0, &DestinationString, 0LL, v6, 0x78u);
LABEL_9:
  if ( CurrentIrql < 2u )
    KeLowerIrql(v4);
}
