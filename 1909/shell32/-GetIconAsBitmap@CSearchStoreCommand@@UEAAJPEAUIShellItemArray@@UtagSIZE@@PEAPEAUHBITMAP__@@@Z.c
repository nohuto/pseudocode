/*
 * XREFs of ?GetIconAsBitmap@CSearchStoreCommand@@UEAAJPEAUIShellItemArray@@UtagSIZE@@PEAPEAUHBITMAP__@@@Z @ 0x180235F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSearchStoreCommand::GetIconAsBitmap(
        CSearchStoreCommand *this,
        struct IShellItemArray *a2,
        struct tagSIZE a3,
        HBITMAP *a4)
{
  return ((__int64 (__fastcall *)(_QWORD, _QWORD))CreateStoreIcon)(a3, a4);
}
