/*
 * XREFs of ?GetIcon@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1804C5BC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLibraryLocationCommand::GetIcon(
        CLibraryLocationCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return s_GetShellItemIcon(*((_QWORD *)this + 4), a3);
}
