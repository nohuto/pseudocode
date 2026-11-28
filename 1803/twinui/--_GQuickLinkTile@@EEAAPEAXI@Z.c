/*
 * XREFs of ??_GQuickLinkTile@@EEAAPEAXI@Z @ 0x180325220
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z @ 0x180308A90 (-FreeSharingActivationInfo@@YAXPEAUSHARING_ACTIVATION_INFO@@@Z.c)
 */

LPVOID *__fastcall QuickLinkTile::`scalar deleting destructor'(LPVOID *this, char a2)
{
  *this = &QuickLinkTile::`vftable';
  FreeSharingActivationInfo(this + 47);
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
