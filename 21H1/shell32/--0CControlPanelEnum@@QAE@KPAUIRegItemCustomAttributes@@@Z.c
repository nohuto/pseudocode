/*
 * XREFs of ??0CControlPanelEnum@@QAE@KPAUIRegItemCustomAttributes@@@Z @ 0x698D7A44
 * Callers:
 *     ?CControlPanelEnum_CreateInstance@@YGJKPAUIRegItemCustomAttributes@@ABU_GUID@@PAPAX@Z @ 0x698D7362 (-CControlPanelEnum_CreateInstance@@YGJKPAUIRegItemCustomAttributes@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CControlPanelEnum *__thiscall CControlPanelEnum::CControlPanelEnum(
        CControlPanelEnum *this,
        unsigned int a2,
        struct IRegItemCustomAttributes *a3)
{
  int v4; // ecx

  *((_DWORD *)this + 3) = a2;
  *(_DWORD *)this = &CControlPanelEnum::`vftable'{for `IEnumIDList'};
  *((_DWORD *)this + 1) = &CControlPanelEnum::`vftable'{for `IPrivateEnumFlags'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_WORD *)this + 16) = 0;
  *((_DWORD *)this + 9) = a3;
  *((_DWORD *)this + 19) = 0;
  memset((char *)this + 40, 0, 0x24u);
  v4 = *((_DWORD *)this + 9);
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), *((_DWORD *)this + 9));
  return this;
}
