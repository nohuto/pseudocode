/*
 * XREFs of ??_ECTasksFolderCallback@@EAEPAXI@Z @ 0x69B82A08
 * Callers:
 *     ??_ECTasksFolderCallback@@GBA@AEPAXI@Z @ 0x699AE880 (--_ECTasksFolderCallback@@GBA@AEPAXI@Z.c)
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MAE@XZ @ 0x698F39D7 (--1CBaseShellFolderViewCB@@MAE@XZ.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

CTasksFolderCallback *__thiscall CTasksFolderCallback::`vector deleting destructor'(
        CTasksFolderCallback *this,
        char a2)
{
  *(_DWORD *)this = &CTasksFolderCallback::`vftable'{for `IShellFolderViewCB'};
  *((_DWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_DWORD *)this + 2) = &CTasksFolderCallback::`vftable'{for `IFolderViewSettings'};
  *((_DWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_DWORD *)this + 4) = &CTasksFolderCallback::`vftable'{for `CObjectWithSite'};
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
