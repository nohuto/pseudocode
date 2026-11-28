/*
 * XREFs of ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E2CC
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E8CC (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x14000C80C (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x1400106B4 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x140057D40 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall WlAccessibilityOnTabletLaunchAT(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  const struct _TlgProvider_t *v4; // rcx
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  CMachine *v7; // rcx
  unsigned int started; // eax
  HKEY hKey; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE pData[40]; // [rsp+38h] [rbp-C0h] BYREF
  unsigned __int16 v12[64]; // [rsp+60h] [rbp-98h] BYREF

  hKey = 0LL;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    TlgWrite(v4, &unk_140075C46, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v5 = WlAccessibilityCreateSessionKeyWithPermissions(a1, &hKey);
  if ( v5 )
    goto LABEL_17;
  if ( StringCchPrintfW(v12, 0x40uLL, L"%s %s", L"atbroker.exe") >= 0 )
  {
    started = WlAccessibilitypStartProcessInAtJob(a1, v12, v6, a2, (void **)L"/hardwarebuttonlaunch");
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
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, started);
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), v5 + 84, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids);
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
    WPP_SF_d(*((_QWORD *)v7 + 2), 86LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, v5);
  return v5;
}
