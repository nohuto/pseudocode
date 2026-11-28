/*
 * XREFs of _Microsoft::WRL::Details::Make_CPickerClosingOperation_CAutoHandle_void_____ptr64__&___ptr64__::_1_::dtor$0 @ 0x180359469
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCPickerClosingOperation@@@WRL@Microsoft@@QEAA@XZ @ 0x18035A9DC (--1-$ComPtr@VCPickerClosingOperation@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_CPickerClosingOperation_CAutoHandle_void_____ptr64______ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<CPickerClosingOperation>::~ComPtr<CPickerClosingOperation>(*(Microsoft::WRL::ComPtr<CPickerClosingOperation> **)(a2 + 80));
  }
}
