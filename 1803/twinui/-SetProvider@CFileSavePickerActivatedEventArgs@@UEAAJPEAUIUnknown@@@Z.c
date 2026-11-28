/*
 * XREFs of ?SetProvider@CFileSavePickerActivatedEventArgs@@UEAAJPEAUIUnknown@@@Z @ 0x180294BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180023C84 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::SetProvider(
        CFileSavePickerActivatedEventArgs *this,
        struct IUnknown *a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 10, (__int64)a2);
  return 0LL;
}
