/*
 * XREFs of ?v_WndProc@CSkyDriveNetworkStatesSSO@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180095CD0
 * Callers:
 *     ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x180095C30 (-s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?DisableNetworkHandler@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x180364CA8 (-DisableNetworkHandler@CSkyDriveNetworkStatesSSO@@AEAAJXZ.c)
 *     ?EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ @ 0x180364D08 (-EnsureNetworkHandlerIsEnabled@CSkyDriveNetworkStatesSSO@@AEAAJXZ.c)
 *     ?UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAXXZ @ 0x18036519C (-UpdateNetworkStates@CSkyDriveNetworkStatesSSO@@AEAAXXZ.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x180484EA0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

LRESULT __fastcall CSkyDriveNetworkStatesSSO::v_WndProc(
        CSkyDriveNetworkStatesSSO *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  __int64 v5; // rbx
  __int64 v8; // rax
  int v9; // edx
  CSkyDriveNetworkStatesSSO *v10; // rcx

  v5 = 0LL;
  if ( a3 != 536 )
    return DefWindowProcW(a2, a3, a4, lParam);
  if ( a4 == 32787 )
  {
    v8 = *(_QWORD *)lParam - *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1;
    if ( *(_QWORD *)lParam == *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
      v8 = *(_QWORD *)(lParam + 8) - *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4;
    if ( !v8 )
    {
      if ( *(_DWORD *)(lParam + 16) != 4 )
        MicrosoftTelemetryAssertTriggeredNoArgs();
      v9 = *(_DWORD *)(lParam + 20);
      v10 = (CSkyDriveNetworkStatesSSO *)((char *)this - 24);
      *((_BYTE *)this + 32) = v9 == 0;
      if ( v9 )
      {
        CSkyDriveNetworkStatesSSO::EnsureNetworkHandlerIsEnabled(v10);
        CSkyDriveNetworkStatesSSO::UpdateNetworkStates((CSkyDriveNetworkStatesSSO *)((char *)this - 24));
      }
      else
      {
        CSkyDriveNetworkStatesSSO::DisableNetworkHandler(v10);
      }
    }
  }
  return v5;
}
