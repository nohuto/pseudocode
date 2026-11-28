/*
 * XREFs of ??_GCLayoutFolderCB@@MEAAPEAXI@Z @ 0x1802C698C
 * Callers:
 *     ??_ECLayoutFolderCB@@OCA@EAAPEAXI@Z @ 0x18011CB40 (--_ECLayoutFolderCB@@OCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1800F982C (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 *     ?Release@CLayoutFolder@@UEAAKXZ @ 0x1802C8510 (-Release@CLayoutFolder@@UEAAKXZ.c)
 */

CLayoutFolderCB *__fastcall CLayoutFolderCB::`scalar deleting destructor'(CLayoutFolderCB *this, char a2)
{
  *(_QWORD *)this = &CLayoutFolderCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CHomeGroupUserFolderViewCB::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CLayoutFolderCB::`vftable'{for `CObjectWithSite'};
  CLayoutFolder::Release(*((CLayoutFolder **)this + 13));
  SysFreeString(*((BSTR *)this + 12));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
