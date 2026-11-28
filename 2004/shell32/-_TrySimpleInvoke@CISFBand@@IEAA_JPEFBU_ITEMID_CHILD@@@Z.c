/*
 * XREFs of ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x180533AC8
 * Callers:
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180532860 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCommand@CISFBand@@MEAA_J_K_J@Z @ 0x180533240 (-_OnCommand@CISFBand@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180021644 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801CB1B8 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1801DC1C0 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@$$QEAPEAUIUnknown@@@Z @ 0x180530538 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PEAUIU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CISFBand::_TrySimpleInvoke(__int64 dwAttrb, const struct _ITEMID_CHILD *a2)
{
  __int64 v2; // rbx
  __int64 v3; // rsi
  int (__fastcall *v4)(__int64, __int64, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *); // rdi
  __int64 v5; // r12
  __int64 v6; // rax
  const WCHAR *v7; // rsi
  HWND WindowW; // rdi
  __int64 v10; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+48h] [rbp-38h] BYREF
  int v12; // [rsp+4Ch] [rbp-34h] BYREF
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h] BYREF
  const struct _ITEMID_CHILD *v15; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp-18h] BYREF

  v2 = dwAttrb;
  v15 = a2;
  v3 = *(_QWORD *)(dwAttrb + 320);
  v4 = *(int (__fastcall **)(__int64, __int64, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *))(*(_QWORD *)v3 + 80LL);
  v5 = dwAttrb + 104;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(dwAttrb + 104) + 120LL))(dwAttrb + 104);
  if ( v4(v3, v6, 1LL, &v15, &GUID_000214e4_0000_0000_c000_000000000046, 0LL, &v14) >= 0 )
  {
    GetKeyState(18);
    GetKeyState(16);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v5 + 288LL))(v5) )
      SHTraceSQMCount(&ShellTraceId_Taskbar_Quicklaunch_Item_Launch, 603);
    v10 = v2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
    v7 = *(const WCHAR **)(v2 + 344);
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW && WindowW == GetAncestor(*(HWND *)(v2 + 344), 3u) )
    {
      v7 = 0LL;
      v16 = 0LL;
      v13 = v2;
      v11 = 64;
      v12 = 0;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS,IUnknown *>(
                  &v16,
                  &v12,
                  &v11,
                  &v13) >= 0 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::operator=(&v10, (v16 + 40) & ((unsigned __int128)-(__int128)v16 >> 64));
        LODWORD(v2) = v10;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    }
    SHInvokeCommandOnContextMenuEx(v7, v2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  return 0LL;
}
