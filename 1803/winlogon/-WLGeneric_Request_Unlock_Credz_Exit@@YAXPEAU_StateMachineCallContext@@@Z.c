/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14001A300
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 */

void __fastcall WLGeneric_Request_Unlock_Credz_Exit(struct _StateMachineCallContext *a1)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Fu, (__int64)&WPP_d079c0a4e1f632613ae4193f41ae582f_Traceguids);
  }
  *((_DWORD *)a1 + 6) = 0;
  AbortBlockedThread(*((struct _WLSM_GLOBAL_CONTEXT **)a1 + 1), *((HANDLE *)a1 + 4));
}
