/*
 * XREFs of ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z @ 0x180040CA4
 * Callers:
 *     ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18003F030 (-TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 *     CompareStringOrdinalNullTerminated @ 0x1800411F0 (CompareStringOrdinalNullTerminated.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

char __fastcall IsCBSManifestRegisteredPackage(const unsigned __int16 *a1)
{
  _QWORD *v2; // rbx
  unsigned int v3; // edi
  int v4; // eax
  _QWORD v6[22]; // [rsp+28h] [rbp-69h] BYREF

  v6[0] = L"CheckPoint.VPN_cw5n1h2txyewy";
  v2 = v6;
  v3 = 0;
  v6[1] = L"f5.vpn.client_cw5n1h2txyewy";
  v6[2] = L"FileManager_cw5n1h2txyewy";
  v6[3] = L"JuniperNetworks.JunosPulseVpn_cw5n1h2txyewy";
  v6[4] = L"Microsoft.MoCamera_cw5n1h2txyewy";
  v6[5] = L"SonicWALL.MobileConnect_cw5n1h2txyewy";
  v6[6] = L"windows.devicesflow_cw5n1h2txyewy";
  v6[7] = L"windows.immersivecontrolpanel_cw5n1h2txyewy";
  v6[8] = L"Windows.MiracastView_cw5n1h2txyewy";
  v6[9] = L"Windows.MtcUvc_cw5n1h2txyewy";
  v6[10] = L"Windows.PrintDialog_cw5n1h2txyewy";
  v6[11] = L"Windows.PrintDialog3D_cw5n1h2txyewy";
  v6[12] = L"OOBEApp_cw5n1h2txyewy";
  v6[13] = L"SettingsApp_cw5n1h2txyewy";
  v6[14] = L"BrowserChoice_cw5n1h2txyewy";
  v6[15] = L"Windows.DockingController_cw5n1h2txyewy";
  v6[16] = L"DefaultApp_cw5n1h2txyewy";
  v6[17] = L"Xbox.DisplayTroubleshooter_cw5n1h2txyewy";
  v6[18] = L"Xbox.KinectTuner_cw5n1h2txyewy";
  v6[19] = L"Xbox.NetworkTroubleshooter_cw5n1h2txyewy";
  v6[20] = L"Xbox.Oobe_cw5n1h2txyewy";
  v6[21] = L"Xbox.SystemUpdate_cw5n1h2txyewy";
  while ( 1 )
  {
    if ( a1 && *v2 )
    {
      v4 = CompareStringOrdinalNullTerminated(a1, *v2, 1LL);
    }
    else
    {
      SetLastError_0(0x57u);
      v4 = 0;
    }
    if ( v4 == 2 )
      break;
    ++v3;
    ++v2;
    if ( v3 >= 0x16 )
      return 0;
  }
  return 1;
}
