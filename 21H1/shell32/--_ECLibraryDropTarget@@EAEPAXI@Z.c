/*
 * XREFs of ??_ECLibraryDropTarget@@EAEPAXI@Z @ 0x69CA33AF
 * Callers:
 *     ??_ECLibraryDropTarget@@G3AEPAXI@Z @ 0x699B3ED0 (--_ECLibraryDropTarget@@G3AEPAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CIDLDropTarget@@MAE@XZ @ 0x69C257A9 (--1CIDLDropTarget@@MAE@XZ.c)
 */

CLibraryDropTarget *__thiscall CLibraryDropTarget::`vector deleting destructor'(CLibraryDropTarget *this, char a2)
{
  *(_DWORD *)this = &CLibraryDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 1) = &CLibraryDropTarget::`vftable'{for `CObjectWithSite'};
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 11);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 12);
  CIDLDropTarget::~CIDLDropTarget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
