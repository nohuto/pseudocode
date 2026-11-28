/*
 * XREFs of ??3@YAXPEAX@Z @ 0x140049CA4
 * Callers:
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000D620 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x14000F144 (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x14000F220 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x140010410 (--_ECUser@@UEAAPEAXI@Z.c)
 *     ??_ECMachine@@UEAAPEAXI@Z @ 0x1400105B0 (--_ECMachine@@UEAAPEAXI@Z.c)
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x140010630 (--_ECSession@@UEAAPEAXI@Z.c)
 *     GetAssignedAccessTypeForUser @ 0x140028AC0 (GetAssignedAccessTypeForUser.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140028EF0 (-CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140029010 (-CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140029090 (-CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ??_EWinlogonProvider@@UEAAPEAXI@Z @ 0x1400313C0 (--_EWinlogonProvider@@UEAAPEAXI@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x14004CCC0 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x14004D2BC (-reset@-$shared_object@V-$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??_G?$__base@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAPEAXI@Z @ 0x14005E930 (--_G-$__base@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAPEAXI@Z.c)
 *     wistd::__function::__func__lambda_16ce421b8b9e4e11a2665e8993933f2f__long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::_scalar_deleting_destructor_ @ 0x14005E960 (wistd--__function--__func__lambda_16ce421b8b9e4e11a2665e8993933f2f__long___cdecl(un_ea_14005E960.c)
 *     ??_GCandidateAccountManagerPolicyTraceProvider@@UEAAPEAXI@Z @ 0x14005E990 (--_GCandidateAccountManagerPolicyTraceProvider@@UEAAPEAXI@Z.c)
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x140065750 (--_ECDataStoreObject@@MEAAPEAXI@Z.c)
 *     ??_GCTraceCollector@@UEAAPEAXI@Z @ 0x14007DAA0 (--_GCTraceCollector@@UEAAPEAXI@Z.c)
 *     ??_EUtcWrapperBase@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x14007DB40 (--_EUtcWrapperBase@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x14008DC50 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 *     ??_EInProcEncryptHandle@@UEAAPEAXI@Z @ 0x1400902A0 (--_EInProcEncryptHandle@@UEAAPEAXI@Z.c)
 *     ??_GOutOfProcEncryptHandle@@UEAAPEAXI@Z @ 0x140090300 (--_GOutOfProcEncryptHandle@@UEAAPEAXI@Z.c)
 *     ??1?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ @ 0x140093E6C (--1-$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U-$default_delet.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}
