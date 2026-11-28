/*
 * XREFs of ?WlAccessibilityOnTabletLaunchAT@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14004D8B4
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14004DEB4 (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1400074F4 (_TlgKeywordOn.c)
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x14000CDE4 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14004F850 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilityOnTabletLaunchAT(struct _WLSM_GLOBAL_CONTEXT *a1, int a2)
{
  const struct _TlgProvider_t *v4; // rcx
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  CSession *v7; // rcx
  unsigned int started; // eax
  HKEY hKey; // [rsp+30h] [rbp-C8h] BYREF
  _BYTE pData[40]; // [rsp+38h] [rbp-C0h] BYREF
  unsigned __int16 v12[64]; // [rsp+60h] [rbp-98h] BYREF

  hKey = 0LL;
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    TlgWrite(v4, &unk_140080A6E, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  v5 = WlAccessibilityCreateSessionKeyWithPermissions(a1, &hKey);
  if ( v5 )
    goto LABEL_17;
  if ( (int)StringCchPrintfW(v12, 64LL, L"%s %s", L"atbroker.exe") >= 0 )
  {
    started = WlAccessibilitypStartProcessInAtJob(a1, v12, v6, a2, (void **)L"/hardwarebuttonlaunch");
    v5 = started;
    if ( started )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids, started);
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
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), v5 + 84, &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  v5 = 87;
LABEL_18:
  if ( hKey )
  {
    RegCloseKey(hKey);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x40000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v7 + 2), 86LL, &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids, v5);
  return v5;
}
