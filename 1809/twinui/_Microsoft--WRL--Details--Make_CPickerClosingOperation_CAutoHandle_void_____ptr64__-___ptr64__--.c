/*
 * XREFs of _Microsoft::WRL::Details::Make_CPickerClosingOperation_CAutoHandle_void_____ptr64__&___ptr64__::_1_::dtor$0 @ 0x180304D15
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCPickerClosingOperation@@@WRL@Microsoft@@QEAA@XZ @ 0x18027111C (--1-$ComPtr@VCPickerClosingOperation@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_CPickerClosingOperation_CAutoHandle_void_____ptr64______ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<CPickerClosingOperation>::~ComPtr<CPickerClosingOperation>(*(__int64 **)(a2 + 80));
  }
  return result;
}
