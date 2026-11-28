/*
 * XREFs of _Microsoft::WRL::Details::Make_CMessageNotificationHolder_CCoSimpleArray_unsigned_int_4294967294_CSimpleArrayStandardCompareHelper_unsigned_int________ptr64_&___ptr64_IImmersiveWindowMessageNotification_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1803978AF
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x180096870 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_CMessageNotificationHolder_CCoSimpleArray_unsigned_int_4294967294_CSimpleArrayStandardCompareHelper_unsigned_int________ptr64_____ptr64_IImmersiveWindowMessageNotification_____ptr64_____ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(*(__int64 **)(a2 + 80));
  }
}
