/*
 * XREFs of ??0AnimatedTouchButton@@QEAA@XZ @ 0x1803707F4
 * Callers:
 *     ??$CreateAndInit@VAnimatedTouchButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x18036F800 (--$CreateAndInit@VAnimatedTouchButton@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ?CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x180375AB0 (-CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellT.c)
 *     ?CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARABLE_ITEM_DESCRIPTOR@@PEAUIShellTaskScheduler@@PEAPEAV23@@Z @ 0x180375BF8 (-CreateAndInitialize@QuickLinkTile@@SAJPEAVElement@DirectUI@@PEBUQUICK_LINK_INFO_PRIV@@PEBUSHARA.c)
 *     ?CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVElement@DirectUI@@@Z @ 0x180375D58 (-CreateAndInsert@SharableItemTile@@SAJKPEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAVEle.c)
 * Callees:
 *     <none>
 */

AnimatedTouchButton *__fastcall AnimatedTouchButton::AnimatedTouchButton(AnimatedTouchButton *this)
{
  DirectUI::TouchButton::TouchButton(this);
  *((_DWORD *)this + 92) = 0;
  *(_QWORD *)this = &AnimatedTouchButton::`vftable';
  return this;
}
