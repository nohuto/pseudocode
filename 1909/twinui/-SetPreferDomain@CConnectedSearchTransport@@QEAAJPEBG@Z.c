/*
 * XREFs of ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x1801BE6A0
 * Callers:
 *     ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801B0080 (-ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801BF15C (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     McTemplateU0zq @ 0x180148520 (McTemplateU0zq.c)
 *     ?_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z @ 0x1801BE850 (-_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::SetPreferDomain(
        CConnectedSearchTransport *this,
        const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rbp
  RTL_SRWLOCK *v8; // rdi
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+18h] BYREF
  RTL_SRWLOCK *v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  if ( (int)CConnectedSearchTransport::_CheckPreferDomain(this, a2) >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v10, (RTL_SRWLOCK *)this + 14);
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)this + 120,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
    v7 = 8LL;
    v4 = v5;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zq(v6, &ConnectedSearch_DomainUpdated, *((const wchar_t **)this + 15), v5);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
    v8 = (RTL_SRWLOCK *)&unk_1805CBB30;
    do
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v11, v8 - 1);
      LOBYTE(v8->Ptr) = 0;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v10, v8 + 1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        (__int64)&v8[14],
        (__int64)a2,
        0xFFFFFFFFFFFFFFFFuLL);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
      v8 += 25;
      --v7;
    }
    while ( v7 );
  }
  return v4;
}
