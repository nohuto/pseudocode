/*
 * XREFs of ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x18000DB98
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z @ 0x18000DAD0 (--$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncInte.c)
 * Callees:
 *     ?_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ @ 0x180028A6C (-_LoadProvidersFromRegistry@CSyncIntegrationManager@@AEAAJXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180033C88 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     McTemplateU0 @ 0x180102DDC (McTemplateU0.c)
 */

__int64 __fastcall CSyncIntegrationManager::RuntimeClassInitialize(CSyncIntegrationManager *this)
{
  int ProvidersFromRegistry; // edi
  __int64 v4; // rax
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(this, &Shell32_SyncIntegration_Manager_Initialize_Start);
  ProvidersFromRegistry = -2147467259;
  if ( *((_QWORD *)this + 22) )
  {
    ProvidersFromRegistry = CSyncIntegrationManager::_LoadProvidersFromRegistry(this);
    if ( ProvidersFromRegistry >= 0 )
    {
      if ( (int)SHRegGetDWORD(
                  HKEY_LOCAL_MACHINE,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
                  L"TestCacheTimeout",
                  &v6) >= 0 )
        *((_QWORD *)this + 16) = v6;
      if ( (int)SHRegGetDWORD(
                  HKEY_LOCAL_MACHINE,
                  L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncIntegration",
                  L"TestCacheMaxEntries",
                  &v5) >= 0 )
      {
        v4 = 128LL;
        if ( v5 < 0x80 )
          v4 = v5;
        *((_QWORD *)this + 17) = v4;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(this, &Shell32_SyncIntegration_Manager_Initialize_Stop);
  return (unsigned int)ProvidersFromRegistry;
}
