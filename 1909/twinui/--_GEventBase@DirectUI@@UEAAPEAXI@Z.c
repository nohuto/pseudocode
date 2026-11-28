/*
 * XREFs of ??_GEventBase@DirectUI@@UEAAPEAXI@Z @ 0x18013BE40
 * Callers:
 *     ?UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x180356CD0 (-UnsubscribeFromServices@CPlaybackManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     <none>
 */

DirectUI::EventBase *__fastcall DirectUI::EventBase::`scalar deleting destructor'(DirectUI::EventBase *this, char a2)
{
  *(_QWORD *)this = &CAudioSrvMonitor::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
