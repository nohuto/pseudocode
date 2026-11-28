/*
 * XREFs of ?Release@CSafeServiceSite@@UEAAKXZ @ 0x18004F0D0
 * Callers:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x1800503B8 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?Release@CSafeServiceSite@@W7EAAKXZ @ 0x1800EE750 (-Release@CSafeServiceSite@@W7EAAKXZ.c)
 *     ?Release@CSafeServiceSite@@WBA@EAAKXZ @ 0x1800EE760 (-Release@CSafeServiceSite@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
