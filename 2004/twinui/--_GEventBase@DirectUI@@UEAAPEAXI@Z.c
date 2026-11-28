/*
 * XREFs of ??_GEventBase@DirectUI@@UEAAPEAXI@Z @ 0x18013AEC0
 * Callers:
 *     ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1803275C0 (-UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::EventBase *__fastcall DirectUI::EventBase::`scalar deleting destructor'(DirectUI::EventBase *this, char a2)
{
  *(_QWORD *)this = &pplx::details::_Chore::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
