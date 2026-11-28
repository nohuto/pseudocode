/*
 * XREFs of ?WLGeneric_Request_UnlockChange_Credz_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140062EC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 */

void __fastcall WLGeneric_Request_UnlockChange_Credz_Exit(HANDLE *a1, __int64 a2)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_0a9ea5020cbc3085d27ae183b93e4148_Traceguids);
  }
  WluiAbortUIThread(a1[4], a2);
}
