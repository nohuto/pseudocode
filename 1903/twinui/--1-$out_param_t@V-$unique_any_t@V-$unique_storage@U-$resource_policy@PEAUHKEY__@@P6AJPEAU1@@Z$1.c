/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1801CE0E8
 * Callers:
 *     __lambda_5381bfbbc525e268aea1fb7d08f2526f_::operator()_::_1_::dtor$0 @ 0x180343EA4 (__lambda_5381bfbbc525e268aea1fb7d08f2526f_--operator()_--_1_--dtor$0.c)
 *     __lambda_5381bfbbc525e268aea1fb7d08f2526f_::operator()_::_1_::dtor$1 @ 0x180343EB0 (__lambda_5381bfbbc525e268aea1fb7d08f2526f_--operator()_--_1_--dtor$1.c)
 *     _GetAllowedOverrideFolderParsingName_::_1_::dtor$1 @ 0x180345B6A (_GetAllowedOverrideFolderParsingName_--_1_--dtor$1.c)
 *     _TryCheckAndOpenRestrictionKey_::_1_::dtor$1 @ 0x18035249D (_TryCheckAndOpenRestrictionKey_--_1_--dtor$1.c)
 *     _TryGetRestrictionAccessHKEY_::_1_::dtor$2 @ 0x18035266D (_TryGetRestrictionAccessHKEY_--_1_--dtor$2.c)
 *     _TryGetRestrictionAccessHKEYWorker_::_1_::dtor$1 @ 0x1803527EF (_TryGetRestrictionAccessHKEYWorker_--_1_--dtor$1.c)
 *     _TryGetRestrictionAccessHKEYWorker_::_1_::dtor$2 @ 0x1803527FB (_TryGetRestrictionAccessHKEYWorker_--_1_--dtor$2.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180055484 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

void __fastcall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>>(
        wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t> > > > *this)
{
  if ( this->replace )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      this->wrapper,
      this->pRaw);
}
