/*
 * XREFs of _Microsoft::WRL::Details::Make_CMessageNotificationHolder_CCoSimpleArray_unsigned_int_4294967294_CSimpleArrayStandardCompareHelper_unsigned_int______&_IImmersiveWindowMessageNotification___&__::_1_::dtor$0 @ 0x1803FCE39
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x1800BFC38 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_CMessageNotificationHolder_CCoSimpleArray_unsigned_int_4294967294_CSimpleArrayStandardCompareHelper_unsigned_int________IImmersiveWindowMessageNotification______::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(*(Microsoft::WRL::ComPtr<CGITCookieObject> **)(a2 + 80));
  }
}
