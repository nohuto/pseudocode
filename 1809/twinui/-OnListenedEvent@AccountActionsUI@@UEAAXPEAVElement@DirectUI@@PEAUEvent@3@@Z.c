/*
 * XREFs of ?OnListenedEvent@AccountActionsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180362200
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800FF778 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_RefreshScale@AccountActionsUI@@AEAAXXZ @ 0x180362A0C (-_RefreshScale@AccountActionsUI@@AEAAXXZ.c)
 */

void __fastcall AccountActionsUI::OnListenedEvent(
        AccountActionsUI *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 (__fastcall *v4)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( a3 && !*((_DWORD *)a3 + 5) )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::TouchHWNDElement::ScaleChanged;
    if ( operator==((_QWORD *)a3 + 1, &v4) )
      AccountActionsUI::_RefreshScale((AccountActionsUI *)((char *)this - 200));
  }
}
