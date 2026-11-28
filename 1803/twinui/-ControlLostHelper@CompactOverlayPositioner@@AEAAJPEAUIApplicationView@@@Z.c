/*
 * XREFs of ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x180094264
 * Callers:
 *     ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z @ 0x18012A06C (-ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     std::list_ViewHWNDPair_std::allocator_ViewHWNDPair___::remove_if__lambda_6c168367a41fe704e291c3ee2c357e6c___ @ 0x180096224 (std--list_ViewHWNDPair_std--allocator_ViewHWNDPair___--remove_if__lambda_6c168367a41fe704e291c3e.c)
 */

__int64 __fastcall CompactOverlayPositioner::ControlLostHelper(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 11) + 112LL))((char *)this + 88);
  if ( v4 < 0 )
  {
    v5 = 877LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  std::list_ViewHWNDPair_std::allocator_ViewHWNDPair___::remove_if__lambda_6c168367a41fe704e291c3ee2c357e6c___(
    (char *)this + 152,
    a2);
  v4 = (*(__int64 (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 15) + 24LL))(
         *((_QWORD *)this + 15),
         *((_QWORD *)this + 20) != 0LL);
  if ( v4 < 0 )
  {
    v5 = 886LL;
    goto LABEL_3;
  }
  return 0LL;
}
