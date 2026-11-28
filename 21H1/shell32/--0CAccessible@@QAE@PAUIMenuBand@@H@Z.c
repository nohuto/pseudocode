/*
 * XREFs of ??0CAccessible@@QAE@PAUIMenuBand@@H@Z @ 0x69CDC801
 * Callers:
 *     ?_GetAccessibleItem@CAccessible@@AAEJHPAPAUIDispatch@@@Z @ 0x69CDCFC7 (-_GetAccessibleItem@CAccessible@@AAEJHPAPAUIDispatch@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??0ISyncProviderChangeNotify@@QAE@XZ @ 0x69CB14A8 (--0ISyncProviderChangeNotify@@QAE@XZ.c)
 */

CAccessible *__thiscall CAccessible::CAccessible(CAccessible *this, struct IMenuBand *a2, int a3)
{
  unsigned int v4; // eax

  ISyncProviderChangeNotify::ISyncProviderChangeNotify(this);
  ISyncProviderChangeNotify::ISyncProviderChangeNotify((CAccessible *)((char *)this + 4));
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 13) = 0;
  v4 = *((_DWORD *)this + 18) & 0xFFFFFFF9;
  *(_DWORD *)this = &CAccessible::`vftable'{for `IAccessible'};
  *((_DWORD *)this + 1) = &CAccessible::`vftable'{for `IEnumVARIANT'};
  *((_DWORD *)this + 18) = v4 | 8;
  *((_DWORD *)this + 2) = &CAccessible::`vftable'{for `IOleWindow'};
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 14) = a3;
  *((_DWORD *)this + 12) = a2;
  if ( a2 )
    ((void (__thiscall *)(ULONG (__stdcall *)(IMenuBand *), struct IMenuBand *))a2->lpVtbl->AddRef)(
      a2->lpVtbl->AddRef,
      a2);
  return this;
}
