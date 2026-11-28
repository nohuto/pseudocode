/*
 * XREFs of ?WLGeneric_HandleSecureLuaBeforeShell_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14005FB10
 * Callers:
 *     <none>
 * Callees:
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x14000D6B4 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

void __fastcall WLGeneric_HandleSecureLuaBeforeShell_Enter(struct _StateMachineCallContext *a1)
{
  __int64 v1; // rdi
  CSession *v3; // rcx
  HWND WindowW; // rbx
  RPC_STATUS v5; // eax
  __int128 pAsync; // [rsp+20h] [rbp-28h]

  v1 = *((_QWORD *)a1 + 1);
  pAsync = *(_OWORD *)((char *)a1 + 40);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x35u, (__int64)&WPP_c0b1aa2d0d4e36510607e5c0b2b0ffb8_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)a1 + 16) == 18 )
  {
    if ( v3 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v3 + 2), 0x36u, (__int64)&WPP_c0b1aa2d0d4e36510607e5c0b2b0ffb8_Traceguids);
    WlAccessibilitySwitchDesktop(v1, 2LL, 0, 0);
    EnumWindows((WNDENUMPROC)ShowLogonUIWindowEnumWindowsCallbackProc, 1LL);
  }
  else
  {
    if ( v3 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 1) != 0 && *((_BYTE *)v3 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v3 + 2), 0x37u, (__int64)&WPP_c0b1aa2d0d4e36510607e5c0b2b0ffb8_Traceguids);
    EnumWindows((WNDENUMPROC)ShowLogonUIWindowEnumWindowsCallbackProc, 0LL);
    WindowW = FindWindowW(0LL, L"$$$Secure UAP Background Window");
    if ( WindowW )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x38u, (__int64)&WPP_c0b1aa2d0d4e36510607e5c0b2b0ffb8_Traceguids);
      }
      ShowWindow(WindowW, 5);
    }
    WlAccessibilitySwitchDesktop(v1, 0LL, 0, 0);
    v5 = RpcAsyncCompleteCall((PRPC_ASYNC_STATE)pAsync, 0LL);
    if ( v5
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x39u,
        (__int64)&WPP_c0b1aa2d0d4e36510607e5c0b2b0ffb8_Traceguids,
        v5);
    }
  }
}
