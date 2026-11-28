/*
 * XREFs of ??_GCFSTransferCache@@AEAAPEAXI@Z @ 0x18041CCCC
 * Callers:
 *     ?Release@CFSTransferCache@@UEAAKXZ @ 0x180420D30 (-Release@CFSTransferCache@@UEAAKXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18004D9C0 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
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
  operator delete(this);
  return this;
}
