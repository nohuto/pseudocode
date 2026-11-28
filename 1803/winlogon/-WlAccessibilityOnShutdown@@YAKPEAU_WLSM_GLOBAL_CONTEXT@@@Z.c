/*
 * XREFs of ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000E030
 * Callers:
 *     WinMain @ 0x14004CB68 (WinMain.c)
 * Callees:
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x140010398 (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x14003D1C0 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 */

__int64 __fastcall WlAccessibilityOnShutdown(CSession **a1)
{
  unsigned int v2; // eax
  unsigned int v3; // eax
  unsigned int v4; // ebx
  CMachine *v5; // rcx

  v2 = CSession::TerminateAtJob(a1[2]);
  if ( v2
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, v2);
  }
  v3 = WlAccessibilitypDeleteSATKey(*((_DWORD *)a1[2] + 22));
  v4 = v3;
  if ( !v3 )
  {
    v4 = 0;
    goto LABEL_12;
  }
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, v3);
LABEL_12:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v5 + 2), 52LL, &WPP_7c2a9380cec23ee86b174e73d6881eef_Traceguids, v4);
  return v4;
}
