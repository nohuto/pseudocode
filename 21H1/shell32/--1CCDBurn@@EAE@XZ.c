/*
 * XREFs of ??1CCDBurn@@EAE@XZ @ 0x6996DD55
 * Callers:
 *     ?Release@CCDBurn@@UAGKXZ @ 0x6996DD20 (-Release@CCDBurn@@UAGKXZ.c)
 *     ??_ECCDBurn@@EAEPAXI@Z @ 0x6996EEE0 (--_ECCDBurn@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCDBurn::~CCDBurn(CCDBurn *this)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 150);
  *(_DWORD *)this = &CCDBurn::`vftable'{for `CObjectWithSite'};
  *((_DWORD *)this + 2) = &CCDBurn::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 3) = &CCDBurn::`vftable'{for `IContextMenu'};
  *((_DWORD *)this + 4) = &CCDBurn::`vftable'{for `IShellPropSheetExt'};
  *((_DWORD *)this + 5) = &CCDBurn::`vftable'{for `IDropTarget'};
  *((_DWORD *)this + 6) = &CCDBurn::`vftable'{for `IPersistFile'};
  *((_DWORD *)this + 7) = &CCDBurn::`vftable'{for `ICDBurn'};
  *((_DWORD *)this + 8) = &CCDBurn::`vftable'{for `ICDBurnPriv'};
  *((_DWORD *)this + 9) = &CCDBurn::`vftable'{for `IPersistPropertyBag'};
  *((_DWORD *)this + 10) = &CCDBurn::`vftable'{for `IDriveFolderExt'};
  *((_DWORD *)this + 11) = &CCDBurn::`vftable'{for `INamespaceWalkCB'};
  *((_DWORD *)this + 12) = &CCDBurn::`vftable'{for `IWizardSite'};
  *((_DWORD *)this + 13) = &CCDBurn::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 14) = &CCDBurn::`vftable'{for `IQueryCancelAutoPlay'};
  *((_DWORD *)this + 15) = &CCDBurn::`vftable'{for `IShellServiceObject'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  CoTaskMemFree(*((LPVOID *)this + 147));
  if ( *((_DWORD *)this + 205) )
    CloseHandle(*((HANDLE *)this + 205));
  *(_DWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((ElementWrapper **)this + 1);
}
