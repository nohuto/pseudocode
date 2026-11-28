/*
 * XREFs of ?AddRefCurrentModule@details@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1802907AC
 * Callers:
 *     ??$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$unique_ptr@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@U?$default_delete@$$CBV?$cloud_store_watcher_t@UICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@VCloudStoreDataWatcher@2345@VCloudStoreDataChangedEventArgs@2345@@details@wil@@@std@@@std@@AEBVcloud_store_subscription_parameters@1@PEBU?$ItemReference@URadialControllerSettings@Input@Data@Windows@@@Platform@Data@Windows@@V?$function@$$A6AXAEAV?$cloud_store_notification@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z@3@@Z @ 0x18028D1AC (--$subscribe_internal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$u.c)
 * Callees:
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180192C04 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=2
wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (__cdecl*)(HINSTANCE__ *),&FreeLibrary,wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t> > > *__fastcall wil::details::AddRefCurrentModule(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (__cdecl*)(HINSTANCE__ *),&FreeLibrary,wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t> > > *result)
{
  const char *v2; // r9
  HINSTANCE__ *v3; // r14
  HINSTANCE__ *m_ptr; // rbp
  DWORD LastError; // ebx
  HMODULE v8; // [rsp+38h] [rbp-30h] BYREF
  char v9; // [rsp+40h] [rbp-28h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  result->m_ptr = 0LL;
  v8 = 0LL;
  v9 = 1;
  if ( !GetModuleHandleExW(4u, (LPCWSTR)&CLSID_OpenControlPanel, &v8) )
    wil::details::in1diag3::_Throw_GetLastError(retaddr, 0x44u, "internal\\sdk\\inc\\wil\\clouddata.h", v2);
  if ( v9 )
  {
    v3 = v8;
    m_ptr = result->m_ptr;
    if ( result->m_ptr )
    {
      LastError = GetLastError();
      FreeLibrary(m_ptr);
      SetLastError(LastError);
    }
    result->m_ptr = v3;
  }
  return result;
}
