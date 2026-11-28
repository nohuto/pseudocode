/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PAUIUnknown@@@Details@WRL@Microsoft@@YGJPAPAVCLauncherUIMode@@$$QAW4EC_HOST_UI_MODE@@$$QAW4LAUNCHER_SERVICES_OPTIONS@@$$QAPAUIUnknown@@@Z @ 0x69CCDB3F
 * Callers:
 *     ?_TrySimpleInvoke@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z @ 0x69CD0776 (-_TrySimpleInvoke@CISFBand@@IAEJPBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CLauncherUIMode@@QAE@XZ @ 0x69A3AC0E (--0CLauncherUIMode@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CLauncherUIMode@@QAEJW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PAUIUnknown@@@Z @ 0x69CCF1CD (-RuntimeClassInitialize@CLauncherUIMode@@QAEJW4EC_HOST_UI_MODE@@W4LAUNCHER_SERVICES_OPTIONS@@PAU.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS,IUnknown *>(
        _DWORD *a1,
        int *a2,
        _DWORD *a3,
        _DWORD *a4)
{
  CLauncherUIMode *v6; // eax
  int v7; // edi
  CLauncherUIMode *v8; // eax
  void *v9; // esi
  int v11; // [esp-Ch] [ebp-30h]
  void *v12[3]; // [esp+14h] [ebp-10h] BYREF
  int v13; // [esp+20h] [ebp-4h]

  *a1 = 0;
  v13 = 0;
  v6 = (CLauncherUIMode *)operator new(0x94u);
  if ( !v6 )
    return -2147024882;
  v8 = CLauncherUIMode::CLauncherUIMode(v6);
  v12[0] = 0;
  LOBYTE(v13) = 1;
  Microsoft::WRL::ComPtr<IUnknown>::Attach(v12, (int)v8);
  v11 = *a2;
  v9 = v12[0];
  v7 = CLauncherUIMode::RuntimeClassInitialize(v12[0], v11, *a3, *a4);
  if ( v7 >= 0 )
  {
    if ( v9 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 4))(*(_DWORD *)(*(_DWORD *)v9 + 4), v9);
    *a1 = v9;
    v7 = 0;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v12);
  return v7;
}
