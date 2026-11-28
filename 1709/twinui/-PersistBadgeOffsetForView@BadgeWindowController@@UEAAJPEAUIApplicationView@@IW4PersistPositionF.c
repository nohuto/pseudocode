/*
 * XREFs of ?PersistBadgeOffsetForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@IW4PersistPositionFlags@@@Z @ 0x18023D4F0
 * Callers:
 *     ?AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z @ 0x18023BDBC (-AttachToView@BadgeWindowController@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z @ 0x18023CDE0 (-OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z.c)
 *     ?OnKeyDown@BadgeWindowController@@UEAAJI@Z @ 0x18023D070 (-OnKeyDown@BadgeWindowController@@UEAAJI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BadgeWindowController::PersistBadgeOffsetForView(
        BadgeWindowController *this,
        IApplicationView *view,
        __int64 offset,
        __int64 flags)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = this->m_positionCache.ptr_->PersistBadgeOffsetForView(
         this->m_positionCache.ptr_,
         view,
         offset,
         (PersistPositionFlags)flags);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x136u,
      "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v4);
  return v5;
}
