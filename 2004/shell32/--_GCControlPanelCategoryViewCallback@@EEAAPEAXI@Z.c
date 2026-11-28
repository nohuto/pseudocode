/*
 * XREFs of ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z @ 0x1803872D8
 * Callers:
 *     ??_ECControlPanelCategoryViewCallback@@GCA@EAAPEAXI@Z @ 0x180132320 (--_ECControlPanelCategoryViewCallback@@GCA@EAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CControlPanelCategoryFolder@@UEAAKXZ @ 0x1800E8670 (-Release@CControlPanelCategoryFolder@@UEAAKXZ.c)
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ @ 0x180106814 (--1CBaseShellFolderViewCB@@MEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111FFC (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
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
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
