/*
 * XREFs of ?EnterFolder@CDisplayNameRemapTransferSource@@UEAAJPEAUIShellItem@@@Z @ 0x180266DE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDisplayNameRemapTransferSource::EnterFolder(
        CDisplayNameRemapTransferSource *this,
        struct IShellItem *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 2) + 112LL))(
           *((_QWORD *)this + 2),
           a2);
}
