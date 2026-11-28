/*
 * XREFs of ?SetInitialPerfData@CImpressionData@@QEAAJPEBG_K1111_N22@Z @ 0x180157354
 * Callers:
 *     ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x18013DFD0 (-LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImpressionData::SetInitialPerfData(
        RTL_SRWLOCK *this,
        const unsigned __int16 *a2,
        void *a3,
        void *a4,
        void *a5,
        void *a6,
        void *a7,
        bool a8,
        bool a9,
        bool a10)
{
  __int64 v14; // r9
  RTL_SRWLOCK *v16; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v16, this + 2);
  this[8].Ptr = a5;
  this[9].Ptr = a6;
  this[19].Ptr = a7;
  BYTE4(this[20].Ptr) = a8;
  BYTE5(this[20].Ptr) = a9;
  LOBYTE(this[20].Ptr) = a10;
  this[6].Ptr = a3;
  this[7].Ptr = a4;
  LODWORD(a3) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &this[21].Ptr,
                  (__int64)a2,
                  0xFFFFFFFFFFFFFFFFuLL,
                  v14);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
  return (unsigned int)a3;
}
