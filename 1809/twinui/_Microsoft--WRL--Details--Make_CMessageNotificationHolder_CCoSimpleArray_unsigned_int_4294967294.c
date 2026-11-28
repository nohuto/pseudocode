/*
 * XREFs of _Microsoft::WRL::Details::Make_CMessageNotificationHolder_CCoSimpleArray_unsigned_int_4294967294_CSimpleArrayStandardCompareHelper_unsigned_int________ptr64_&___ptr64_IImmersiveWindowMessageNotification_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1803DBB19
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F0C68 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make_CMessageNotificationHolder_CCoSimpleArray_unsigned_int_4294967294_CSimpleArrayStandardCompareHelper_unsigned_int________ptr64_____ptr64_IImmersiveWindowMessageNotification_____ptr64_____ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  _QWORD *result; // rax

  result = (_QWORD *)(*(_DWORD *)(a2 + 32) & 1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(*(_QWORD **)(a2 + 80));
  }
  return result;
}
