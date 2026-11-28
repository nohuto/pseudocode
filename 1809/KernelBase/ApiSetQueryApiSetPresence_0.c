/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18008B1C0
 * Callers:
 *     IsBaseRegCloseKeyPresent @ 0x1800895B0 (IsBaseRegCloseKeyPresent.c)
 *     IsRemoteRegQueryMultipleValues2WrapperPresent @ 0x180089604 (IsRemoteRegQueryMultipleValues2WrapperPresent.c)
 *     IsBaseDumpAppcompatCacheWorkerPresent @ 0x1800898E8 (IsBaseDumpAppcompatCacheWorkerPresent.c)
 *     IsMBToWCSExtPresent @ 0x180089A34 (IsMBToWCSExtPresent.c)
 *     IsBasepGetComputerNameFromNtPathPresent @ 0x180089B28 (IsBasepGetComputerNameFromNtPathPresent.c)
 *     IsGetTimeFormatAWorkerPresent @ 0x180089BB4 (IsGetTimeFormatAWorkerPresent.c)
 *     IsQuirkIsEnabledForPackageWorkerPresent @ 0x180089CCC (IsQuirkIsEnabledForPackageWorkerPresent.c)
 *     IsQuirkIsEnabledForPackage3WorkerPresent @ 0x180089D20 (IsQuirkIsEnabledForPackage3WorkerPresent.c)
 *     IsFindActCtxSectionGuidWorkerPresent @ 0x180089F1C (IsFindActCtxSectionGuidWorkerPresent.c)
 *     IsResourceManagerQueueIsResourceReferencePresent @ 0x18008A14C (IsResourceManagerQueueIsResourceReferencePresent.c)
 *     IsRsopLoggingEnabledInternalWorkerPresent @ 0x18008A22C (IsRsopLoggingEnabledInternalWorkerPresent.c)
 *     IsDsFreeDomainControllerInfoWWorkerPresent @ 0x18008A57C (IsDsFreeDomainControllerInfoWWorkerPresent.c)
 *     IsDsWriteNgcKeyWWorkerPresent @ 0x18008A5D0 (IsDsWriteNgcKeyWWorkerPresent.c)
 *     IsSHCoCreateInstanceWorkerPresent @ 0x18008A66C (IsSHCoCreateInstanceWorkerPresent.c)
 *     IsSetSecurityInfoPresent @ 0x18008A7D8 (IsSetSecurityInfoPresent.c)
 *     IsEfsClientQueryProtectorsPresent @ 0x18008A8CC (IsEfsClientQueryProtectorsPresent.c)
 *     IsGetEnterpriseActionForCopyPresent @ 0x18008AA08 (IsGetEnterpriseActionForCopyPresent.c)
 *     IsCheckAppXPackageBreakawayPresent @ 0x18008B228 (IsCheckAppXPackageBreakawayPresent.c)
 *     IsBasepReportFaultPresent @ 0x18008B308 (IsBasepReportFaultPresent.c)
 *     IsTermsrvDeleteKeyPresent @ 0x18008B3FC (IsTermsrvDeleteKeyPresent.c)
 *     IsBasepProcessInvalidImagePresent @ 0x18008B62C (IsBasepProcessInvalidImagePresent.c)
 *     IsAppxValidatePackagesPresent @ 0x18008B898 (IsAppxValidatePackagesPresent.c)
 *     IsSRRepairPresent @ 0x18008B978 (IsSRRepairPresent.c)
 *     IsAppxCreateSharedLocalFolderPresent @ 0x18008BAE4 (IsAppxCreateSharedLocalFolderPresent.c)
 *     IsBrokeredOpenCommPortPresent @ 0x18008BB38 (IsBrokeredOpenCommPortPresent.c)
 *     IsLoadAppExecutionAliasInfoExPresent @ 0x18008BC18 (IsLoadAppExecutionAliasInfoExPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
