/*
 * XREFs of ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x14001DF00
 * Callers:
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001880 (-WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F60 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z @ 0x14001DDFC (-ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140069FD0 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z @ 0x14007F7BC (-GetLogonHoursExtension@@YAKPEAVCUser@@H@Z.c)
 *     ?ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140086CA8 (-ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

DWORD __fastcall CUser::GetUserSidString(PSID *this, char *a2)
{
  LPWSTR v3; // r8
  __int64 v4; // rcx
  signed __int64 v5; // rdx
  unsigned __int16 v6; // ax
  DWORD LastError; // eax
  LPWSTR StringSid; // [rsp+30h] [rbp+8h] BYREF

  if ( ConvertSidToStringSidW(this[20], &StringSid) )
  {
    v3 = StringSid;
    v4 = 260LL;
    v5 = (char *)StringSid - a2;
    while ( v4 != -2147483386 )
    {
      v6 = *(_WORD *)&a2[v5];
      if ( !v6 )
        break;
      *(_WORD *)a2 = v6;
      a2 += 2;
      if ( !--v4 )
      {
        a2 -= 2;
        break;
      }
    }
    *(_WORD *)a2 = 0;
    LocalFree(v3);
    return 0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, LastError);
    }
    return GetLastError();
  }
}
