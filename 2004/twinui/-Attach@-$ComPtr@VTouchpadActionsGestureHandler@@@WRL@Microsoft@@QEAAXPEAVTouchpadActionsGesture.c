/*
 * XREFs of ?Attach@?$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@QEAAXPEAVTouchpadActionsGestureHandler@@@Z @ 0x1800252A4
 * Callers:
 *     ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180025158 (-TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VTouchpadActionsGestureHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1803C325C (--$MakeAndInitialize@VTouchpadActionsGestureHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPE.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVariableCurveChangeHandler2@@UIUIAnimationVariableOffset@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008C770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUIAnimationVari.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::Attach(_QWORD *a1, __int64 a2)
{
  __int64 result; // rax

  if ( *a1 )
    result = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUIAnimationVariableCurveChangeHandler2,IUIAnimationVariableOffset>::Release();
  *a1 = a2;
  return result;
}
