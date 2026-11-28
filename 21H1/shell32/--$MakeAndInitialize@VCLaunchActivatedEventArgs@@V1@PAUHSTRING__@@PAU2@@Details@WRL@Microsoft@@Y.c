/*
 * XREFs of ??$MakeAndInitialize@VCLaunchActivatedEventArgs@@V1@PAUHSTRING__@@PAU2@@Details@WRL@Microsoft@@YGJPAPAVCLaunchActivatedEventArgs@@$$QAPAUHSTRING__@@1@Z @ 0x69CEEAC6
 * Callers:
 *     ??R_lambda_c911971fb95771a77e8675ebbc86f943_@@QBEXXZ @ 0x69CEEFED (--R_lambda_c911971fb95771a77e8675ebbc86f943_@@QBEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CLaunchActivatedEventArgs@@QAE@XZ @ 0x69CEED62 (--0CLaunchActivatedEventArgs@@QAE@XZ.c)
 *     ?RuntimeClassInitialize@CLaunchActivatedEventArgs@@QAEJPAUHSTRING__@@0@Z @ 0x69CF1051 (-RuntimeClassInitialize@CLaunchActivatedEventArgs@@QAEJPAUHSTRING__@@0@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CLaunchActivatedEventArgs,CLaunchActivatedEventArgs,HSTRING__ *,HSTRING__ *>(
        CLaunchActivatedEventArgs **a1,
        HSTRING *a2,
        HSTRING *a3)
{
  CLaunchActivatedEventArgs *v5; // eax
  int v6; // esi
  CLaunchActivatedEventArgs *v7; // edi
  CLaunchActivatedEventArgs *v9; // [esp+8h] [ebp-4h] BYREF

  *a1 = 0;
  v5 = (CLaunchActivatedEventArgs *)operator new(0xC8u);
  if ( !v5 )
    return -2147024882;
  v7 = CLaunchActivatedEventArgs::CLaunchActivatedEventArgs(v5);
  v9 = v7;
  v6 = CLaunchActivatedEventArgs::RuntimeClassInitialize(v7, *a2, *a3);
  if ( v6 >= 0 )
  {
    if ( v7 )
      (*(void (__thiscall **)(_DWORD, CLaunchActivatedEventArgs *))(*(_DWORD *)v7 + 4))(
        *(_DWORD *)(*(_DWORD *)v7 + 4),
        v7);
    *a1 = v7;
    v6 = 0;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v9);
  return v6;
}
