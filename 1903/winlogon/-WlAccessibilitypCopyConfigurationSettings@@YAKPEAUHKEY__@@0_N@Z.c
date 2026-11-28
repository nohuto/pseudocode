/*
 * XREFs of ?WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z @ 0x14005AE74
 * Callers:
 *     ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140006A70 (-WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?WlAccessibilitypCopyRegTreeWithoutACLs@@YAKPEAUHKEY__@@0_N@Z @ 0x14005AFE0 (-WlAccessibilitypCopyRegTreeWithoutACLs@@YAKPEAUHKEY__@@0_N@Z.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

__int64 __fastcall WlAccessibilitypCopyConfigurationSettings(HKEY hKey, HKEY a2)
{
  unsigned __int32 v3; // ebx
  bool v4; // r8
  CMachine *v5; // rcx
  __int64 v6; // rdx
  HKEY v8; // [rsp+50h] [rbp-18h] BYREF
  HKEY hKeya; // [rsp+88h] [rbp+20h] BYREF

  v8 = 0LL;
  hKeya = 0LL;
  if ( RegOpenKeyExW(a2, L"ATConfig", 0, 0x20019u, &v8) )
    goto LABEL_13;
  v3 = RegCreateKeyExW(hKey, L"ATConfig", 0, 0LL, 1u, 0xF003Fu, 0LL, &hKeya, 0LL);
  if ( v3 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v6 = 31LL;
LABEL_7:
      WPP_SF_d(*((_QWORD *)v5 + 2), v6, &WPP_27fc671117983f7d3e824f0b747e9bc5_Traceguids, v3);
      goto LABEL_14;
    }
    goto LABEL_14;
  }
  v3 = WlAccessibilitypCopyRegTreeWithoutACLs(v8, hKeya, v4);
  if ( !v3 )
  {
LABEL_13:
    v3 = 0;
    goto LABEL_14;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 32LL;
    goto LABEL_7;
  }
LABEL_14:
  if ( hKeya )
    RegCloseKey(hKeya);
  if ( v8 )
    RegCloseKey(v8);
  return v3;
}
