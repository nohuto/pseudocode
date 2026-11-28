/*
 * XREFs of ?Invoke@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180232810
 * Callers:
 *     ?Invoke@CUICommandObject@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180124B30 (-Invoke@CUICommandObject@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUICommandObject::Invoke(CUICommandObject *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return (*(__int64 (__fastcall **)(char *, _QWORD, struct IShellItemArray *, struct IBindCtx *))(*((_QWORD *)this - 2)
                                                                                                + 96LL))(
           (char *)this - 16,
           *((_QWORD *)this - 1),
           a2,
           a3);
}
