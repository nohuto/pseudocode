/*
 * XREFs of ?SetLastQueryResponse@CImpressionData@@QEAAJPEBG@Z @ 0x1801AC8FC
 * Callers:
 *     _lambda_81ba5af4621cc8b50470da6eed93ab58_::operator() @ 0x180189B80 (_lambda_81ba5af4621cc8b50470da6eed93ab58_--operator().c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AC88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180083CF4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CImpressionData::SetLastQueryResponse(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 2;
  AcquireSRWLockExclusive(this + 2);
  v6 = v2;
  LODWORD(v2) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&this[34],
                  (__int64)a2,
                  0xFFFFFFFFFFFFFFFFuLL);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  return (unsigned int)v2;
}
