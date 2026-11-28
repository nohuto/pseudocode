/*
 * XREFs of ?_GetPidlFromAppletId@CControlPanelFolder@@AEAAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x180384450
 * Callers:
 *     ?ParseDisplayName@CControlPanelFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180383E40 (-ParseDisplayName@CControlPanelFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800302B0 (DSA_GetItemPtr.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1800E636C (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800EE618 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z @ 0x1800EE908 (-CPL_LoadCPLModule@@YAPEAUCPLMODULE@@PEBGH@Z.c)
 *     ?CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z @ 0x1800EEC54 (-CPL_ReleaseModuleReference@@YAXPEAUCPLMODULE@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_FindMatchingAppletId@CControlPanelFolder@@AEAA_NPEAUHKEY__@@PEBGPEAGI@Z @ 0x1803842AC (-_FindMatchingAppletId@CControlPanelFolder@@AEAA_NPEAUHKEY__@@PEBGPEAGI@Z.c)
 *     ?_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AEAAJPEBGPEAGI@Z @ 0x1803843AC (-_GetAppletPathForTemporaryAppId@CControlPanelFolder@@AEAAJPEBGPEAGI@Z.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1803848D8 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 */

__int64 __fastcall CControlPanelFolder::_GetPidlFromAppletId(
        CControlPanelFolder *this,
        const unsigned __int16 *a2,
        struct _ITEMID_CHILD **a3)
{
  int v5; // r14d
  int StringProperty; // edi
  CControlPanelFolder *v8; // rcx
  char MatchingAppletId; // bl
  CControlPanelFolder *v10; // rcx
  char v11; // bl
  PWSTR v12; // rax
  struct CPLMODULE *CPLModule; // rbx
  char v14; // si
  struct _DSA *v15; // rcx
  PVOID ItemPtr; // rax
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszCanonicalName; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszStr2[40]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR pszStart[264]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR SubKey[264]; // [rsp+2A0h] [rbp+1A0h] BYREF
  unsigned __int16 v23[264]; // [rsp+4B0h] [rbp+3B0h] BYREF

  v5 = 0;
  *a3 = 0LL;
  StringProperty = PSGetNameFromPropertyKey(&PKEY_Software_AppId, &ppszCanonicalName);
  if ( StringProperty >= 0 )
  {
    StringProperty = StringCchPrintfW(
                       SubKey,
                       260LL,
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Extended Properties\\%s",
                       ppszCanonicalName);
    if ( StringProperty >= 0 )
    {
      if ( (StringProperty = -2147467259, !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &hKey))
        && (MatchingAppletId = CControlPanelFolder::_FindMatchingAppletId(v8, hKey, a2, pszStart),
            RegCloseKey(hKey),
            MatchingAppletId)
        || !RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 1u, &hKey)
        && (v11 = CControlPanelFolder::_FindMatchingAppletId(v10, hKey, a2, pszStart), RegCloseKey(hKey), v11)
        || (StringProperty = CControlPanelFolder::_GetAppletPathForTemporaryAppId(v10, a2, (char *)pszStart),
            StringProperty >= 0) )
      {
        v12 = StrChrW(pszStart, 0x2Cu);
        if ( v12 )
          *v12 = 0;
        if ( (unsigned int)SHExpandEnvironmentStringsW(pszStart, v23, 260LL) )
        {
          if ( CControlPanelFolder::_IsRegisteredCPLApplet(this, v23) )
          {
            StringProperty = 0;
            CPLModule = CPL_LoadCPLModule(v23, 0);
            if ( CPLModule )
            {
              v14 = 0;
              do
              {
                v15 = (struct _DSA *)*((_QWORD *)CPLModule + 70);
                if ( v5 >= *(_DWORD *)v15 )
                  break;
                ItemPtr = g_pfn_DSA_GetItemPtr(v15, v5);
                if ( ItemPtr )
                {
                  StringProperty = IDControlCreate(
                                     (const unsigned __int16 *)CPLModule + 16,
                                     -*((_DWORD *)ItemPtr + 12),
                                     *(const unsigned __int16 **)ItemPtr,
                                     *((const unsigned __int16 **)ItemPtr + 1),
                                     0,
                                     a3);
                  if ( StringProperty >= 0 )
                  {
                    StringProperty = GetStringProperty(
                                       (struct IShellFolder2 *)(((unsigned __int64)this + 32) & -(__int64)(this != 0LL)),
                                       *a3,
                                       &PKEY_Software_AppId,
                                       pszStr2,
                                       0x27u);
                    if ( StringProperty >= 0 && !StrCmpICW(a2, pszStr2) )
                      v14 = 1;
                    if ( !v14 )
                    {
                      CoTaskMemFree(*a3);
                      if ( StringProperty >= 0 )
                        StringProperty = -2147467259;
                    }
                  }
                }
                ++v5;
              }
              while ( !v14 );
              CPL_ReleaseModuleReference(CPLModule);
            }
          }
          else
          {
            StringProperty = -2147023728;
          }
        }
      }
    }
    CoTaskMemFree(ppszCanonicalName);
  }
  return (unsigned int)StringProperty;
}
