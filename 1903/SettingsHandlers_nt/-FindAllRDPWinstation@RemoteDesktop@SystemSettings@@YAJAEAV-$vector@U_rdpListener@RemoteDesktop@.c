/*
 * XREFs of ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x180080E7C
 * Callers:
 *     ?AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0@Z @ 0x1800808CC (-AreRDPSettingsEnforcedByGP@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_N0.c)
 *     ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x1800810C0 (-GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z.c)
 *     ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x180081684 (-GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV-$set@HU-$less@H@.c)
 *     ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x18008253C (-IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23.c)
 *     ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180082D8C (-RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV-$basic_string@GU-.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?IsRDPListener@RemoteDesktop@SystemSettings@@YAHPEAUHKEY__@@PEBG@Z @ 0x1800826C4 (-IsRDPListener@RemoteDesktop@SystemSettings@@YAHPEAUHKEY__@@PEBG@Z.c)
 *     ?push_back@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAAXAEBU_rdpListener@RemoteDesktop@SystemSettings@@@Z @ 0x180087020 (-push_back@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@Remot.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AD774 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktop::FindAllRDPWinstation(__int64 a1)
{
  DWORD v2; // edi
  unsigned __int32 v3; // ebx
  LSTATUS i; // eax
  const unsigned __int16 *v5; // r8
  DWORD cchName[2]; // [rsp+48h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR Class[2]; // [rsp+58h] [rbp-B0h] BYREF
  DWORD cchClass[3]; // [rsp+5Ch] [rbp-ACh] BYREF
  unsigned __int16 v11[34]; // [rsp+68h] [rbp-A0h] BYREF
  int v12; // [rsp+ACh] [rbp-5Ch]
  HKEY__ String1[20]; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR SubKey[61]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v15[406]; // [rsp+182h] [rbp+7Ah] BYREF

  hkey = 0LL;
  wcscpy((wchar_t *)SubKey, L"system\\currentcontrolset\\control\\Terminal Server\\winstations");
  memset_0(v15, 0, 0x18EuLL);
  v2 = 0;
  cchName[0] = 32;
  *(_DWORD *)Class = 0;
  cchClass[0] = 4;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 8u, &hkey);
  if ( !v3 )
  {
    for ( i = RegEnumKeyExW(hkey, 0, (LPWSTR)String1, cchName, 0LL, 0LL, 0LL, 0LL);
          ;
          i = RegEnumKeyExW(hkey, v2, (LPWSTR)String1, cchName, 0LL, 0LL, 0LL, 0LL) )
    {
      v3 = i;
      if ( i )
        break;
      cchName[0] = 32;
      ++v2;
      if ( _wcsicmp((const wchar_t *)String1, L"console")
        && (unsigned int)SystemSettings::RemoteDesktop::IsRDPListener(hkey, String1, v5) )
      {
        RegGetValueW(hkey, (LPCWSTR)String1, L"PortNumber", 4u, 0LL, Class, cchClass);
        memset_0(v11, 0, 0x42uLL);
        StringCchCopyW(v11, 0x21uLL, (const unsigned __int16 *)String1);
        v12 = *(_DWORD *)Class;
        std::vector<SystemSettings::RemoteDesktop::_rdpListener>::push_back(a1, v11);
      }
    }
  }
  if ( hkey )
    RegCloseKey(hkey);
  return v3;
}
