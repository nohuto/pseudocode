/*
 * XREFs of ?SetInteractionHandler@BadgeWindow@@UEAAXPEAUIBadgeWindowInteractionHandler@@@Z @ 0x1801E5F10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BadgeWindow::SetInteractionHandler(BadgeWindow *this, struct IBadgeWindowInteractionHandler *a2)
{
  struct IBadgeWindowInteractionHandler *v2; // rax
  struct IBadgeWindowInteractionHandler *v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = (struct IBadgeWindowInteractionHandler *)*((_QWORD *)this + 4);
  if ( v2 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IBadgeWindowInteractionHandler *))(*(_QWORD *)a2 + 8LL))(a2);
      v2 = (struct IBadgeWindowInteractionHandler *)*((_QWORD *)this + 4);
    }
    v5 = v2;
    *((_QWORD *)this + 4) = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  }
}
