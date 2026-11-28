/*
 * XREFs of ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180412EBC
 * Callers:
 *     ?GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x1802A6880 (-GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@.c)
 *     ?GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA?AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@Z @ 0x1802A6A04 (-GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA-AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@.c)
 *     ?MotionDetected@CRearrangeBehavior@@UEAAXNN@Z @ 0x1802A6B40 (-MotionDetected@CRearrangeBehavior@@UEAAXNN@Z.c)
 *     ?_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z @ 0x1802A74D8 (-_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z.c)
 *     ?GetCurrentImageLocationInScreenCoordinates@CSplashScreenUIController@@UEAAJPEAUtagRECT@@@Z @ 0x1803E2EC0 (-GetCurrentImageLocationInScreenCoordinates@CSplashScreenUIController@@UEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z @ 0x180412E30 (-DUI_GetElementRootHWNDElement@@YAJPEAVElement@DirectUI@@PEAPEAVHWNDElement@2@@Z.c)
 */

__int64 __fastcall DUI_GetElementScreenBounds(DirectUI::Element *pe, tagRECT *prect)
{
  int RootRelativeBounds; // ebx
  HWND v5; // rax
  DirectUI::HWNDElement *peRoot; // [rsp+40h] [rbp+18h] BYREF

  *(_QWORD *)&prect->left = 0LL;
  *(_QWORD *)&prect->right = 0LL;
  RootRelativeBounds = DirectUI::Element::GetRootRelativeBounds(pe, prect);
  if ( RootRelativeBounds >= 0 )
  {
    RootRelativeBounds = DUI_GetElementRootHWNDElement(pe, &peRoot);
    if ( RootRelativeBounds >= 0 )
    {
      v5 = peRoot->GetHWND(peRoot);
      MapWindowPoints(v5, 0LL, (LPPOINT)prect, 2u);
    }
  }
  return (unsigned int)RootRelativeBounds;
}
