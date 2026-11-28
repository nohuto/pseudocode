/*
 * XREFs of ?WLGeneric_AccessNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140079200
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140059EA4 (-WlAccessibilityStartShortcutTool@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

void __fastcall WLGeneric_AccessNotify_Enter(struct _StateMachineCallContext *a1)
{
  CMachine *v2; // rcx
  int v3; // r9d
  unsigned __int16 v4; // dx
  int started; // eax

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x37u, (__int64)&WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
    v2 = WPP_GLOBAL_Control;
  }
  v3 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 16LL) + 144LL);
  if ( (v3 & 0xFFFFFFFD) != 0 )
  {
    if ( v2 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v2 + 28) & 1) != 0 && *((_BYTE *)v2 + 25) >= 3u )
    {
      v4 = 57;
LABEL_15:
      WPP_SF_d(*((_QWORD *)v2 + 2), v4, (__int64)&WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids, v3);
    }
  }
  else
  {
    started = WlAccessibilityStartShortcutTool(*((struct _WLSM_GLOBAL_CONTEXT **)a1 + 1), v3 == 0);
    if ( started )
    {
      v2 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        v4 = 56;
        v3 = started;
        goto LABEL_15;
      }
    }
  }
}
