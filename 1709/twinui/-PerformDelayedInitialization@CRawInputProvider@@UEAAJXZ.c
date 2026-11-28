/*
 * XREFs of ?PerformDelayedInitialization@CRawInputProvider@@UEAAJXZ @ 0x1800ABE80
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CRawInputProvider::PerformDelayedInitialization(CRawInputProvider *this)
{
  unsigned int v1; // edi
  CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *v3; // rax

  v1 = 0;
  v3 = (CSimpleHashTable<unsigned long,CRawInputProvider::RawInputRegistrationInfo,CDefaultHashPolicy<unsigned long>,CDefaultKeyCompare<unsigned long>,CDefaultResizePolicy,CDefaultRehashPolicy>::HashBucket *)SHCreateWorkerWindowW(CRawInputProvider::s_WndProc, -3LL, 0LL, 0LL, 0LL, &this[-1]._spRawTouchProcessor);
  this->_eventListeners._rgBuckets = v3;
  if ( !v3 )
    return (unsigned int)ResultFromKnownLastError();
  return v1;
}
