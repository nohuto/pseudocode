/*
 * XREFs of ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x180312578
 * Callers:
 *     ?InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ @ 0x18031955C (-InitializeSaveExtensionVector@CFilePickerController@@IEAAJXZ.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall Windows::Internal::StringReference::StringReference(
        HSTRING *string,
        const unsigned __int16 (*a2)[39])
{
  if ( WindowsCreateStringReference(
         L"Windows.Storage.Pickers.PickerFileType",
         0x26u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
