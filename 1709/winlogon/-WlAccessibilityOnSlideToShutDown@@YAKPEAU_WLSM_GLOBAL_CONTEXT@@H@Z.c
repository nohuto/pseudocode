/*
 * XREFs of ?WlAccessibilityOnSlideToShutDown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14004D710
 * Callers:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14004DEB4 (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x14004F850 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilityOnSlideToShutDown(struct _WLSM_GLOBAL_CONTEXT *a1, int a2, unsigned int a3)
{
  unsigned int started; // eax
  unsigned int v4; // ebx
  CSession *v5; // rcx
  void **v7; // [rsp+20h] [rbp-18h]

  started = WlAccessibilitypStartProcessInAtJob(a1, L"SlideToShutDown.exe", a3, a2, v7);
  v4 = started;
  if ( !started )
    goto LABEL_6;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control )
    return v4;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 95LL, &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids, started);
LABEL_6:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v5 + 2), 96LL, &WPP_9ca8f9e7e0c33d314d87b2d87e2f43aa_Traceguids, v4);
  return v4;
}
