/*
 * XREFs of ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14006F518
 * Callers:
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000B750 (-WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400100D8 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z @ 0x14001C848 (-WlDisplayStatus@@YAKPEBGW4_WLUI_STATE@@K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x14001CC50 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003B56C (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z @ 0x14006FF04 (-GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z.c)
 *     ?StringCbLengthW@@YAJPEBG_KPEA_K@Z @ 0x140072054 (-StringCbLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400720CC (-StringCbPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

__int64 __fastcall DisplayWaitDisconnectStatusMessage(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int a2)
{
  unsigned int v4; // ebx
  int UserDisplayName; // eax
  unsigned __int16 *v6; // rsi
  unsigned __int16 *String; // rax
  const unsigned __int16 *v8; // rbx
  SIZE_T v9; // r15
  wchar_t *v10; // rax
  __int64 v11; // r14
  unsigned __int16 *v13; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v15; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v16; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v17; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v18[8]; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int16 *v19; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v20[1124]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 v21[18]; // [rsp+4E4h] [rbp+3E4h] BYREF
  unsigned __int16 v22[28]; // [rsp+508h] [rbp+408h] BYREF

  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v13 = 0LL;
  v17 = 0LL;
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    if ( (unsigned __int8)WinStationQueryInformationW(0LL, a2, 8LL, v20, 1216, v18) )
    {
      UserDisplayName = GetUserDisplayName(a1, v22, v21, &v15, &v16, &v13, &v17);
      v6 = v15;
      v4 = UserDisplayName;
      if ( UserDisplayName )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x107u,
            (__int64)&WPP_e169771df5ab3c20a690257ee5993fb5_Traceguids,
            UserDisplayName);
        }
      }
      else
      {
        String = AllocAndLoadString(v13 != 0LL ? 2022 : 2102, *((HANDLE **)a1 + 4));
        v19 = String;
        v8 = String;
        if ( String )
        {
          StringCbLengthW(String, 0x208uLL, &v14);
          v9 = v16 + v17 + v14 + 2;
          v10 = (wchar_t *)WLAlloc(v9);
          v14 = (unsigned __int64)v10;
          v11 = (__int64)v10;
          if ( v10 )
          {
            if ( v13 )
              StringCbPrintfW(v10, v9, v8, v13, v6);
            else
              StringCbPrintfW(v10, v9, v8, v6);
            v4 = WlDisplayStatus(v11, 2LL, 0x10u);
            UHHeapFree((LPVOID *)&v14);
          }
          else
          {
            v4 = 8;
          }
          UHHeapFree((LPVOID *)&v19);
        }
        else
        {
          v4 = 8;
        }
      }
      if ( v6 && v6 != v22 )
        UHHeapFree((LPVOID *)&v15);
      if ( v13 && v13 != v21 )
        UHHeapFree((LPVOID *)&v13);
    }
    else
    {
      return GetLastError();
    }
  }
  else
  {
    return 50;
  }
  return v4;
}
