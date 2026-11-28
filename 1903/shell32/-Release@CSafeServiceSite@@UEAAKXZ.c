/*
 * XREFs of ?Release@CSafeServiceSite@@UEAAKXZ @ 0x180041AF0
 * Callers:
 *     ??1CDefFolderMenu@@EEAA@XZ @ 0x18003E614 (--1CDefFolderMenu@@EEAA@XZ.c)
 *     ?Release@CSafeServiceSite@@W7EAAKXZ @ 0x18011AD70 (-Release@CSafeServiceSite@@W7EAAKXZ.c)
 *     ?Release@CSafeServiceSite@@WBA@EAAKXZ @ 0x18011AD80 (-Release@CSafeServiceSite@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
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
    operator delete(this, 0x28uLL);
  }
  return v1;
}
