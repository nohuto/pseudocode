/*
 * XREFs of ??_ECCommonPlacesViewCB@@EEAAPEAXI@Z @ 0x1802C3C3C
 * Callers:
 *     ??_ECCommonPlacesViewCB@@GCA@EAAPEAXI@Z @ 0x18011D4C0 (--_ECCommonPlacesViewCB@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1800F9C1C (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CCommonPlacesViewCB *__fastcall CCommonPlacesViewCB::`vector deleting destructor'(CCommonPlacesViewCB *this, char a2)
{
  *(_QWORD *)this = &CCommonPlacesViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CCommonPlacesViewCB::`vftable'{for `CObjectWithSite'};
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
