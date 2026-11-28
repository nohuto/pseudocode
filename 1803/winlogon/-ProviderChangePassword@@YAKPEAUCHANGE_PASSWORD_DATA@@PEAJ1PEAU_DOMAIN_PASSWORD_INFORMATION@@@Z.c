/*
 * XREFs of ?ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x14001159C
 * Callers:
 *     ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140010EC4 (-ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14002A400 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 */

__int64 __fastcall ProviderChangePassword(
        struct _WLSM_GLOBAL_CONTEXT **a1,
        int *a2,
        int *a3,
        struct _DOMAIN_PASSWORD_INFORMATION *a4)
{
  struct _WLSM_GLOBAL_CONTEXT *v4; // rcx
  unsigned int v7; // ebx

  v4 = *a1;
  *a2 = -1073741823;
  *a3 = -1073741823;
  v7 = MprChangeNotifyHelper(v4, 0);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_ba814c4f05713f33e2e67a431e7fb372_Traceguids, v7);
  }
  if ( !v7 )
  {
    *a2 = 0;
    *a3 = 0;
  }
  return v7;
}
