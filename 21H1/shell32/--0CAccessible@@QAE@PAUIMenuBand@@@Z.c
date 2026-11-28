/*
 * XREFs of ??0CAccessible@@QAE@PAUIMenuBand@@@Z @ 0x69CDC78E
 * Callers:
 *     ?QueryService@CMenuBand@@UAGJABU_GUID@@0PAPAX@Z @ 0x698CEA60 (-QueryService@CMenuBand@@UAGJABU_GUID@@0PAPAX@Z.c)
 *     ?_DefWindowProcMB@CMenuToolbarBase@@MAEJPAUHWND__@@IIJ@Z @ 0x69CDF630 (-_DefWindowProcMB@CMenuToolbarBase@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0ISyncProviderChangeNotify@@QAE@XZ @ 0x69CB14A8 (--0ISyncProviderChangeNotify@@QAE@XZ.c)
 */

CAccessible *__thiscall CAccessible::CAccessible(CAccessible *this, struct IMenuBand *a2)
{
  unsigned int v3; // eax

  ISyncProviderChangeNotify::ISyncProviderChangeNotify(this);
  ISyncProviderChangeNotify::ISyncProviderChangeNotify((CAccessible *)((char *)this + 4));
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 13) = 0;
  v3 = *((_DWORD *)this + 18) & 0xFFFFFFF5;
  *(_DWORD *)this = &CAccessible::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 1) = &CAccessible::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 2) = &CAccessible::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 18) = v3 | 4;
  *((_DWORD *)this + 12) = a2;
  if ( a2 )
    ((void (__thiscall *)(ULONG (__stdcall *)(IMenuBand *), struct IMenuBand *))a2->lpVtbl->AddRef)(
      a2->lpVtbl->AddRef,
      a2);
  return this;
}
