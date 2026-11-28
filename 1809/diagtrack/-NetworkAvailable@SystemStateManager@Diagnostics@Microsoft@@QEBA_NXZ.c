/*
 * XREFs of ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A0A8C
 * Callers:
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801F5E6C (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18021AD30 (-IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::SystemStateManager::NetworkAvailable(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  return *((_BYTE *)this + 223)
      || Microsoft::Diagnostics::ProxyConfig::IsProxyOverrideInUse((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 296))
      || *((_BYTE *)this + 220) != 0;
}
