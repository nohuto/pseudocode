/*
 * XREFs of ?_RegisterUnregisterApp@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGI_N@Z @ 0x180435318
 * Callers:
 *     ?ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z @ 0x1804338F0 (-ReRegisterApp@CLockScreenApplicationManagerBase@@UEAAJPEBG@Z.c)
 *     ?_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAPEBGI_N@Z @ 0x180435474 (-_RegisterUnregisterApps@CLockScreenApplicationManagerBase@@IEAAXW4LOCK_SCREEN_APPLICATION_CAPAB.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_SSSd @ 0x18043640C (WPP_SF_SSSd.c)
 *     WPP_SF_SSSdd @ 0x180436520 (WPP_SF_SSSdd.c)
 */

void __fastcall CLockScreenApplicationManagerBase::_RegisterUnregisterApp(
        CLockScreenApplicationManagerBase *this,
        __int64 lsac,
        const wchar_t *pszAppId,
        unsigned int uiOrder,
        bool fUnregister)
{
  int v7; // ebx
  int v8; // eax
  const _GUID *v9; // r8
  const wchar_t *_a4; // rax
  const wchar_t *v11; // r9
  const wchar_t *v12; // rax
  const wchar_t *v13; // r9

  v7 = lsac;
  v8 = this->SetRegisteredApp(this, (LOCK_SCREEN_APPLICATION_CAPABILITIES)lsac, 0LL, pszAppId, uiOrder, fUnregister);
  v9 = (const _GUID *)(unsigned int)v8;
  if ( v8 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0 )
    {
      if ( v7 == 1 )
      {
        v12 = L"Tile";
      }
      else if ( v7 == 2 )
      {
        v12 = L"Badge";
      }
      else
      {
        v12 = L"Alarm";
        if ( v7 != 16 )
          v12 = L"Unknown";
      }
      v13 = L"unregister";
      if ( !fUnregister )
        v13 = L"register";
      WPP_SF_SSSdd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        (unsigned __int16)L"register",
        v9,
        v13,
        v12,
        pszAppId,
        uiOrder,
        (int)v9);
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    if ( v7 == 1 )
    {
      _a4 = L"Tile";
    }
    else if ( v7 == 2 )
    {
      _a4 = L"Badge";
    }
    else
    {
      _a4 = L"Alarm";
      if ( v7 != 16 )
        _a4 = L"Unknown";
    }
    v11 = L"unregistered";
    if ( !fUnregister )
      v11 = L"registered";
    WPP_SF_SSSd(*((_QWORD *)WPP_GLOBAL_Control + 2), (unsigned __int16)L"registered", v9, v11, _a4, pszAppId, uiOrder);
  }
}
