/*
 * XREFs of ??1CFSDropTarget@@EAE@XZ @ 0x6996AE84
 * Callers:
 *     ??_ECFSDropTarget@@EAEPAXI@Z @ 0x6996AE60 (--_ECFSDropTarget@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFSDropTarget::~CFSDropTarget(CFSDropTarget *this)
{
  *(_DWORD *)this = &CFSDropTarget::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CFSDropTarget::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 3) = &CFSDropTarget::`vftable'{for `IEnterpriseDropTarget'};
  SafeRelease<IFolderFilter>((int *)this + 8);
  SafeRelease<ICapabilities>((int *)this + 20);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 5) + 8))(
    *(_DWORD *)(**((_DWORD **)this + 5) + 8),
    *((_DWORD *)this + 5));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 104);
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
