/*
 * XREFs of ??0CPublishedItemEnumerator@@QAE@PAUHWND__@@KPAVCPublishedItemsFolder@@@Z @ 0x69B48792
 * Callers:
 *     ?EnumObjects@CPublishedItemsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z @ 0x69B48EF0 (-EnumObjects@CPublishedItemsFolder@@UAGJPAUHWND__@@KPAPAUIEnumIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

CPublishedItemEnumerator *__thiscall CPublishedItemEnumerator::CPublishedItemEnumerator(
        CPublishedItemEnumerator *this,
        HWND a2,
        unsigned int a3,
        struct CPublishedItemsFolder *a4)
{
  *((_DWORD *)this + 3) = a2;
  *((_DWORD *)this + 4) = a3;
  *((_DWORD *)this + 8) = a4;
  *(_DWORD *)this = &CPublishedItemEnumerator::`vftable'{for `IEnumIDList'};
  *((_DWORD *)this + 1) = &CPublishedItemEnumerator::`vftable'{for `IFolderFilter'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 11) = 0;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(*((_DWORD *)this + 8) + 12) + 4))(
    *(_DWORD *)(**(_DWORD **)(*((_DWORD *)this + 8) + 12) + 4),
    *(_DWORD *)(*((_DWORD *)this + 8) + 12));
  return this;
}
