/*
 * XREFs of ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z @ 0x140086884
 * Callers:
 *     ?WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004B80 (-WLGeneric_SequentialUnlockPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002EED0 (-WLGeneric_SequentialLogonPrompt_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z @ 0x140068A1C (-AttemptSequentialLogon@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX@Z.c)
 *     ?WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140074DF0 (-WLGeneric_SequentialLogonPrompt_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x14000A8FC (-Destroy@-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400141B0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140016174 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400162AC (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x140030834 (UHHeapFree.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x14003BF38 (--0-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     ??1?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x14003C048 (--1-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsPr.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     WPP_SF_SD @ 0x140064290 (WPP_SF_SD.c)
 *     ?StartActivity@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAXXZ @ 0x140086AD4 (-StartActivity@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAXXZ.c)
 *     ?Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z @ 0x140086B88 (-Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z.c)
 *     WPP_SF_Ss @ 0x140087B94 (WPP_SF_Ss_ea_140087B94.c)
 *     WluiDisplaySequentialLogonPrompt @ 0x140094FD8 (WluiDisplaySequentialLogonPrompt.c)
 */

bool __fastcall ShouldLogoffOtherUsers(char a1, HANDLE *a2)
{
  bool v4; // di
  int v5; // r9d
  unsigned __int16 *String; // rax
  __int64 v7; // rdx
  const char *v8; // rbx
  const char *v9; // rax
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+50h] [rbp-B0h]
  __int64 v15; // [rsp+70h] [rbp-90h]
  _QWORD v16[40]; // [rsp+80h] [rbp-80h] BYREF

  v11 = 0;
  v4 = 0;
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"ShouldLogoffOtherUsers");
  v16[0] = &WinlogonProvider::ShouldLogoffOtherUsers::`vftable';
  WinlogonProvider::ShouldLogoffOtherUsers::StartActivity((WinlogonProvider::ShouldLogoffOtherUsers *)v16);
  v15 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v5 = ToSetTimeout(a1 != 0 ? 120000 : 30000, (__int64)&v13);
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x7Du,
        (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids,
        v5);
    }
  }
  else
  {
    String = AllocAndLoadString(0x809u, a2);
    v12 = String;
    v8 = (const char *)String;
    if ( String )
    {
      if ( (unsigned int)WluiDisplaySequentialLogonPrompt(String, v7, &v11) )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_SD(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x7Fu,
            (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids,
            v8);
        }
      }
      else
      {
        v4 = v11 == 6;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v9 = "Logoff";
          if ( v11 != 6 )
            v9 = "Cancel";
          WPP_SF_Ss(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            128,
            (unsigned int)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids,
            (_DWORD)v8,
            (__int64)v9);
        }
      }
      UHHeapFree((LPVOID *)&v12);
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Eu, (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
    }
    ToResetTimeout();
  }
  WinlogonProvider::ShouldLogoffOtherUsers::Stop((WinlogonProvider::ShouldLogoffOtherUsers *)v16, v4);
  v16[0] = &WinlogonProvider::ShouldLogoffOtherUsers::`vftable';
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)v16);
  wil::ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WinlogonProvider,1,140737488355328,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)v16);
  return v4;
}
