/*
 * XREFs of ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14000D950
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001280 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F70 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002798 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140003CC0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x14000438C (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D3D0 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400243A0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14005C6F0 (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000E0D0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ @ 0x14000E774 (-FetchHKLMSoftwareWinlogon@CGlobalStore@@AEAAKXZ.c)
 *     IsWinLogonExtPresent @ 0x140036D10 (IsWinLogonExtPresent.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140037D14 (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_ @ 0x14005BB1C (WPP_SF_.c)
 */

__int64 __fastcall IsSASRequired(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  DWORD *v2; // rdi
  DWORD v3; // eax
  __int64 v4; // rdi
  unsigned int v5; // edi
  _NT_PRODUCT_TYPE v6; // esi
  CGlobalStore *v7; // rbx
  HKEY v8; // rcx
  DWORD Type; // [rsp+30h] [rbp-38h] BYREF
  DWORD lpcbData; // [rsp+34h] [rbp-34h] BYREF
  int v12; // [rsp+38h] [rbp-30h]
  DWORD cbData; // [rsp+3Ch] [rbp-2Ch] BYREF
  DWORD v14; // [rsp+40h] [rbp-28h] BYREF
  HKEY phkResult; // [rsp+48h] [rbp-20h] BYREF
  char v16; // [rsp+78h] [rbp+10h] BYREF
  _NT_PRODUCT_TYPE Data; // [rsp+80h] [rbp+18h] BYREF
  _NT_PRODUCT_TYPE ProductType; // [rsp+88h] [rbp+20h] BYREF

  lpcbData = 0;
  v14 = 0;
  phkResult = 0LL;
  Data = 0;
  v16 = 0;
  v12 = 0;
  v2 = (DWORD *)(*((_QWORD *)a1 + 1) + 96LL);
  v3 = *v2;
  if ( !*v2 )
  {
    GetProductInfo(0xAu, 0, 0, 0, v2);
    v3 = *v2;
  }
  if ( v3 == 119 )
  {
    Type = 0;
    CMachine::RegQueryDWORD(
      a1,
      L"SYSTEM\\CurrentControlSet\\Control\\SecureBoot\\State",
      L"UEFISecureBootEnabled",
      0,
      &Type);
    if ( Type == 1 )
    {
      v5 = 1;
      v12 = 1;
LABEL_31:
      Data = NtProductWinNt;
      goto LABEL_32;
    }
  }
  v4 = *((_QWORD *)a1 + 2);
  if ( RtlGetActiveConsoleId() != *(_DWORD *)(v4 + 88)
    || *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 3
    || (unsigned __int8)IsWinStationConnectAndLockDesktopPresent()
    && (unsigned __int8)WinStationIsSessionRemoteable(0LL, *(unsigned int *)(*((_QWORD *)a1 + 2) + 88LL), &v16)
    && v16
    || *(_DWORD *)(*((_QWORD *)a1 + 2) + 148LL) == 1
    || !(unsigned __int8)IsWinLogonExtPresent() )
  {
    v5 = 1;
    goto LABEL_31;
  }
  if ( *(_DWORD *)(*((_QWORD *)a1 + 2) + 296LL) )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 55LL, &WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
    }
    Data = 0;
    v5 = 1;
  }
  else
  {
    RtlGetNtProductType(&ProductType);
    v5 = 1;
    if ( ProductType == NtProductWinNt )
    {
      v6 = NtProductWinNt;
      Data = NtProductWinNt;
    }
    else
    {
      v6 = Data;
    }
    v7 = *(CGlobalStore **)a1;
    ProductType = v6;
    v8 = (HKEY)*((_QWORD *)v7 + 22);
    if ( v8 || (CGlobalStore::FetchHKLMSoftwareWinlogon(v7), (v8 = (HKEY)*((_QWORD *)v7 + 22)) != 0LL) )
    {
      cbData = 4;
      if ( !RegQueryValueExW(v8, L"DisableCad", 0LL, &Type, (LPBYTE)&ProductType, &cbData) && Type != 4 )
        ProductType = v6;
    }
    Data = ProductType;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
            0,
            0x20019u,
            &phkResult) )
    {
      lpcbData = 4;
      RegQueryValueExW(phkResult, L"DisableCad", 0LL, &v14, (LPBYTE)&Data, &lpcbData);
      RegCloseKey(phkResult);
    }
  }
LABEL_32:
  if ( Data )
    return 0;
  return v5;
}
