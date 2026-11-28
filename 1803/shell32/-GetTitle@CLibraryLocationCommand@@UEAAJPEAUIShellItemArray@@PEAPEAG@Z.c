/*
 * XREFs of ?GetTitle@CLibraryLocationCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180452B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLibraryLocationCommand::GetTitle(
        CLibraryLocationCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return GetRealDisplayName(*((_QWORD *)this + 4), a3);
}
