/*
 * XREFs of ?SetDisconnectOnStop@CProjectionContext@@UEAAJPEBG@Z @ 0x18035B2D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall CProjectionContext::SetDisconnectOnStop(CProjectionContext *this, const wchar_t *AEPDeviceId)
{
  CProjectionContext *v2; // rbx
  CAutoSRWExclusiveLock lock; // [rsp+30h] [rbp+8h] BYREF

  v2 = this;
  lock._psrwLock = &this->_lock;
  AcquireSRWLockExclusive(&this->_lock.m_SRWLock);
  LODWORD(v2) = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  &v2->_disconnectDisplayOnStopProjection,
                  AEPDeviceId,
                  0xFFFFFFFFFFFFFFFFuLL);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&lock);
  return (unsigned int)v2;
}
