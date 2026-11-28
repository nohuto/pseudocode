/*
 * XREFs of _SessionIdStore::OpenSessionIdStoreKeyForPayloadType_::_1_::dtor$1 @ 0x1800927EB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800255D4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 */

LSTATUS __fastcall SessionIdStore::OpenSessionIdStoreKeyForPayloadType_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  LSTATUS result; // eax

  result = *(_DWORD *)(a2 + 80) & 1;
  if ( result )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    return wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(*(HKEY **)(a2 + 96));
  }
  return result;
}
