/*
 * XREFs of ??_GCFSTransferCache@@AEAAPEAXI@Z @ 0x18041EE28
 * Callers:
 *     ?Release@CFSTransferCache@@UEAAKXZ @ 0x180422D50 (-Release@CFSTransferCache@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800C61C0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

CFSTransferCache *__fastcall CFSTransferCache::`scalar deleting destructor'(CFSTransferCache *this)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)this = &CFSTransferCache::`vftable';
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 96);
  v2 = (void *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
  v3 = (void *)*((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0LL;
  CTContainer_PolicyLocalMem::DestroyMem(v3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 16);
  CZeroInitNew::operator delete(this);
  return this;
}
