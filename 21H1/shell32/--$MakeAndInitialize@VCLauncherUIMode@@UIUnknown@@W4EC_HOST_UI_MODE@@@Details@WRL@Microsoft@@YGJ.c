/*
 * XREFs of ??$MakeAndInitialize@VCLauncherUIMode@@UIUnknown@@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@$$QAW4EC_HOST_UI_MODE@@@Z @ 0x69AA2455
 * Callers:
 *     ?OKPushed@CRunDlg@@AAEHXZ @ 0x69AA3C41 (-OKPushed@CRunDlg@@AAEHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Attach@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z @ 0x698FE7FA (-Attach@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QAEXPAUIUnknown@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CLauncherUIMode@@QAE@XZ @ 0x69A3AC0E (--0CLauncherUIMode@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,IUnknown,enum EC_HOST_UI_MODE>(
        _DWORD *a1,
        int *a2)
{
  CLauncherUIMode *v4; // eax
  int v5; // esi
  CLauncherUIMode *v6; // eax
  _DWORD *v7; // eax
  int v8; // ecx
  void *v10; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v4 = (CLauncherUIMode *)operator new(0x94u);
  if ( !v4 )
    return -2147024882;
  v6 = CLauncherUIMode::CLauncherUIMode(v4);
  v10 = 0;
  Microsoft::WRL::ComPtr<IUnknown>::Attach(&v10, (int)v6);
  v7 = v10;
  v8 = *a2;
  *((_DWORD *)v10 + 20) = 0;
  v7[21] = v8;
  v5 = (*(int (__thiscall **)(_DWORD, _DWORD *, GUID *, _DWORD *))*v7)(
         *(_DWORD *)*v7,
         v7,
         &_GUID_00000000_0000_0000_c000_000000000046,
         a1);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v10);
  return v5;
}
