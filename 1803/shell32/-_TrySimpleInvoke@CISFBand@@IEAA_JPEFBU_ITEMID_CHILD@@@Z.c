/*
 * XREFs of ?_TrySimpleInvoke@CISFBand@@IEAA_JPEFBU_ITEMID_CHILD@@@Z @ 0x180491EA8
 * Callers:
 *     ?_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180490DE0 (-_DefWindowProc@CISFBand@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnCommand@CISFBand@@MEAA_J_K_J@Z @ 0x180491710 (-_OnCommand@CISFBand@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800095E0 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180009628 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800292BC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x180166EB0 (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCLauncherUIMode@@$$QEAW4EC_HOST_UI_MODE@@$$QEAW4LAUNCHER_SERVICES_OPTIONS@@$$QEAPEAUIUnknown@@@Z @ 0x18048ECD0 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PEAUIU.c)
 */

__int64 __fastcall CISFBand::_TrySimpleInvoke(__int64 dwAttrb, const struct _ITEMID_CHILD *a2)
{
  __int64 *v2; // rax
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  const WCHAR *v7; // rsi
  HWND WindowW; // rdi
  CThreadBindCtxLifetime *v10; // [rsp+40h] [rbp-40h] BYREF
  int v11; // [rsp+48h] [rbp-38h] BYREF
  int v12; // [rsp+4Ch] [rbp-34h] BYREF
  __int64 v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h] BYREF
  const struct _ITEMID_CHILD *v15; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp-18h] BYREF

  v2 = *(__int64 **)(dwAttrb + 320);
  v3 = dwAttrb + 104;
  v15 = a2;
  v4 = dwAttrb;
  v5 = *v2;
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 120LL))(v3);
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, const struct _ITEMID_CHILD **, GUID *, _QWORD, __int64 *))(v5 + 80))(
         *(_QWORD *)(v4 + 320),
         v6,
         1LL,
         &v15,
         &GUID_000214e4_0000_0000_c000_000000000046,
         0LL,
         &v14) >= 0 )
  {
    GetKeyState(18);
    GetKeyState(16);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 288LL))(v3) )
      SHTraceSQMCount(&ShellTraceId_Taskbar_Quicklaunch_Item_Launch, 603);
    v10 = (CThreadBindCtxLifetime *)v4;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
    v7 = *(const WCHAR **)(v4 + 344);
    WindowW = FindWindowW(L"Shell_TrayWnd", 0LL);
    if ( WindowW && WindowW == GetAncestor(*(HWND *)(v4 + 344), 3u) )
    {
      v16 = 0LL;
      v7 = 0LL;
      v13 = v4;
      v11 = 64;
      v12 = 0;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
      if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS,IUnknown *>(
                  &v16,
                  &v12,
                  &v11,
                  &v13) >= 0 )
      {
        Microsoft::WRL::ComPtr<IUnknown>::operator=(
          (__int64 *)&v10,
          (v16 + 40) & ((unsigned __int128)-(__int128)v16 >> 64));
        LODWORD(v4) = (_DWORD)v10;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    }
    SHInvokeCommandOnContextMenuEx(v7, v4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  }
  return 0LL;
}
