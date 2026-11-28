/*
 * XREFs of ?_GetErrorLogger@CConnectedSearchTransport@@AEAAJPEAPEAUIConnectedSearchLogger@@@Z @ 0x1801C0208
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801C0674 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetErrorLogger(
        CConnectedSearchTransport *this,
        IConnectedSearchLogger **ppErrorLogger)
{
  unsigned int v4; // edi
  IConnectedSearchLogger *ptr; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwErrorLogger; // [rsp+30h] [rbp+8h] BYREF

  *ppErrorLogger = 0LL;
  v4 = -2147023728;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&srwErrorLogger, &this->_srwErrorLoggerLock.SRWLock_);
  ptr = this->_spErrorLogger.ptr_;
  if ( ptr )
    v4 = ptr->QueryInterface(ptr, &GUID_cdd7f6c3_a648_4fbf_b844_68d78dae9d95, (void **)ppErrorLogger);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwErrorLogger);
  return v4;
}
