/*
 * XREFs of ?LeaveFolder@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@@Z @ 0x180260420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayNameRemapTransferSource::LeaveFolder(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 2) + 120LL))(
           *((_QWORD *)this + 2),
           a2);
}
