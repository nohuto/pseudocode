/*
 * XREFs of ??$MakeAndInitialize@VCTransferFallback@@UITransferDestination@@AAPAUIShellItem@@@Details@WRL@Microsoft@@YGJPAPAUITransferDestination@@AAPAUIShellItem@@@Z @ 0x69AD2D16
 * Callers:
 *     _SHCreateTransferFallback@12 @ 0x69AD40F0 (_SHCreateTransferFallback@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UITransferSource@@UITransferDestination@@@WRL@Microsoft@@QAE@XZ @ 0x69AD2DD4 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UITransferSource@@UITransferDestinatio.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z @ 0x69AD2E58 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QAEAAV012@PAUIShellItem@@@Z.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTransferFallback,ITransferDestination,IShellItem * &>(
        _DWORD *a1,
        _DWORD *a2)
{
  _DWORD **v4; // eax
  _DWORD **v5; // esi
  int v6; // edi

  *a1 = 0;
  v4 = (_DWORD **)operator new(0x14u);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITransferSource,ITransferDestination>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITransferSource,ITransferDestination>(v4);
  *v5 = &CTransferFallback::`vftable'{for `ITransferSource'};
  v5[4] = 0;
  v5[1] = &CTransferFallback::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITransferDestination>'};
  Microsoft::WRL::ComPtr<IShellItem>::operator=(*a2);
  v6 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v5)(
         **v5,
         v5,
         &_GUID_48addd32_3ca5_4124_abe3_b5a72531b207,
         a1);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v5)[2])((*v5)[2], v5);
  return v6;
}
