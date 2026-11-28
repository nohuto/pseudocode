/*
 * XREFs of ??_GCCommonPlacesViewCB@@EAEPAXI@Z @ 0x69B10CA4
 * Callers:
 *     ??_ECCommonPlacesViewCB@@GBA@AEPAXI@Z @ 0x699ACC00 (--_ECCommonPlacesViewCB@@GBA@AEPAXI@Z.c)
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MAE@XZ @ 0x698F39D7 (--1CBaseShellFolderViewCB@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CCommonPlacesViewCB *__thiscall CCommonPlacesViewCB::`scalar deleting destructor'(CCommonPlacesViewCB *this, char a2)
{
  *(_DWORD *)this = &CCommonPlacesViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CCommonPlacesViewCB::`vftable'{for `CObjectWithSite'};
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
