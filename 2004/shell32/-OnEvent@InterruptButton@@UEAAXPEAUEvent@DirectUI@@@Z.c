/*
 * XREFs of ?OnEvent@InterruptButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180305B80
 * Callers:
 *     ?OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180305A50 (-OnEvent@ConflictItemTile@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180021614 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetResponse@InterruptButton@@QEAA?AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ @ 0x180304034 (-GetResponse@InterruptButton@@QEAA-AW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@XZ.c)
 */

void __fastcall InterruptButton::OnEvent(InterruptButton *this, struct DirectUI::Event *a2)
{
  __int64 (__fastcall *v4)(char *); // [rsp+20h] [rbp-48h] BYREF
  _QWORD v5[4]; // [rsp+28h] [rbp-40h] BYREF
  int Response; // [rsp+48h] [rbp-20h]

  if ( !*((_DWORD *)a2 + 5) )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, &v4) )
    {
      v5[0] = *(_QWORD *)a2;
      v5[1] = InterruptButton::InterruptClick;
      Response = InterruptButton::GetResponse(this);
      DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v5, 1, 0);
      *((_BYTE *)a2 + 16) = 1;
    }
  }
  DirectUI::Element::OnEvent(this, a2);
}
