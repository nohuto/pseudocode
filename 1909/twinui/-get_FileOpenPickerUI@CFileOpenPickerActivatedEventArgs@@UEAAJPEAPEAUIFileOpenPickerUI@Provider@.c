/*
 * XREFs of ?get_FileOpenPickerUI@CFileOpenPickerActivatedEventArgs@@UEAAJPEAPEAUIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@@Z @ 0x180328F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileOpenPickerActivatedEventArgs::get_FileOpenPickerUI(
        CFileOpenPickerActivatedEventArgs *this,
        struct Windows::Storage::Pickers::Provider::IFileOpenPickerUI **a2)
{
  return CMarshaledInterface::_Unmarshal(
           (CFileOpenPickerActivatedEventArgs *)((char *)this + 80),
           &GUID_dda45a10_f9d4_40c4_8af5_c5b6b5a61d1d,
           (void **)a2,
           0);
}
