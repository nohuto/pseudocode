/*
 * XREFs of ??1CDeskHtmlProp@@EAE@XZ @ 0x69C7C8AD
 * Callers:
 *     ??_GCDeskHtmlProp@@EAEPAXI@Z @ 0x69C7C940 (--_GCDeskHtmlProp@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CDeskHtmlProp::~CDeskHtmlProp(CDeskHtmlProp *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CDeskHtmlProp::`vftable'{for `CObjectCLSID'};
  v2 = *((_DWORD *)this + 10);
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 5) = &CDeskHtmlProp::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 6) = &CDeskHtmlProp::`vftable'{for `IShellExtInit'};
  *((_DWORD *)this + 7) = &CDeskHtmlProp::`vftable'{for `IBasePropPage'};
  *((_DWORD *)this + 8) = &CDeskHtmlProp::`vftable'{for `IPropertyBag'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  if ( *((int *)this + 11) >= 0 )
    OleUninitialize();
  *(_DWORD *)this = &CObjectCLSID::`vftable';
}
