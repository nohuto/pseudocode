/*
 * XREFs of ?WlAccessibilityOnShutdown@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14002F644
 * Callers:
 *     WinMain @ 0x140018640 (WinMain.c)
 * Callees:
 *     ?WlAccessibilitypDeleteSATKey@@YAKK@Z @ 0x14002F808 (-WlAccessibilitypDeleteSATKey@@YAKK@Z.c)
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x140031930 (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

__int64 __fastcall WlAccessibilityOnShutdown(CSession **a1)
{
  unsigned int v2; // eax
  unsigned int v3; // eax
  unsigned int v4; // ebx
  CSession *v5; // rcx

  v2 = CSession::TerminateAtJob(a1[2]);
  if ( v2
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v2);
  }
  v3 = WlAccessibilitypDeleteSATKey(*((_DWORD *)a1[2] + 22));
  v4 = v3;
  if ( !v3 )
    goto LABEL_3;
  v5 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v3);
LABEL_3:
    v5 = WPP_GLOBAL_Control;
  }
  if ( v5 != (CSession *)&WPP_GLOBAL_Control && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    WPP_SF_D(*((_QWORD *)v5 + 2), 52LL, &WPP_0893f9204a5533b94ef4bd931563fc7e_Traceguids, v4);
  return v4;
}
