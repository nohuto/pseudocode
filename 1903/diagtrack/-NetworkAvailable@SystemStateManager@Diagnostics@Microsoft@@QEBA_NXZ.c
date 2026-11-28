/*
 * XREFs of ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18008D7F8
 * Callers:
 *     ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ @ 0x1801FFA2C (-GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180235348 (-IsProxyOverrideInUse@ProxyConfig@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::SystemStateManager::NetworkAvailable(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  return *((_BYTE *)this + 223)
      || Microsoft::Diagnostics::ProxyConfig::IsProxyOverrideInUse((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 296))
      || *((_BYTE *)this + 220) != 0;
}
