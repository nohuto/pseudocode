/*
 * XREFs of ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1804354E8
 * Callers:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z @ 0x180434128 (-_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_.c)
 *     ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPEAPEAG2@Z @ 0x180435670 (-_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804357A8 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 * Callees:
 *     CoTaskMemFree_0 @ 0x1800AED6D (CoTaskMemFree_0.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x18015FDB4 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     WPP_SF_Sd @ 0x1802A8494 (WPP_SF_Sd.c)
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x180435EEC (-_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_RemoveAppByAppId(
        CLockScreenApplicationManagerBase *this,
        HKEY hKey,
        LOCK_SCREEN_APPLICATION_CAPABILITIES type,
        const wchar_t *pszAppId,
        wchar_t **ppszPackageFullName)
{
  int _a2; // ebx
  _QWORD *v9; // rcx
  USHORT v10; // dx
  int updated; // eax
  int v12; // r15d
  LSTATUS v13; // eax
  CLockScreenApplicationManagerBase *v14; // rcx

  if ( ppszPackageFullName )
  {
    _a2 = SHRegAllocData(hKey, pszAppId, L"PackageFullName", 2u, (void **)ppszPackageFullName);
    if ( _a2 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
      {
        v10 = 38;
LABEL_12:
        WPP_SF_Sd(v9[2], v10, WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids, (const _GUID *)pszAppId, _a2);
        goto LABEL_23;
      }
      goto LABEL_23;
    }
  }
  updated = CLockScreenApplicationManagerBase::_UpdateWPNPlatform(this, type, pszAppId, 0);
  _a2 = updated;
  v12 = updated;
  if ( updated < 0 && updated != -2147024894 && updated != -2147023728 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      v10 = 37;
      goto LABEL_12;
    }
LABEL_23:
    if ( ppszPackageFullName )
    {
      CoTaskMemFree_0(*ppszPackageFullName);
      *ppszPackageFullName = 0LL;
    }
    return (unsigned int)_a2;
  }
  v13 = SHDeleteKeyW(hKey, pszAppId);
  _a2 = v13;
  if ( v13 > 0 )
    _a2 = (unsigned __int16)v13 | 0x80070000;
  if ( _a2 < 0 )
  {
    if ( _a2 != -2147024894 && _a2 != -2147023728 && v12 >= 0 )
    {
      v14 = (CLockScreenApplicationManagerBase *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_Sd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x24u,
          WPP_efb89bb39dff3fe97dfbcc5588ecc9ee_Traceguids,
          (const _GUID *)pszAppId,
          _a2);
      CLockScreenApplicationManagerBase::_UpdateWPNPlatform(v14, type, pszAppId, 1);
    }
    goto LABEL_23;
  }
  return (unsigned int)_a2;
}
