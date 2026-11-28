/*
 * XREFs of ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A480
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x14003B8F0 (-IsUserOOBE@@YA_NXZ.c)
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140049CCC (-DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 */

unsigned int __fastcall WLGeneric_DisplayLegalNotice_Execute(
        struct _StateMachineCallContext *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  HKEY v5; // rcx
  struct _WLSM_GLOBAL_CONTEXT *v6; // rdi
  unsigned int v7; // ebx
  int v8; // eax

  v5 = (HKEY)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Au, (__int64)&WPP_48b817d2fd703b483c1412a50ea8e70b_Traceguids);
  }
  v6 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v7 = 0;
  if ( IsUserOOBE(v5, a2, a3, a4) )
    v8 = 0;
  else
    v8 = DisplayLegalNotices(v6);
  LOBYTE(v7) = v8 != 0;
  return WlStateMachineSetSignal(v7, 0LL);
}
