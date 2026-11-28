/*
 * XREFs of IsNonEnumPolicySet @ 0x180289F3C
 * Callers:
 *     ?_LoadValuesFromRegistry@CCLSIDInfoCache@@AEBAXPEAUCLSID_CACHE_ENTRY@@@Z @ 0x180289BA0 (-_LoadValuesFromRegistry@CCLSIDInfoCache@@AEBAXPEAUCLSID_CACHE_ENTRY@@@Z.c)
 *     ?_LoadDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ @ 0x1804C2594 (-_LoadDesktopOptionsState@CBackPropSheetPage@@IEAAJXZ.c)
 * Callees:
 *     SHRestricted @ 0x1800A29A0 (SHRestricted.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 __fastcall IsNonEnumPolicySet(__int64 a1)
{
  unsigned int v1; // ebx
  RESTRICTIONS rest; // [rsp+30h] [rbp-78h] BYREF
  DWORD pcbData[3]; // [rsp+34h] [rbp-74h] BYREF
  WCHAR pwszValue[40]; // [rsp+40h] [rbp-68h] BYREF

  v1 = 0;
  pcbData[0] = 4;
  rest = REST_NONE;
  if ( (int)SHStringFromGUIDW(a1, pwszValue, 39LL) >= 0
    && !SHRegGetValueFromHKCUHKLM(
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\NonEnum",
          pwszValue,
          0xFFFF,
          0LL,
          &rest,
          pcbData)
    && rest
    && (rest == REST_NORUN
     || rest == (REST_ALLOWCOMMENTTOGGLE|REST_NOSETTINGSASSIST|REST_STARTMENULOGOFF|REST_NONETCONNECTDISCONNECT|REST_NOVIEWCONTEXTMENU|REST_NOTRAYCONTEXTMENU|REST_SEPARATEDESKTOPPROCESS|REST_NOCOMMONGROUPS|REST_LINKRESOLVEIGNORELINKINFO|REST_ENFORCESHELLEXTSECURITY|REST_NOEXITTODOS|REST_MYDOCSONNET|REST_NOSTARTMENUSUBFOLDERS|REST_NOPRINTERADD|REST_NOPRINTERDELETE|REST_NOPRINTERTABS|REST_RESTRICTRUN|REST_STARTBANNER|REST_NONETHOOD|REST_NODRIVETYPEAUTORUN|REST_NODRIVEAUTORUN|REST_NODRIVES|REST_NOFIND|REST_NODESKTOP|REST_NOSETTASKBAR|REST_NOSETFOLDERS|REST_NOFILEMENU|REST_NOCLOSE|REST_NORUN|0x80000000)
     || SHRestricted(rest)) )
  {
    return 1;
  }
  return v1;
}
