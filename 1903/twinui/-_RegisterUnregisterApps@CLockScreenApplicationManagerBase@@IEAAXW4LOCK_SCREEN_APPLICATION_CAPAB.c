/*
 * XREFs of ?_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAPEBGI_N@Z @ 0x180435474
 * Callers:
 *     ?ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x1804338F0 (-ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z @ 0x180435318 (-_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABI.c)
 */

void __fastcall CLockScreenApplicationManagerBase::_RegisterUnregisterApps(
        CLockScreenApplicationManagerBase *this,
        unsigned int lsac,
        const wchar_t **rgpszAppIds,
        unsigned int cAppIds,
        bool fUnregister)
{
  unsigned int i; // ebx

  if ( cAppIds )
  {
    for ( i = 0; i < cAppIds; ++i )
    {
      if ( *rgpszAppIds )
        CLockScreenApplicationManagerBase::_RegisterUnregisterApp(this, lsac, *rgpszAppIds, i, fUnregister);
      ++rgpszAppIds;
    }
  }
}
