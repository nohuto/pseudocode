/*
 * XREFs of ?SetComponentOpacity@CSwitchItemElement@@UEAAJW4SwitchItemComponent@@NW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1802FB270
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AnimateComponent@P8IDCompThumbnail@@EAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@ZNW42@PEAU3@@CSwitchItemElement@@IEAAJW4SwitchItemComponent@@P8IDCompThumbnail@@EAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@ZN12@Z @ 0x1802FAAAC (--$_AnimateComponent@P8IDCompThumbnail@@EAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboa.c)
 */

__int64 __fastcall CSwitchItemElement::SetComponentOpacity(
        CSwitchItemElement *this,
        IVirtualDesktop *component,
        long double opacity,
        DCompThumbnailAnimation animation)
{
  IDCompThumbnail *v4; // r8

  return CSwitchItemElement::_AnimateComponent<long (IDCompThumbnail::*)(double,enum DCompThumbnailAnimation,IUIAnimationStoryboardEventHandler2 *),double,enum DCompThumbnailAnimation,IUIAnimationStoryboardEventHandler2 *>(
           (CSwitchItemElement *)((char *)this - 224),
           component,
           v4,
           opacity,
           animation);
}
