/*
 * XREFs of ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803FFF98
 * Callers:
 *     UserAssocSet @ 0x180401154 (UserAssocSet.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x1800562D4 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1803FF280 (-AreAppDefaultsRestricted@@YA_NPEBGW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     ?_SetUserChoiceAndHash@@YAJPEBG0@Z @ 0x180400648 (-_SetUserChoiceAndHash@@YAJPEBG0@Z.c)
 *     CreatePerUserProtocolIdentifier @ 0x18040083C (CreatePerUserProtocolIdentifier.c)
 */

HRESULT __fastcall SetUserAssoc(
        UASET extOrProtocol,
        wchar_t *setProgId,
        const wchar_t *makeDefaultFlags,
        wil::ReportingKind set)
{
  bool v6; // di
  HRESULT result; // eax
  Microsoft::WRL::Details::Dummy v8; // r8
  Windows::ApplicationModel::Actions::IActionExecutionBroker *ptr; // rbx
  __int64 v10; // rax
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Actions::IActionExecutionBroker> spActionExecutionBroker; // [rsp+30h] [rbp-40h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > key; // [rsp+38h] [rbp-38h] BYREF
  wchar_t *strRef; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v14; // [rsp+48h] [rbp-28h] BYREF

  strRef = setProgId;
  v6 = setProgId && *setProgId == 46;
  if ( !AreAppDefaultsRestricted(setProgId, set, (unsigned __int64)makeDefaultFlags) )
  {
    result = _SetUserChoiceAndHash(setProgId, makeDefaultFlags);
    if ( result < 0 )
      return result;
    if ( !v6 )
    {
      Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&key);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &key,
        0LL);
      if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, setProgId, 0, 0x20019u, &key.m_ptr) )
        CreatePerUserProtocolIdentifier(setProgId);
      spActionExecutionBroker.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActionExecutionBroker);
      if ( CoCreateInstance(
             &GUID_2b32ecc3_c3bb_4701_82bb_eb7fe370d999,
             0LL,
             1u,
             &GUID_515fed51_6f4d_45cb_845f_148f7765e829,
             (LPVOID *)&spActionExecutionBroker.ptr_) >= 0 )
      {
        ptr = spActionExecutionBroker.ptr_;
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v14, (const wchar_t **)&strRef, v8);
        ptr->SyncAssoc(ptr, *(HSTRING__ **)(v10 + 24));
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spActionExecutionBroker);
      Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey((Windows::Internal::AssignedAccess::RegistryKey *)&key);
    }
  }
  return 0;
}
