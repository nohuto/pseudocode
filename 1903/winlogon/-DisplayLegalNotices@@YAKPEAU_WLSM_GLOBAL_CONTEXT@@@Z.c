/*
 * XREFs of ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000EAB4
 * Callers:
 *     ?WLGeneric_DisplayLegalNotice_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003770 (-WLGeneric_DisplayLegalNotice_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000EF80 (-WLGeneric_DisplayLegalNotice_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z @ 0x14000EC40 (-GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x14000EE64 (-IsUserOOBE@@YA_NXZ.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000F4E4 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000F88C (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x140032AA8 (UHHeapFree.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 *     WPP_SF_S @ 0x14005BB7C (WPP_SF_S.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14007DDB0 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 */

__int64 __fastcall DisplayLegalNotices(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  char v2; // di
  CMachine *v3; // rcx
  __int64 v4; // rdx
  unsigned int v5; // edi
  unsigned __int16 *v7; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int16 *v8; // [rsp+28h] [rbp-50h] BYREF
  __int128 v9; // [rsp+30h] [rbp-48h]
  __int64 v10; // [rsp+40h] [rbp-38h]
  __int128 v11; // [rsp+50h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp-18h]
  unsigned int v13; // [rsp+88h] [rbp+10h] BYREF

  v13 = 2;
  v7 = 0LL;
  v8 = 0LL;
  v2 = 0;
  if ( IsUserOOBE() )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v4 = 70LL;
      goto LABEL_9;
    }
  }
  else
  {
    if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 3 )
    {
LABEL_22:
      v3 = WPP_GLOBAL_Control;
      goto LABEL_23;
    }
    if ( GetLegalNotices(L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System", (struct _LEGALINFO *)&v7) )
    {
      if ( GetLegalNotices(L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon", (struct _LEGALINFO *)&v7) )
      {
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v4 = 73LL;
LABEL_9:
          WPP_SF_(*((_QWORD *)v3 + 2), v4, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
          goto LABEL_22;
        }
      }
      else
      {
        v2 = 1;
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v4 = 72LL;
          goto LABEL_9;
        }
      }
    }
    else
    {
      v2 = 1;
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        v4 = 71LL;
        goto LABEL_9;
      }
    }
  }
LABEL_23:
  if ( v2 )
  {
    if ( v3 != (CMachine *)&WPP_GLOBAL_Control )
    {
      if ( (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 5u )
      {
        WPP_SF_S(*((_QWORD *)v3 + 2), 74LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
        v3 = WPP_GLOBAL_Control;
      }
      if ( v3 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 5u )
        WPP_SF_S(*((_QWORD *)v3 + 2), 75LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
    }
    v9 = 0uLL;
    v10 = 0LL;
    v11 = 0uLL;
    v12 = 0LL;
    ToSetTimeout(120000LL, &v11);
    v5 = WlDisplayMessage(v8, v7, 0, &v13);
    if ( !v5 && v13 != 1 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 76LL, &WPP_61a79f6ea5f83bd6399b1e18efbed2d4_Traceguids);
      }
      v5 = 1223;
    }
    ToResetTimeout();
  }
  else
  {
    v5 = 0;
  }
  if ( v7 )
    UHHeapFree(&v7);
  if ( v8 )
    UHHeapFree(&v8);
  return v5;
}
