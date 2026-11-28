/*
 * XREFs of ?ViewDismissed@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1800DD140
 * Callers:
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x1800DCDE0 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall MultitaskingViewVisibilityService::ViewDismissed(
        MultitaskingViewVisibilityService *this,
        MULTITASKING_VIEW_TYPES value)
{
  MultitaskingViewVisibilityService::UpdateVisibility(
    (MultitaskingViewVisibilityService *)((char *)this - 8),
    (MULTITASKING_VIEW_TYPES)~value,
    value);
}
