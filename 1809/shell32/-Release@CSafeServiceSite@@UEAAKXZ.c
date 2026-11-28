/*
 * XREFs of ?Release@CSafeServiceSite@@UEAAKXZ @ 0x18004D6F0
 * Callers:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18004D464 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?Release@CSafeServiceSite@@W7EAAKXZ @ 0x1801246F0 (-Release@CSafeServiceSite@@W7EAAKXZ.c)
 *     ?Release@CSafeServiceSite@@WBA@EAAKXZ @ 0x180124700 (-Release@CSafeServiceSite@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CSafeServiceSite::Release(CSafeServiceSite *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CSafeServiceSite::`vftable'{for `IServiceProvider'};
    *((_QWORD *)this + 1) = &CSafeServiceSite::`vftable'{for `IObjectWithSite'};
    *((_QWORD *)this + 2) = &CSafeServiceSite::`vftable'{for `IOleWindow'};
    CZeroInitNew::operator delete(this);
  }
  return v1;
}
