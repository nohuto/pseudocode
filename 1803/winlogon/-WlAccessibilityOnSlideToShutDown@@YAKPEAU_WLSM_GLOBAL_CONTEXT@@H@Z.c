/*
 * XREFs of ?WlAccessibilityOnSlideToShutDown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E128
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14000E8CC (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x1400106B4 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 */

__int64 __fastcall WlAccessibilityOnSlideToShutDown(struct _WLSM_GLOBAL_CONTEXT *a1, int a2, unsigned int a3)
{
  unsigned int started; // eax
  unsigned int v4; // ebx
  CMachine *v5; // rcx
  void **v7; // [rsp+20h] [rbp-18h]

  started = WlAccessibilitypStartProcessInAtJob(a1, L"SlideToShutDown.exe", a3, a2, v7);
  v4 = started;
  if ( !started )
    goto LABEL_6;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control )
    return v4;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 95LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, started);
LABEL_6:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v5 + 2), 96LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, v4);
  return v4;
}
