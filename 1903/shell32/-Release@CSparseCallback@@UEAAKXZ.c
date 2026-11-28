/*
 * XREFs of ?Release@CSparseCallback@@UEAAKXZ @ 0x1800992E0
 * Callers:
 *     ?Release@CSparseCallback@@W7EAAKXZ @ 0x18011B5F0 (-Release@CSparseCallback@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180246FF0 (-Release@CIconCache@@UEAAKXZ.c)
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
