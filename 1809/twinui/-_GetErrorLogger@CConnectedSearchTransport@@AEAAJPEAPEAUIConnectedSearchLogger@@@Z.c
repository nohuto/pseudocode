/*
 * XREFs of ?_GetErrorLogger@CConnectedSearchTransport@@AEAAJPEAPEAUIConnectedSearchLogger@@@Z @ 0x1801A1334
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801A17A0 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BDB4 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180085E48 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CConnectedSearchTransport::_GetErrorLogger(RTL_SRWLOCK *this, struct IConnectedSearchLogger **a2)
{
  unsigned int v4; // edi
  __int64 (__fastcall ***Ptr)(_QWORD, GUID *, struct IConnectedSearchLogger **); // rcx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = -2147023728;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v7, this + 18);
  Ptr = (__int64 (__fastcall ***)(_QWORD, GUID *, struct IConnectedSearchLogger **))this[19].Ptr;
  if ( Ptr )
    v4 = (**Ptr)(Ptr, &GUID_cdd7f6c3_a648_4fbf_b844_68d78dae9d95, a2);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v7);
  return v4;
}
