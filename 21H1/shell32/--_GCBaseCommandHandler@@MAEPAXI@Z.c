/*
 * XREFs of ??_GCBaseCommandHandler@@MAEPAXI@Z @ 0x69D0E4F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QAE@XZ @ 0x6996F0D9 (--1-$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskM.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CBaseCommandHandler *__thiscall CBaseCommandHandler::`scalar deleting destructor'(CBaseCommandHandler *this, char a2)
{
  HANDLE ProcessHeap; // eax

  *(_DWORD *)this = &CBaseCommandHandler::`vftable'{for `IPopupCommandHandler'};
  *((_DWORD *)this + 1) = &CBaseCommandHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPopupCommand>'};
  CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)this + 4);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return this;
}
