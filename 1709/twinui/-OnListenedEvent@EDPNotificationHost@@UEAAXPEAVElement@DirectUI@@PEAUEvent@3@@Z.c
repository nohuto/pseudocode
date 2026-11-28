/*
 * XREFs of ?OnListenedEvent@EDPNotificationHost@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803A1100
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x18016ECD0 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_900d0d1139b304fce84d2c32c5c2bf83___ @ 0x1803A0B64 (Windows--Internal--ComTaskPool--QueueTask__lambda_900d0d1139b304fce84d2c32c5c2bf83___.c)
 */

void __fastcall EDPNotificationHost::OnListenedEvent(
        EDPNotificationHost *this,
        DirectUI::Element *peFrom,
        DirectUI::Event *pEvent)
{
  Windows::Internal::IComPoolTask *v4; // rdx
  Windows::Internal::TaskApartment v5; // ecx
  UID *(__fastcall *rhs)(UID *); // [rsp+40h] [rbp+18h] BYREF

  if ( pEvent )
  {
    rhs = (UID *(__fastcall *)(UID *))DirectUI::TouchButton::Click;
    if ( operator==(&pEvent->uidType, &rhs) )
    {
      Windows::Internal::ComTaskPool::QueueTask__lambda_900d0d1139b304fce84d2c32c5c2bf83___(v5, v4);
      pEvent->fHandled = 1;
    }
  }
}
