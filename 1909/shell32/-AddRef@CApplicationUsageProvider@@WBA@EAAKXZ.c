/*
 * XREFs of ?AddRef@CApplicationUsageProvider@@WBA@EAAKXZ @ 0x18011C290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CApplicationUsageProvider::AddRef(__int64 a1)
{
  return ApplicationDefaultCategoriesImpl::AddRef((ApplicationDefaultCategoriesImpl *)(a1 - 16));
}
