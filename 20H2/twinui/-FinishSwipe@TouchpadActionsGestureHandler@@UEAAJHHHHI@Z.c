/*
 * XREFs of ?FinishSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z @ 0x1803C3D20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ContinueSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z @ 0x1803C3C30 (-ContinueSwipe@TouchpadActionsGestureHandler@@UEAAJHHHHI@Z.c)
 */

__int64 __fastcall TouchpadActionsGestureHandler::FinishSwipe(TouchpadActionsGestureHandler *this, int a2, int a3)
{
  TouchpadActionsGestureHandler::ContinueSwipe(this, a2, a3);
  *((_BYTE *)this + 40) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  return 0LL;
}
