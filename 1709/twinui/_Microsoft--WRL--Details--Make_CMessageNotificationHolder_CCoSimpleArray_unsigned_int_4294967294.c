/*
 * XREFs of _Microsoft::WRL::Details::Make_CMessageNotificationHolder_CCoSimpleArray_unsigned_int_4294967294_CSimpleArrayStandardCompareHelper_unsigned_int________ptr64_&___ptr64_IImmersiveWindowMessageNotification_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1804604EB
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ @ 0x180027B60 (--1-$ComPtr@UIShellRotationManager@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::WRL::Details::Make_CMessageNotificationHolder_CCoSimpleArray_unsigned_int_4294967294_CSimpleArrayStandardCompareHelper_unsigned_int________ptr64_____ptr64_IImmersiveWindowMessageNotification_____ptr64_____ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(*(Microsoft::WRL::ComPtr<CGITCookieObject> **)(a2 + 80));
  }
}
