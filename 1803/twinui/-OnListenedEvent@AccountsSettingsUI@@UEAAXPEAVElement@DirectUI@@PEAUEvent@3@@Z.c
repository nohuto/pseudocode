/*
 * XREFs of ?OnListenedEvent@AccountsSettingsUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802FD8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800AAEBC (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?_RefreshScale@AccountsSettingsUI@@AEAAXXZ @ 0x1802FDC04 (-_RefreshScale@AccountsSettingsUI@@AEAAXXZ.c)
 */

void __fastcall AccountsSettingsUI::OnListenedEvent(
        AccountsSettingsUI *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  __int64 (__fastcall *v4)(char *); // [rsp+40h] [rbp+18h] BYREF

  if ( a3 && !*((_DWORD *)a3 + 5) )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::TouchHWNDElement::ScaleChanged;
    if ( operator==((_QWORD *)a3 + 1, &v4) )
      AccountsSettingsUI::_RefreshScale((AccountsSettingsUI *)((char *)this - 192));
  }
}
