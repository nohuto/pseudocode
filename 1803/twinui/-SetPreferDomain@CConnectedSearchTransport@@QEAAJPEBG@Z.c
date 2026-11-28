/*
 * XREFs of ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x18014C970
 * Callers:
 *     ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x180140070 (-ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x18014D3A4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     McTemplateU0zq @ 0x1800CFCD0 (McTemplateU0zq.c)
 *     ?_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z @ 0x18014CB0C (-_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::SetPreferDomain(
        CConnectedSearchTransport *this,
        const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r9
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rbp
  RTL_SRWLOCK *v9; // rdi
  __int64 v10; // r9
  RTL_SRWLOCK *v12; // [rsp+50h] [rbp+18h] BYREF
  RTL_SRWLOCK *v13; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  if ( (int)CConnectedSearchTransport::_CheckPreferDomain(this, a2) >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v12, (RTL_SRWLOCK *)this + 14);
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (_QWORD *)this + 15,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL,
           v5);
    v8 = 8LL;
    v4 = v6;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zq(v7, &ConnectedSearch_DomainUpdated, *((const wchar_t **)this + 15), v6);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
    v9 = (RTL_SRWLOCK *)&unk_180551840;
    do
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v13, v9 - 1);
      LOBYTE(v9->Ptr) = 0;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v12, v9 + 1);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        &v9[14].Ptr,
        (__int64)a2,
        0xFFFFFFFFFFFFFFFFuLL,
        v10);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
      v9 += 25;
      --v8;
    }
    while ( v8 );
  }
  return v4;
}
