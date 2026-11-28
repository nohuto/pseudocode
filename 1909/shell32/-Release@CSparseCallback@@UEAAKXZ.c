/*
 * XREFs of ?Release@CSparseCallback@@UEAAKXZ @ 0x18003F830
 * Callers:
 *     ?Release@CSparseCallback@@W7EAAKXZ @ 0x18011A9A0 (-Release@CSparseCallback@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x1802465C0 (-Release@CIconCache@@UEAAKXZ.c)
 */

__int64 __fastcall CSparseCallback::Release(CSparseCallback *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CSparseCallback::`vftable'{for `IImageListSparseCallback'};
    *((_QWORD *)this + 1) = &CSparseCallback::`vftable'{for `IPersistStream'};
    CIconCache::Release(*((CIconCache **)this + 3));
    operator delete(this, 0x30uLL);
  }
  return v2;
}
