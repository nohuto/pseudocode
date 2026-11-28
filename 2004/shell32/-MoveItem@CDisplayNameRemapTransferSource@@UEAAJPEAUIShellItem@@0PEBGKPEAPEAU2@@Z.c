/*
 * XREFs of ?MoveItem@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@0PEBGKPEAPEAU2@@Z @ 0x180294A00
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDisplayNameRemapTransferSource::MoveItem(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2,
        struct IShellItem *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        struct IShellItem **a6)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *, struct IShellItem *, const unsigned __int16 *, unsigned int, struct IShellItem **))(**((_QWORD **)this + 2) + 56LL))(
           *((_QWORD *)this + 2),
           a2,
           a3,
           a4,
           a5,
           a6);
}
