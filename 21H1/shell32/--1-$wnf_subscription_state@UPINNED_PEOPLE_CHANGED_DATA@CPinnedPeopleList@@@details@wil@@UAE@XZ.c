/*
 * XREFs of ??1?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@UAE@XZ @ 0x69B36F7F
 * Callers:
 *     ??_G?$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@UAEPAXI@Z @ 0x69B37150 (--_G-$wnf_subscription_state@UPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@details@wil@@UAEPAX.c)
 * Callees:
 *     ??1?$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@XZ @ 0x699064D8 (--1-$function@$$A6GXABUPINNED_PEOPLE_CHANGED_DATA@CPinnedPeopleList@@@Z@wistd@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?close_reset@?$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1?RtlUnsubscribeWnfNotificationWaitForCompletion@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@SGXPAU_WNF_USER_SUBSCRIPTION@@@Z @ 0x69B38658 (-close_reset@-$resource_policy@PAU_WNF_USER_SUBSCRIPTION@@P6GJPAU1@@Z$1-RtlUnsubscribeWnfNotific.c)
 */

int __thiscall wil::details::wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>::~wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>(
        _DWORD *this)
{
  int result; // eax
  _DWORD (__stdcall *v3)(_DWORD); // [esp+8h] [ebp-14h] BYREF
  int v4; // [esp+Ch] [ebp-10h] BYREF

  *this = &wil::details::wnf_subscription_state<CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA>::`vftable';
  if ( this[1] )
    wil::details::resource_policy<_WNF_USER_SUBSCRIPTION *,long (__stdcall *)(_WNF_USER_SUBSCRIPTION *),&long RtlUnsubscribeWnfNotificationWaitForCompletion(_WNF_USER_SUBSCRIPTION *),wistd::integral_constant<unsigned int,0>,_WNF_USER_SUBSCRIPTION *,_WNF_USER_SUBSCRIPTION *,0,std::nullptr_t>::close_reset();
  this[1] = 0;
  wistd::function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>::~function<void __stdcall (CPinnedPeopleList::PINNED_PEOPLE_CHANGED_DATA const &)>(this + 2);
  *this = &wil::details::wnf_subscription_state_base::`vftable';
  result = this[1];
  if ( result )
  {
    v4 = this[1];
    v3 = RtlUnsubscribeWnfNotificationWaitForCompletion;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v3, &v4);
  }
  return result;
}
