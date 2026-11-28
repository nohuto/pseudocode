/*
 * XREFs of ??3@YAXPEAX@Z @ 0x140035624
 * Callers:
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14000E410 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x14000FF34 (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x140010010 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x140011200 (--_ECUser@@UEAAPEAXI@Z.c)
 *     ??_ECMachine@@UEAAPEAXI@Z @ 0x1400113A0 (--_ECMachine@@UEAAPEAXI@Z.c)
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x140011420 (--_ECSession@@UEAAPEAXI@Z.c)
 *     GetAssignedAccessTypeForUser @ 0x1400295D0 (GetAssignedAccessTypeForUser.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140029A00 (-CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140029B20 (-CreateInstance@AssignedAccessConfigStoreV2@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140029BA0 (-CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA-AV-$unique_ptr@V.c)
 *     ??_EWinlogonProvider@@UEAAPEAXI@Z @ 0x140031860 (--_EWinlogonProvider@@UEAAPEAXI@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x140038640 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x140038C3C (-reset@-$shared_object@V-$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??_G?$__base@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAPEAXI@Z @ 0x1400561E0 (--_G-$__base@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAPEAXI@Z.c)
 *     wistd::__function::__func__lambda_16ce421b8b9e4e11a2665e8993933f2f__long___cdecl(unsigned_short___unsigned___int64_unsigned___int64__)_::_scalar_deleting_destructor_ @ 0x140056210 (wistd--__function--__func__lambda_16ce421b8b9e4e11a2665e8993933f2f__long___cdecl(un_ea_140056210.c)
 *     ??_GCandidateAccountManagerPolicyTraceProvider@@UEAAPEAXI@Z @ 0x140056240 (--_GCandidateAccountManagerPolicyTraceProvider@@UEAAPEAXI@Z.c)
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x14005D000 (--_ECDataStoreObject@@MEAAPEAXI@Z.c)
 *     ??_GCTraceCollector@@UEAAPEAXI@Z @ 0x1400752C0 (--_GCTraceCollector@@UEAAPEAXI@Z.c)
 *     ??_EUtcWrapperBase@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x140075360 (--_EUtcWrapperBase@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x140085470 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 *     ??_EInProcEncryptHandle@@UEAAPEAXI@Z @ 0x140087AC0 (--_EInProcEncryptHandle@@UEAAPEAXI@Z.c)
 *     ??_GOutOfProcEncryptHandle@@UEAAPEAXI@Z @ 0x140087B20 (--_GOutOfProcEncryptHandle@@UEAAPEAXI@Z.c)
 *     ??1?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ @ 0x14008B68C (--1-$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U-$default_delet.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}
