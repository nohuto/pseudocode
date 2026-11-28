/*
 * XREFs of ?GetAppExtensionList@CPickerController@@UEAAJPEAPEAUIExtensionList@@@Z @ 0x180336120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPickerController::GetAppExtensionList(CPickerController *this, IExtensionList **ppExtList)
{
  return CExtensionList::CreateInstance(
           (const wchar_t *)this->_spsiProvidedSaveResult.ptr_,
           0LL,
           &GUID_d4a2dedc_093c_4f38_8499_10818ff121e2,
           (void **)ppExtList);
}
