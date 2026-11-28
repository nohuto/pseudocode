/*
 * XREFs of ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140061E00
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400625F4 (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x140006760 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001B350 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     _TlgKeywordOn @ 0x1400497C0 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x140063E04 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 */

__int64 __fastcall WlAccessibilityOnTabletLaunchAT(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  const struct _TlgProvider_t *v4; // rcx
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  CMachine *v7; // rcx
  unsigned int started; // eax
  HKEY hKey; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v11; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 *v13; // [rsp+60h] [rbp-A8h]
  int v14; // [rsp+68h] [rbp-A0h]
  int v15; // [rsp+6Ch] [rbp-9Ch]
  unsigned __int16 v16[64]; // [rsp+70h] [rbp-98h] BYREF

  hKey = 0LL;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
  {
    v11 = 0x1000000LL;
    v13 = &v11;
    v14 = 8;
    v15 = 0;
    TlgWrite(v4, &unk_1400A31A6, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v5 = WlAccessibilityCreateSessionKeyWithPermissions(a1, &hKey);
  if ( v5 )
    goto LABEL_17;
  if ( (int)StringCchPrintfW(v16, 64LL, L"%s %s", L"atbroker.exe") >= 0 )
  {
    started = WlAccessibilitypStartProcessInAtJob(a1, v16, v6, a2, (void **)L"/hardwarebuttonlaunch");
    v5 = started;
    if ( started )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_27fc671117983f7d3e824f0b747e9bc5_Traceguids, started);
    }
    else
    {
      v5 = 0;
    }
LABEL_17:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_18;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), v5 + 83, &WPP_27fc671117983f7d3e824f0b747e9bc5_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  v5 = 87;
LABEL_18:
  if ( hKey )
  {
    RegCloseKey(hKey);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v7 + 2), 85LL, &WPP_27fc671117983f7d3e824f0b747e9bc5_Traceguids, v5);
  return v5;
}
