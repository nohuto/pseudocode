/*
 * XREFs of ??1RegistryKey@Common@@QEAA@XZ @ 0x1800DD29C
 * Callers:
 *     ?LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x1800079D0 (-LookupDisplayName@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18000B1EC (-LookupMoniker@AppContainerRegistration@@SAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z @ 0x18001FE8C (-CheckIfProgIdExistsForUser@@YAJAEAVRegistryKey@Common@@PEAXAEA_N@Z.c)
 * Callees:
 *     RegCloseKey @ 0x180033BB0 (RegCloseKey.c)
 */

void __fastcall Common::RegistryKey::~RegistryKey(HKEY *this)
{
  HKEY v1; // rcx

  v1 = *this;
  if ( (unsigned __int64)v1 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v1);
}
