/*
 * XREFs of ??1CControlPanelEnum@@AAE@XZ @ 0x698D7432
 * Callers:
 *     ?Release@CControlPanelEnum@@UAGKXZ @ 0x698D7400 (-Release@CControlPanelEnum@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UIUICommand@@V?$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ @ 0x698C2FE6 (-Destroy@-$CDPA_Base@UIUICommand@@V-$CTContainer_PolicyUnOwned@UIUICommand@@@@@@QAEHXZ.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     ?CPLD_Destroy@@YGXPAUControlData@@@Z @ 0x69946475 (-CPLD_Destroy@@YGXPAUControlData@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CControlPanelEnum::~CControlPanelEnum(CControlPanelEnum *this)
{
  HDPA *v2; // edi
  int v3; // ecx
  struct ControlData *v4; // [esp+0h] [ebp-1Ch]

  *(_DWORD *)this = &CControlPanelEnum::`vftable'{for `IEnumIDList'};
  *((_DWORD *)this + 1) = &CControlPanelEnum::`vftable'{for `IPrivateEnumFlags'};
  CPLD_Destroy(v4);
  v2 = (HDPA *)((char *)this + 76);
  if ( *((_DWORD *)this + 19) )
  {
    DPA_DestroyCallback(*v2, ControlPanelEnum_ReleaseModuleReference, 0);
    *v2 = 0;
  }
  v3 = *((_DWORD *)this + 9);
  *((_DWORD *)this + 9) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  if ( *v2 )
    CDPA_Base<IUICommand,CTContainer_PolicyUnOwned<IUICommand>>::Destroy(v2);
}
