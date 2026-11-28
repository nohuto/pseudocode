/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PAXP6GXPAX@Z$1?ReleaseMutex@details@wil@@YGX0@ZU?$integral_constant@I$01@wistd@@PAXPAX$0A@$$T@details@wil@@@details@wil@@@wil@@QAE@XZ @ 0x6996E880
 * Callers:
 *     ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SGJPBDPAPAV123@@Z @ 0x6990CBE8 (-Acquire@-$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SGJPBDPA.c)
 *     ?InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x699A01AE (-InternalModify@CPinnedList@@IAEJPBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedLis.c)
 *     ?ConsolidateNewMenuExtensions@@YGJXZ @ 0x69C763EC (-ConsolidateNewMenuExtensions@@YGJXZ.c)
 *     ?ShouldUpdateExtCache@CNewMenu@@AAE_NXZ @ 0x69C78ED9 (-ShouldUpdateExtCache@CNewMenu@@AAE_NXZ.c)
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

int __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned int,2>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__stdcall *)(void *),&void wil::details::ReleaseMutex(void *),wistd::integral_constant<unsigned int,2>,void *,void *,0,std::nullptr_t>>>(
        int *this)
{
  int result; // eax
  void (__stdcall *v2)(HANDLE, void *); // [esp+4h] [ebp-18h] BYREF
  int v3; // [esp+8h] [ebp-14h] BYREF

  result = *this;
  if ( *this )
  {
    v3 = *this;
    v2 = wil::details::ReleaseMutex;
    return wistd::invoke<int (__stdcall *)(void *),void * &>(&v2, &v3);
  }
  return result;
}
