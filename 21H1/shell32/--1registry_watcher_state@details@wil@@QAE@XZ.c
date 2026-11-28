/*
 * XREFs of ??1registry_watcher_state@details@wil@@QAE@XZ @ 0x69D08F6B
 * Callers:
 *     ??_Gregistry_watcher_state@details@wil@@QAEPAXI@Z @ 0x69D09331 (--_Gregistry_watcher_state@details@wil@@QAEPAXI@Z.c)
 * Callees:
 *     ??1?$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@XZ @ 0x699064D8 (--1-$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

void __thiscall wil::details::registry_watcher_state::~registry_watcher_state(
        wil::details::registry_watcher_state *this)
{
  int (__cdecl *v2)(PTP_WAIT); // [esp+8h] [ebp-18h] BYREF
  LSTATUS (__stdcall *v3)(HKEY); // [esp+Ch] [ebp-14h] BYREF

  if ( *((_DWORD *)this + 20) )
  {
    v3 = (LSTATUS (__stdcall *)(HKEY))*((_DWORD *)this + 20);
    v2 = wil::details::DestroyThreadPoolWait<0>::Destroy;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  if ( *((_DWORD *)this + 19) )
  {
    v2 = (int (__cdecl *)(PTP_WAIT))*((_DWORD *)this + 19);
    v3 = (LSTATUS (__stdcall *)(HKEY))wil::details::CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v2);
  }
  if ( *((_DWORD *)this + 18) )
  {
    v2 = (int (__cdecl *)(PTP_WAIT))*((_DWORD *)this + 18);
    v3 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v2);
  }
  wistd::function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::~function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>(this);
}
