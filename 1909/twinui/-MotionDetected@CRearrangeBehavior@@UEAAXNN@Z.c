/*
 * XREFs of ?MotionDetected@CRearrangeBehavior@@UEAAXNN@Z @ 0x1802A5990
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x1804180AC (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CRearrangeBehavior::MotionDetected(CRearrangeBehavior *this, double a2, double a3)
{
  DirectUI::Element *v4; // rcx
  struct DirectUI::Element *TopLevel; // rax
  __int64 v6; // r8
  _DWORD v7[2]; // [rsp+20h] [rbp-48h] BYREF
  tagPOINT Points[2]; // [rsp+28h] [rbp-40h] BYREF

  if ( *((_BYTE *)this + 33) )
  {
    v4 = (DirectUI::Element *)*((_QWORD *)this + 3);
    *(_OWORD *)&Points[0].x = 0LL;
    TopLevel = DirectUI::Element::GetTopLevel(v4);
    DUI_GetElementScreenBounds(TopLevel, Points);
    LOBYTE(v6) = 1;
    v7[0] = (int)a2 - Points[0].x;
    v7[1] = (int)a3 - Points[0].y;
    (*(void (__fastcall **)(char *, _DWORD *, __int64))(*((_QWORD *)this - 2) + 168LL))((char *)this - 16, v7, v6);
  }
}
