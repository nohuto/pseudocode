/*
 * XREFs of ?get_State@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x180265250
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COpenOnlineExplorerCommand::get_State(
        COpenOnlineExplorerCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  return (*(__int64 (__fastcall **)(char *, struct IShellItemArray *, __int64, int *))(*((_QWORD *)this - 8) + 56LL))(
           (char *)this - 64,
           a2,
           a3,
           a4);
}
