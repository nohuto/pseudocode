/*
 * XREFs of ?MotionDetected@CRearrangeBehavior@@UEAAXNN@Z @ 0x1802A6B40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180412EBC (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CRearrangeBehavior::MotionDetected(
        CRearrangeBehavior *this,
        long double xMotionScreen,
        long double yMotionScreen)
{
  DirectUI::Element *v4; // rcx
  DirectUI::Element *TopLevel; // rax
  __int64 v6; // r8
  Geometry::CPoint ptInWindowContactOrigin; // [rsp+20h] [rbp-48h] BYREF
  Geometry::CRect rcWindow; // [rsp+28h] [rbp-40h] BYREF

  if ( BYTE1(this->_spReflowTimer._obj) )
  {
    v4 = *(DirectUI::Element **)&this->gap18;
    rcWindow = 0LL;
    TopLevel = DirectUI::Element::GetTopLevel(v4);
    DUI_GetElementScreenBounds(TopLevel, &rcWindow);
    LOBYTE(v6) = 1;
    ptInWindowContactOrigin.x = (int)xMotionScreen - rcWindow.left;
    ptInWindowContactOrigin.y = (int)yMotionScreen - rcWindow.top;
    (*(void (__fastcall **)(bool *, Geometry::CPoint *, __int64))(*(_QWORD *)&this[-1]._fIgnoredLastMove + 168LL))(
      &this[-1]._fIgnoredLastMove,
      &ptInWindowContactOrigin,
      v6);
  }
}
