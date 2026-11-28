/*
 * XREFs of ?OnListenedEvent@CSharableItemSelectorFlyout@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18032D390
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1800AAEBC (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?Dismiss@CSharableItemSelectorFlyout@@UEAAXXZ @ 0x18032D360 (-Dismiss@CSharableItemSelectorFlyout@@UEAAXXZ.c)
 *     ?DUI_GetElementIndex@@YAJPEAVElement@DirectUI@@PEAI@Z @ 0x1803ABFE0 (-DUI_GetElementIndex@@YAJPEAVElement@DirectUI@@PEAI@Z.c)
 */

void __fastcall CSharableItemSelectorFlyout::OnListenedEvent(
        CSharableItemSelectorFlyout *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element **a3)
{
  struct DirectUI::IClassInfo *v5; // rbx
  __int64 (__fastcall *v6)(char *); // [rsp+40h] [rbp+18h] BYREF

  v6 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( operator==(a3 + 1, &v6) )
  {
    v5 = SharableItemTile::s_pClassInfo;
    if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)*a3 + 280LL))(*a3) == v5 )
    {
      CSharableItemSelectorFlyout::Dismiss((CSharableItemSelectorFlyout *)((char *)this - 16));
      if ( (int)DUI_GetElementIndex(*a3, (unsigned int *)&v6) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 4) + 24LL))(
          *((_QWORD *)this + 4),
          (unsigned int)v6);
      *((_BYTE *)a3 + 16) = 1;
    }
  }
}
