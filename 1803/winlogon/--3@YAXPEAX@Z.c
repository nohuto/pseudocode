/*
 * XREFs of ??3@YAXPEAX@Z @ 0x140001AC8
 * Callers:
 *     ??_ETraceLoggingProvider@wil@@MEAAPEAXI@Z @ 0x140004950 (--_ETraceLoggingProvider@wil@@MEAAPEAXI@Z.c)
 *     ??_E?$_Func_base@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@UEAAPEAXI@Z @ 0x140006CA0 (--_E-$_Func_base@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@UEAAPEAXI@Z.c)
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x140011D50 (--_ECDataStoreObject@@MEAAPEAXI@Z.c)
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x1400126A0 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x1400126D0 (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 *     ??_ECMachine@@UEAAPEAXI@Z @ 0x140029CB0 (--_ECMachine@@UEAAPEAXI@Z.c)
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x14002FC00 (--_ECSession@@UEAAPEAXI@Z.c)
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x14003FBB0 (--_ECUser@@UEAAPEAXI@Z.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x1400473F0 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ??_EInProcEncryptHandle@@UEAAPEAXI@Z @ 0x140065DC0 (--_EInProcEncryptHandle@@UEAAPEAXI@Z.c)
 *     ??_GOutOfProcEncryptHandle@@UEAAPEAXI@Z @ 0x140065E20 (--_GOutOfProcEncryptHandle@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}
