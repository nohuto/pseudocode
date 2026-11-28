/*
 * XREFs of ??3@YAXPEAX@Z @ 0x140038728
 * Callers:
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000B1A0 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x140017208 (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140023BFC (-CleanupData@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??1CTraceCollector@@UEAA@XZ @ 0x140023C94 (--1CTraceCollector@@UEAA@XZ.c)
 *     ??_ECMachine@@UEAAPEAXI@Z @ 0x140023E80 (--_ECMachine@@UEAAPEAXI@Z.c)
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x140023F20 (--_ECSession@@UEAAPEAXI@Z.c)
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x1400242E0 (--_ECUser@@UEAAPEAXI@Z.c)
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x1400250B0 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 *     GetAssignedAccessTypeForUser @ 0x140026580 (GetAssignedAccessTypeForUser.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x1400269A0 (-CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140026A20 (-CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140026AB0 (-CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ??_GWinlogonNotifyProvider@@UEAAPEAXI@Z @ 0x14002F2C0 (--_GWinlogonNotifyProvider@@UEAAPEAXI@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x14003BA60 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x14003C644 (-reset@-$shared_object@V-$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??_G?$__base@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAPEAXI@Z @ 0x14005B1F0 (--_G-$__base@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAPEAXI@Z.c)
 *     ??_GCandidateAccountManagerPolicyTraceProvider@@UEAAPEAXI@Z @ 0x14005B220 (--_GCandidateAccountManagerPolicyTraceProvider@@UEAAPEAXI@Z.c)
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x140062F90 (--_ECDataStoreObject@@MEAAPEAXI@Z.c)
 *     ??_GCTraceCollector@@UEAAPEAXI@Z @ 0x14007D0F0 (--_GCTraceCollector@@UEAAPEAXI@Z.c)
 *     ??_EUtcWrapperBase@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x14007D130 (--_EUtcWrapperBase@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14007D168 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x14008FC70 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 *     ??_EInProcEncryptHandle@@UEAAPEAXI@Z @ 0x140092900 (--_EInProcEncryptHandle@@UEAAPEAXI@Z.c)
 *     ??_GOutOfProcEncryptHandle@@UEAAPEAXI@Z @ 0x140092960 (--_GOutOfProcEncryptHandle@@UEAAPEAXI@Z.c)
 *     ??1?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ @ 0x140096BE4 (--1-$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U-$default_delet.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}
