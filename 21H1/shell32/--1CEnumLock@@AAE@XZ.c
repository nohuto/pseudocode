/*
 * XREFs of ??1CEnumLock@@AAE@XZ @ 0x69C2779B
 * Callers:
 *     ?Release@CEnumLock@@QAEJXZ @ 0x69C29926 (-Release@CEnumLock@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?Release@CEventResult@@QAEKXZ @ 0x6996CCD6 (-Release@CEventResult@@QAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CEnumLock::~CEnumLock(CEnumLock *this)
{
  CEventResult *v2; // ecx
  struct _DPA *v3; // eax
  int v4; // ecx

  v2 = (CEventResult *)*((_DWORD *)this + 4);
  if ( v2 )
    CEventResult::Release(v2);
  v3 = (struct _DPA *)*((_DWORD *)this + 2);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, DPA_ILFreeCB<void>, 0);
    *((_DWORD *)this + 2) = 0;
  }
  v4 = *((_DWORD *)this + 1);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), *((_DWORD *)this + 1));
}
