/*
 * XREFs of _Microsoft::Diagnostics::TenantManager::TenantManager_::_1_::dtor$0 @ 0x1801DDC7E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::TenantManager::TenantManager_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return std::map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>>::~map<std::wstring,std::unique_ptr<Microsoft::Diagnostics::Tenant>>(*(_QWORD *)(a2 + 112));
}
