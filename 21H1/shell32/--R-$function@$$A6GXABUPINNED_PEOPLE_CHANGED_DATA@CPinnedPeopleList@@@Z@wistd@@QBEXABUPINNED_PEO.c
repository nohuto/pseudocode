/*
 * XREFs of ??R?$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QBEXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z @ 0x69B3711F
 * Callers:
 *     ??$InternalCallback@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@QAEXPBUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@K@Z @ 0x69B369AD (--$InternalCallback@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@-$wnf_subscription_state@UPI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall wistd::function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::operator()(
        _DWORD *this,
        void *a2)
{
  int v2; // edi

  v2 = this[16];
  if ( !v2 )
    __fastfail(7u);
  return (*(int (__thiscall **)(int, void *))(*(_DWORD *)v2 + 16))(v2, a2);
}
