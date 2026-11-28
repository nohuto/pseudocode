/*
 * XREFs of ??1?$ComPtr@VCTouchViewPerfTrackCallback@@@WRL@Microsoft@@QEAA@XZ @ 0x180303468
 * Callers:
 *     _CPickerController::EnterModalLoopAndGetResults_::_1_::dtor$0 @ 0x18030468D (_CPickerController--EnterModalLoopAndGetResults_--_1_--dtor$0.c)
 *     _CPickerController::CPickerController_::_1_::dtor$15 @ 0x18031349E (_CPickerController--CPickerController_--_1_--dtor$15.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEventsCallback@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18009C310 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBrowserTrackEve.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CTouchViewPerfTrackCallback>::~ComPtr<CTouchViewPerfTrackCallback>(
        __int64 *a1,
        volatile int *a2)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBrowserTrackEventsCallback>::Release(
             result,
             a2);
  }
  return result;
}
