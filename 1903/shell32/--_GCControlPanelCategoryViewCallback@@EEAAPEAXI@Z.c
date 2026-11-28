/*
 * XREFs of ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z @ 0x1803546D4
 * Callers:
 *     ??_ECControlPanelCategoryViewCallback@@GCA@EAAPEAXI@Z @ 0x18011F2D0 (--_ECControlPanelCategoryViewCallback@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CControlPanelCategoryFolder@@UEAAKXZ @ 0x1800ED8D0 (-Release@CControlPanelCategoryFolder@@UEAAKXZ.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x1800F9C1C (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 */

CControlPanelCategoryViewCallback *__fastcall CControlPanelCategoryViewCallback::`scalar deleting destructor'(
        CControlPanelCategoryViewCallback *this,
        char a2)
{
  *(_QWORD *)this = &CControlPanelCategoryViewCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CControlPanelCategoryViewCallback::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBaseShellFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `CObjectWithSite'};
  CControlPanelCategoryFolder::Release(*((CControlPanelCategoryFolder **)this + 10));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
