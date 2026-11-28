/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@$$QAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x69B2F3C0
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@012@$$QAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x69B2F436 (--$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERV_ea_69B2F436.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CLauncherUIMode@@QAE@XZ @ 0x69A3AC0E (--0CLauncherUIMode@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
        _DWORD *a1,
        _DWORD *a2,
        int *a3)
{
  CLauncherUIMode *v5; // eax
  int v6; // esi
  CLauncherUIMode *v7; // eax
  int v8; // edx
  _DWORD *v9; // eax
  void *v11; // [esp-Ch] [ebp-18h]
  void *v12; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v5 = (CLauncherUIMode *)operator new(0x94u);
  if ( !v5 )
    return -2147024882;
  v7 = CLauncherUIMode::CLauncherUIMode(v5);
  v12 = 0;
  Microsoft::WRL::ComPtr<IUnknown>::Attach(&v12, (int)v7);
  v8 = *a3;
  v9 = v12;
  v11 = v12;
  *((_DWORD *)v12 + 21) = *a2;
  v9[20] = v8;
  v6 = (*(int (__thiscall **)(_DWORD, void *, GUID *, _DWORD *))*v9)(
         *(_DWORD *)*v9,
         v11,
         &_GUID_00000000_0000_0000_c000_000000000046,
         a1);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  return v6;
}
