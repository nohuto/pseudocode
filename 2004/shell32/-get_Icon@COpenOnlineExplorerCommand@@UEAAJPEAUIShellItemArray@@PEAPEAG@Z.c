/*
 * XREFs of ?get_Icon@COpenOnlineExplorerCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180265090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall COpenOnlineExplorerCommand::get_Icon(
        COpenOnlineExplorerCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return (*(__int64 (__fastcall **)(char *, struct IShellItemArray *, unsigned __int16 **))(*((_QWORD *)this - 8) + 32LL))(
           (char *)this - 64,
           a2,
           a3);
}
