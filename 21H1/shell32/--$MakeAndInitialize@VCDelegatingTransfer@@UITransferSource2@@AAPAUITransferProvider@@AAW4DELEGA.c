/*
 * XREFs of ??$MakeAndInitialize@VCDelegatingTransfer@@UITransferSource2@@AAPAUITransferProvider@@AAW4DELEGATING_TRANSFER_FLAGS@@AAPAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAUITransferSource2@@AAPAUITransferProvider@@AAW4DELEGATING_TRANSFER_FLAGS@@AAPAUHWND__@@@Z @ 0x69AC4933
 * Callers:
 *     _SHCreateDelegatingTransfer@20 @ 0x69AC6000 (_SHCreateDelegatingTransfer@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??4?$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativeGenerator@@@Z @ 0x69A3B323 (--4-$ComPtr@UILinguisticAlternativeGenerator@@@WRL@Microsoft@@QAEAAV012@PAUILinguisticAlternativ.c)
 *     ??0CDelegatingTransfer@@QAE@XZ @ 0x69AC4A08 (--0CDelegatingTransfer@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDelegatingTransfer,ITransferSource2,ITransferProvider * &,enum DELEGATING_TRANSFER_FLAGS &,HWND__ * &>(
        _DWORD *a1,
        void **a2,
        int *a3,
        int *a4)
{
  CDelegatingTransfer *v4; // eax
  int v5; // edi
  CDelegatingTransfer *v6; // ebx
  int v7; // edi
  int v8; // esi
  void *v10; // [esp-Ch] [ebp-18h]

  *a1 = 0;
  v4 = (CDelegatingTransfer *)operator new(0x38u);
  if ( !v4 )
    return -2147024882;
  v6 = CDelegatingTransfer::CDelegatingTransfer(v4);
  v7 = *a4;
  v8 = *a3;
  v10 = *a2;
  *((_DWORD *)v6 + 13) = 2;
  Microsoft::WRL::ComPtr<ILinguisticAlternativeGenerator>::operator=((void **)v6 + 6, v10);
  *((_DWORD *)v6 + 7) = v8;
  *((_DWORD *)v6 + 12) = v7;
  v5 = (**(int (__thiscall ***)(_DWORD, CDelegatingTransfer *, GUID *, _DWORD *))v6)(
         **(_DWORD **)v6,
         v6,
         &_GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5,
         a1);
  (*(void (__thiscall **)(_DWORD, CDelegatingTransfer *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return v5;
}
