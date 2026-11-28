/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YGJPAPAVCLauncherUIMode@@$$QAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x69A39E2E
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x69A39EA8 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPT_ea_69A39EA8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CLauncherUIMode@@QAE@XZ @ 0x69A3AC0E (--0CLauncherUIMode@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS>(
        _DWORD *a1,
        int *a2,
        _DWORD *a3)
{
  int v3; // ebx
  CLauncherUIMode *v5; // eax
  CLauncherUIMode *v6; // eax
  int v7; // eax
  _DWORD *v8; // esi
  void *v10; // [esp-8h] [ebp-18h]
  void *v12; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  *a1 = 0;
  v5 = (CLauncherUIMode *)operator new(0x94u);
  if ( !v5 )
    return -2147024882;
  v6 = CLauncherUIMode::CLauncherUIMode(v5);
  v12 = 0;
  Microsoft::WRL::ComPtr<IUnknown>::Attach(&v12, (int)v6);
  v7 = *a2;
  v8 = v12;
  v10 = v12;
  *((_DWORD *)v12 + 20) = *a3;
  v8[21] = v7;
  (*(void (__thiscall **)(_DWORD, void *))(*v8 + 4))(*(_DWORD *)(*v8 + 4), v10);
  *a1 = v8;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  return v3;
}
