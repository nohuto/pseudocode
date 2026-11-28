/*
 * XREFs of ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x140084D04
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140072F80 (-WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x1400047E4 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140006C58 (-AsyncLogoff@@YAKK@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400141B0 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140016070 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140016174 (-ToResetTimeout@@YAKXZ.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x1400162AC (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     UHHeapFree @ 0x140030834 (UHHeapFree.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140033B64 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x140061A90 (WPP_SF_dd.c)
 *     ?FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z @ 0x14007E46C (-FilterSecurityOptions@CUser@@QEAAIIW4_LSA_USER_ACCOUNT_TYPE@@@Z.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x14008492C (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 *     WluiDisplaySecurityOptions @ 0x140094EF8 (WluiDisplaySecurityOptions.c)
 */

__int64 __fastcall HandleSecurityOptions(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // r15d
  unsigned __int16 *String; // rsi
  int SystemMetrics; // eax
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rdi
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  int v22; // [rsp+34h] [rbp-A4h] BYREF
  unsigned int v23; // [rsp+38h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+40h] [rbp-98h] BYREF
  __int64 v25; // [rsp+50h] [rbp-88h]
  unsigned __int16 *v26; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int16 *v27; // [rsp+60h] [rbp-78h] BYREF
  __int128 v28; // [rsp+70h] [rbp-68h] BYREF
  __int64 v29; // [rsp+80h] [rbp-58h]
  __int64 v30; // [rsp+A0h] [rbp-38h]
  __int64 v31; // [rsp+A8h] [rbp-30h] BYREF
  int v32; // [rsp+B0h] [rbp-28h]

  v1 = 0;
  v23 = 0;
  v31 = 0LL;
  v32 = 0;
  v2 = *((_QWORD *)a1 + 1);
  v24 = 0LL;
  v25 = 0LL;
  v22 = 0;
  v3 = LsaLookupUserAccountType(*(_QWORD *)(*(_QWORD *)(v2 + 32) + 160LL), &v22);
  if ( v3 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids,
        v3);
    }
    return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x32u, (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids, v22);
  }
  WlDisplayStatusByResourceId(0x3EFu, 2u, 0x10u, *(struct CUser **)(v2 + 32));
  WlAccessibilitySwitchDesktop(v2, 0LL, 0, 0);
  *(_DWORD *)(*(_QWORD *)(v2 + 16) + 228LL) = 1;
  LODWORD(v31) = CUser::FilterSecurityOptions(*(HKEY **)(v2 + 32), v4, v22);
  v5 = *(_QWORD *)(v2 + 32);
  HIDWORD(v31) = *(_DWORD *)(v5 + 244);
  v32 = *(_DWORD *)(v5 + 248);
  v30 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  ToSetTimeout(0x1D4C0u, (__int64)&v28);
  v6 = WluiDisplaySecurityOptions(&v31, &v23);
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x33u, (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids, v6);
  }
  ToResetTimeout();
  if ( v6 )
  {
    if ( v6 != 995 )
    {
      String = AllocAndLoadString(0x7E8u, *(HANDLE **)(v2 + 32));
      v26 = String;
      SystemMetrics = GetSystemMetrics(4096);
      v9 = AllocAndLoadString(SystemMetrics != 0 ? 2047 : 2023, *(HANDLE **)(v2 + 32));
      v10 = v9;
      v27 = v9;
      if ( v9 )
        MessageBoxW(0LL, (LPCWSTR)v9, (LPCWSTR)String, 0x10u);
      if ( String )
        UHHeapFree((LPVOID *)&v26);
      if ( v10 )
        UHHeapFree((LPVOID *)&v27);
    }
    return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
  }
  v11 = v23 & 0xFFE0FFFF;
  if ( (v23 & 0xFFE0FFFF) <= 0x20 )
  {
    if ( v11 == 32 )
      goto LABEL_30;
    if ( !v11 )
      return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 1;
      if ( !v13 )
      {
        *(_DWORD *)(*(_QWORD *)(v2 + 16) + 228LL) = 0;
        AsyncLogoff(0LL);
        return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
      }
      v14 = v13 - 2;
      if ( v14 )
      {
        v15 = v14 - 4;
        if ( !v15 )
        {
          *((_QWORD *)&v24 + 1) = 0x300000000LL;
          v1 = 44;
          return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
        }
        if ( v15 == 8 )
          goto LABEL_30;
        return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
      }
      if ( v22 != 5 )
      {
        v1 = 45;
        return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
      }
      v1 = 44;
    }
    else
    {
      v1 = 12;
    }
    DWORD2(v24) = 1;
    return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
  }
  v16 = v11 - 64;
  if ( !v16 || (v17 = v16 - 64) == 0 )
  {
    if ( (unsigned int)HandlePowerRequestFromLogonUI(v2, v23, 2, 0LL) || !g_fLockConsoleOnWake )
      return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
LABEL_54:
    *(_DWORD *)(*(_QWORD *)(v2 + 16) + 228LL) = 0;
    return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
  }
  v18 = v17 - 128;
  if ( !v18 )
  {
LABEL_30:
    if ( (unsigned int)HandlePowerRequestFromLogonUI(v2, v23, 2, 0LL) )
      return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
    goto LABEL_54;
  }
  v19 = v18 - 256;
  if ( v19 )
  {
    v20 = v19 - 512;
    if ( !v20 )
      goto LABEL_30;
    if ( v20 == 1024 )
      HandlePowerRequestFromLogonUI(v2, v23, 2, 0LL);
  }
  else if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0)
         && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x34u, (__int64)&WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
  }
  return WlStateMachineSetSignal(v1, (struct _StateMachineSignalData *)&v24);
}
