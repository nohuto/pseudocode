/*
 * XREFs of ?Release@CSparseCallback@@UEAAKXZ @ 0x1800B6670
 * Callers:
 *     ?Release@CSparseCallback@@W7EAAKXZ @ 0x180124F40 (-Release@CSparseCallback@@W7EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x180240B40 (-Release@CIconCache@@UEAAKXZ.c)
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
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
