/*
 * XREFs of ??3@YAXPEAX@Z @ 0x140031CB0
 * Callers:
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x14000F970 (--_ECSession@@UEAAPEAXI@Z.c)
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x1400121C0 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x1400121F0 (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001A8C0 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x14001C550 (--_ECUser@@UEAAPEAXI@Z.c)
 *     ??_ECMachine@@UEAAPEAXI@Z @ 0x140024900 (--_ECMachine@@UEAAPEAXI@Z.c)
 *     ??_E?$_Func_base@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@UEAAPEAXI@Z @ 0x140049B70 (--_E-$_Func_base@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@UEAAPEAXI@Z.c)
 *     ??_ETraceLoggingProvider@wil@@MEAAPEAXI@Z @ 0x140049C30 (--_ETraceLoggingProvider@wil@@MEAAPEAXI@Z.c)
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x140050EB0 (--_ECDataStoreObject@@MEAAPEAXI@Z.c)
 *     ??_EInProcEncryptHandle@@UEAAPEAXI@Z @ 0x140071830 (--_EInProcEncryptHandle@@UEAAPEAXI@Z.c)
 *     ??_GOutOfProcEncryptHandle@@UEAAPEAXI@Z @ 0x140071890 (--_GOutOfProcEncryptHandle@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}
