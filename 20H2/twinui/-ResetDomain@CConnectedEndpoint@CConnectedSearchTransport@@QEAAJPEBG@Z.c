/*
 * XREFs of ?ResetDomain@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x1801A10A8
 * Callers:
 *     ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x1801A1318 (-SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AC88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180083CF4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CConnectedSearchTransport::CConnectedEndpoint::ResetDomain(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v7 = v2;
  LOBYTE(this[3].Ptr) = 0;
  AcquireSRWLockExclusive(this + 4);
  v6 = this + 4;
  LODWORD(v2) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&this[17],
                  (__int64)a2,
                  0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
  return (unsigned int)v2;
}
