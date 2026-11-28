/*
 * XREFs of ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1801BAE30
 * Callers:
 *     ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x1801BB2E8 (-GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV-$set@HU-$less@H@.c)
 *     ?IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23@@Z @ 0x1801BB3B8 (-IsRDPEnabled@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJPEA_NPEAURDPState@23.c)
 *     ?GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z @ 0x1801BB70C (-GetNLAStatus@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@CAJPEAUNLAState@23@@Z.c)
 *     ?RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BE9DC (-RetrieveRdpListenerRegistryPath@RemoteDesktopHandlers@SystemSettings@@YAJPEAV-$basic_string@GU-.c)
 *     ?get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x1801BEDA0 (-get_IsEnabled@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Reserve@?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1801C21D8 (-_Reserve@-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@Remote.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

__int64 __fastcall SystemSettings::RemoteDesktop::FindAllRDPWinstation(__int64 *a1)
{
  DWORD v2; // r15d
  unsigned __int32 v3; // edi
  DWORD i; // edx
  HKEY v5; // r14
  int v6; // edi
  int v7; // esi
  LSTATUS ValueW; // eax
  LSTATUS v9; // eax
  int v10; // eax
  unsigned __int64 v11; // r8
  char v12; // al
  __int64 v13; // r9
  __int64 v14; // rdi
  __int64 v15; // xmm0_8
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  int v22; // [rsp+50h] [rbp-B0h] BYREF
  int v23; // [rsp+54h] [rbp-ACh] BYREF
  DWORD pcbData; // [rsp+58h] [rbp-A8h] BYREF
  DWORD v25; // [rsp+5Ch] [rbp-A4h] BYREF
  DWORD v26[4]; // [rsp+60h] [rbp-A0h] BYREF
  wchar_t pvData[8]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v28; // [rsp+80h] [rbp-80h]
  __int128 v29; // [rsp+90h] [rbp-70h]
  __int128 v30; // [rsp+A0h] [rbp-60h]
  __int64 v31; // [rsp+B0h] [rbp-50h]
  wchar_t String1[40]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR SubKey[61]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v34[406]; // [rsp+18Ah] [rbp+8Ah] BYREF

  wcscpy((wchar_t *)SubKey, L"system\\currentcontrolset\\control\\Terminal Server\\winstations");
  hkey = 0LL;
  memset_0(v34, 0, 0x18EuLL);
  cchName = 32;
  v23 = 0;
  v26[0] = 4;
  v2 = 0;
  v3 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 8u, &hkey);
  if ( !v3 )
  {
    for ( i = 0; ; i = v2 )
    {
      v3 = RegEnumKeyExW(hkey, i, (LPWSTR)String1, &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( v3 )
        goto LABEL_30;
      cchName = 32;
      ++v2;
      if ( _wcsicmp(String1, L"console") )
        break;
LABEL_28:
      ;
    }
    v5 = hkey;
    pcbData = 78;
    v22 = 0;
    v6 = 0;
    v25 = 4;
    v7 = 0;
    ValueW = RegGetValueW(hkey, (LPCWSTR)String1, L"LoadableProtocol_Object", 2u, 0LL, pvData, &pcbData);
    if ( ValueW == 2 )
      goto LABEL_8;
    if ( ValueW )
      goto LABEL_16;
    if ( !_wcsicmp(pvData, L"{5828227c-20cf-4408-b73f-73ab70b8849f}")
      || !_wcsicmp(pvData, L"{18b726bb-6fe6-4fb9-9276-ed57ce7c7cb2}") )
    {
LABEL_8:
      v7 = 1;
    }
    v9 = RegGetValueW(v5, (LPCWSTR)String1, L"WdFlag", 0x18u, 0LL, &v22, &v25);
    if ( v9 == 2 )
    {
      v10 = 0;
LABEL_13:
      if ( v7 && !v10 )
        v6 = 1;
      goto LABEL_16;
    }
    if ( !v9 )
    {
      v10 = v22 & 0x8000;
      goto LABEL_13;
    }
LABEL_16:
    if ( v6 )
    {
      RegGetValueW(hkey, (LPCWSTR)String1, L"PortNumber", 4u, 0LL, &v23, v26);
      memset_0(pvData, 0, 0x42uLL);
      HIDWORD(v31) = 0;
      StringCchCopyW((char *)pvData, 33LL, (char *)String1);
      v11 = a1[1];
      HIDWORD(v31) = v23;
      if ( (unsigned __int64)pvData >= v11 || (v12 = 1, *a1 > (unsigned __int64)pvData) )
        v12 = 0;
      if ( v12 )
      {
        v13 = *a1;
        v14 = ((__int64)pvData - *a1) / 72;
        if ( v11 == a1[2] )
        {
          std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Reserve(a1);
          v13 = *a1;
          v11 = a1[1];
        }
        *(_OWORD *)v11 = *(_OWORD *)(v13 + 72 * v14);
        *(_OWORD *)(v11 + 16) = *(_OWORD *)(v13 + 72 * v14 + 16);
        *(_OWORD *)(v11 + 32) = *(_OWORD *)(v13 + 72 * v14 + 32);
        *(_OWORD *)(v11 + 48) = *(_OWORD *)(v13 + 72 * v14 + 48);
        v15 = *(_QWORD *)(v13 + 72 * v14 + 64);
      }
      else
      {
        if ( v11 == a1[2] )
        {
          std::vector<SystemSettings::RemoteDesktop::_rdpListener>::_Reserve(a1);
          v11 = a1[1];
        }
        v16 = v28;
        *(_OWORD *)v11 = *(_OWORD *)pvData;
        v17 = v29;
        *(_OWORD *)(v11 + 16) = v16;
        v18 = v30;
        *(_OWORD *)(v11 + 32) = v17;
        v15 = v31;
        *(_OWORD *)(v11 + 48) = v18;
      }
      *(_QWORD *)(v11 + 64) = v15;
      a1[1] += 72LL;
    }
    goto LABEL_28;
  }
LABEL_30:
  if ( hkey )
    RegCloseKey(hkey);
  return v3;
}
