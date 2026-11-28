/*
 * XREFs of ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x18003EBC0
 * Callers:
 *     _lambda_ddcefea7878e6484114263dea8b747c1_::operator() @ 0x1800BAB48 (_lambda_ddcefea7878e6484114263dea8b747c1_--operator().c)
 *     __lambda_ddcefea7878e6484114263dea8b747c1_::operator()_::_1_::dtor$0 @ 0x1800BAC04 (__lambda_ddcefea7878e6484114263dea8b747c1_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(HKEY *this)
{
  HKEY v1; // rcx

  v1 = *this;
  if ( v1 )
    RegCloseKey(v1);
}
