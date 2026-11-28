/*
 * XREFs of ?ChangingPassword@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140010EC4
 * Callers:
 *     ?WLGeneric_ChangingLogonPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400119B0 (-WLGeneric_ChangingLogonPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangingPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011A00 (-WLGeneric_ChangingPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ChangingUnlockPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011A60 (-WLGeneric_ChangingUnlockPassword_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?NtChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x1400110D4 (-NtChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z.c)
 *     ?ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z @ 0x14001159C (-ProviderChangePassword@@YAKPEAUCHANGE_PASSWORD_DATA@@PEAJ1PEAU_DOMAIN_PASSWORD_INFORMATION@@@Z.c)
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x14001284C (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     ?IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z @ 0x1400131C4 (-IsKnownAuthenticationPackage@CGlobalStore@@QEAAKKPEAH@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14004E818 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14005251C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 */

unsigned int __fastcall ChangingPassword(struct _StateMachineCallContext *a1, int a2)
{
  unsigned int v3; // ebx
  CGlobalStore **v4; // rdi
  CGlobalStore *v5; // rcx
  __int64 v6; // r14
  int IsKnownAuthenticationPackage; // eax
  CGlobalStore *v8; // r9
  int *v9; // r15
  unsigned int v10; // eax
  struct _DOMAIN_PASSWORD_INFORMATION *v11; // r9
  CGlobalStore **v13; // [rsp+28h] [rbp-40h] BYREF
  __int64 v14; // [rsp+30h] [rbp-38h]
  _DOMAIN_PASSWORD_INFORMATION v15; // [rsp+38h] [rbp-30h] BYREF
  int v16; // [rsp+70h] [rbp+8h] BYREF
  CGlobalStore **v17; // [rsp+80h] [rbp+18h]

  v3 = 0;
  v4 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v17 = v4;
  v5 = *v4;
  v6 = *((_QWORD *)*v4 + 13);
  v13 = v4;
  LODWORD(v14) = a2 != 0;
  HIDWORD(v14) = v14;
  if ( a2 )
    *((_DWORD *)v4 + 13) = 0;
  IsKnownAuthenticationPackage = CGlobalStore::IsKnownAuthenticationPackage(v5, *(_DWORD *)(v6 + 4), &v16);
  if ( IsKnownAuthenticationPackage )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_ba814c4f05713f33e2e67a431e7fb372_Traceguids,
        IsKnownAuthenticationPackage);
    }
    goto LABEL_27;
  }
  if ( v16 && **(_DWORD **)(v6 + 16) == 7 )
  {
    if ( a2 )
      v8 = v4[3];
    else
      v8 = 0LL;
    WlDisplayStatusByResourceId(1004LL, 2LL, 16LL, v8, 0, v13, v14);
    v9 = (int *)v4 + 11;
    v10 = NtChangePassword((struct CHANGE_PASSWORD_DATA *)&v13, (int *)v4 + 11, (int *)v4 + 12, &v15);
    *((_DWORD *)v4 + 10) = v10;
    goto LABEL_22;
  }
  if ( !a2 || *(_DWORD *)(v6 + 4) != 255 )
  {
    *((_DWORD *)v4 + 10) = 13;
    v9 = (int *)v4 + 11;
    *((_DWORD *)v4 + 11) = -1073741715;
    *((_DWORD *)v4 + 12) = -1073741595;
    v10 = 13;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x10000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_ba814c4f05713f33e2e67a431e7fb372_Traceguids,
        *(_DWORD *)(v6 + 4));
      v10 = *((_DWORD *)v4 + 10);
    }
LABEL_22:
    if ( v10 )
      goto LABEL_27;
    goto LABEL_23;
  }
  WlDisplayStatusByResourceId(1004LL, 2LL, 16LL, v4[3], 0, v13, v14);
  v9 = (int *)v4 + 11;
  v10 = ProviderChangePassword((struct CHANGE_PASSWORD_DATA *)&v13, (int *)v4 + 11, (int *)v4 + 12, v11);
  *((_DWORD *)v4 + 10) = v10;
  if ( v10 )
  {
    *((_DWORD *)v4 + 13) = 1312;
    goto LABEL_22;
  }
LABEL_23:
  if ( *v9 >= 0 && (!a2 || *(_DWORD *)(v6 + 4) != 255) )
    v3 = 31;
LABEL_27:
  if ( v3 != 31 )
    CGlobalStore::FreeCredentials(*v4);
  return WlStateMachineSetSignal(v3, 0LL);
}
