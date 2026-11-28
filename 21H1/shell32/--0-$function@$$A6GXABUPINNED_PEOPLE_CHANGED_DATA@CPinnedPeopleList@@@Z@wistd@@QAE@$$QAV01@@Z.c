/*
 * XREFs of ??0?$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@$$QAV01@@Z @ 0x69B36EB3
 * Callers:
 *     ??$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YGJABU_WNF_STATE_NAME@@$$QAV?$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@KPAPAU?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@01@@Z @ 0x69B36C48 (--$make_wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@YGJA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall wistd::function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>(
        _DWORD *this,
        int a2)
{
  if ( *(_DWORD *)(a2 + 64) )
  {
    this[16] = this + 2;
    (*(void (__thiscall **)(_DWORD, _DWORD *))(**(_DWORD **)(a2 + 64) + 8))(*(_DWORD *)(a2 + 64), this + 2);
    (*(void (__thiscall **)(_DWORD))(**(_DWORD **)(a2 + 64) + 12))(*(_DWORD *)(a2 + 64));
    *(_DWORD *)(a2 + 64) = 0;
  }
  else
  {
    this[16] = 0;
  }
  return this;
}
