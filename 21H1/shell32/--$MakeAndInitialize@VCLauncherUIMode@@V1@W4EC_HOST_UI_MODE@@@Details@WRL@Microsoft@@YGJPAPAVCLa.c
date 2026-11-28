/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YGJPAPAVCLauncherUIMode@@$$QAW4EC_HOST_UI_MODE@@@Z @ 0x69A5C183
 * Callers:
 *     ?_LaunchSearch@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A6252B (-_LaunchSearch@@YGJPAUHWND__@@PAUIUnknown@@PBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunchProperties@@@Z @ 0x69C59705 (-_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunch.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CLauncherUIMode@@QAE@XZ @ 0x69A3AC0E (--0CLauncherUIMode@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
        _DWORD *a1,
        int *a2)
{
  int v2; // ebx
  CLauncherUIMode *v4; // eax
  CLauncherUIMode *v5; // eax
  int v6; // eax
  _DWORD *v7; // esi
  void *v9; // [esp-8h] [ebp-18h]
  void *v11; // [esp+Ch] [ebp-4h] BYREF

  v2 = 0;
  *a1 = 0;
  v4 = (CLauncherUIMode *)operator new(0x94u);
  if ( !v4 )
    return -2147024882;
  v5 = CLauncherUIMode::CLauncherUIMode(v4);
  v11 = 0;
  Microsoft::WRL::ComPtr<IUnknown>::Attach(&v11, (int)v5);
  v6 = *a2;
  v7 = v11;
  v9 = v11;
  *((_DWORD *)v11 + 21) = v6;
  v7[20] = 0;
  (*(void (__thiscall **)(_DWORD, void *))(*v7 + 4))(*(_DWORD *)(*v7 + 4), v9);
  *a1 = v7;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v11);
  return v2;
}
