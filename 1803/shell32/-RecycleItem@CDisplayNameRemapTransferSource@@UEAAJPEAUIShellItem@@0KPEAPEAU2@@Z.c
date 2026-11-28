/*
 * XREFs of ?RecycleItem@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z @ 0x18021A610
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDisplayNameRemapTransferSource::RecycleItem(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2,
        struct IShellItem *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, struct IShellItem *))(**((_QWORD **)this + 2) + 64LL))(
           *((_QWORD *)this + 2),
           a2,
           a3);
}
