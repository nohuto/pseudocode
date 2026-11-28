/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCLauncherUIModeWithDesktopSwitch@@AAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Z @ 0x69D02C72
 * Callers:
 *     ??$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AAW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCLauncherUIModeWithDesktopSwitch@@@WRL@Microsoft@@@012@AAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@AAPAUIUnknown@@@Z @ 0x69D02CEC (--$MakeAndInitialize@VCLauncherUIModeWithDesktopSwitch@@V1@AAW4EC_HOST_UI_MODE@@W4LA_ea_69D02CEC.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?RuntimeClassInitialize@CLauncherUIMode@@QAEJW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PAUIUnknown@@@Z @ 0x69CCF1CD (-RuntimeClassInitialize@CLauncherUIMode@@QAEJW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PAU.c)
 *     ??0CLauncherUIModeWithDesktopSwitch@@QAE@XZ @ 0x69D02E4E (--0CLauncherUIModeWithDesktopSwitch@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIModeWithDesktopSwitch,CLauncherUIModeWithDesktopSwitch,enum EC_HOST_UI_MODE &,enum LAUNCHER_SERVICES_OPTIONS,IUnknown * &>(
        CLauncherUIModeWithDesktopSwitch **a1,
        int *a2,
        int *a3,
        unsigned int *a4)
{
  CLauncherUIModeWithDesktopSwitch *v6; // eax
  int v7; // esi
  CLauncherUIModeWithDesktopSwitch *v8; // edi
  CLauncherUIModeWithDesktopSwitch *v10; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v6 = (CLauncherUIModeWithDesktopSwitch *)operator new(0x94u);
  if ( !v6 )
    return -2147024882;
  v8 = CLauncherUIModeWithDesktopSwitch::CLauncherUIModeWithDesktopSwitch(v6);
  v10 = v8;
  v7 = CLauncherUIMode::RuntimeClassInitialize(v8, *a2, *a3, *a4);
  if ( v7 >= 0 )
  {
    if ( v8 )
      (*(void (__thiscall **)(_DWORD, CLauncherUIModeWithDesktopSwitch *))(*(_DWORD *)v8 + 4))(
        *(_DWORD *)(*(_DWORD *)v8 + 4),
        v8);
    *a1 = v8;
    v7 = 0;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
  return v7;
}
