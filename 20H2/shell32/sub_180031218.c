/*
 * XREFs of sub_180031218 @ 0x180031218
 * Callers:
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 *     sub_180031084 @ 0x180031084 (sub_180031084.c)
 *     sub_1801DAC94 @ 0x1801DAC94 (sub_1801DAC94.c)
 *     sub_1801E6138 @ 0x1801E6138 (sub_1801E6138.c)
 * Callees:
 *     <none>
 */

UINT sub_180031218()
{
  UINT result; // eax

  result = 0;
  if ( !word_1806D67EC )
  {
    word_1806D6870 = RegisterClipboardFormatW(L"UniformResourceLocator");
    word_1806D6878 = RegisterClipboardFormatW(L"Shell IDList Array");
    RegisterClipboardFormatW(L"FileGroupDescriptor");
    RegisterClipboardFormatW(L"FileGroupDescriptorW");
    word_1806D6874 = RegisterClipboardFormatW(L"Shell Object Offsets");
    word_1806D67E8 = RegisterClipboardFormatW(L"EnterpriseDataProtectionId");
    result = RegisterClipboardFormatW(L"AsyncFlag");
    word_1806D67EC = result;
  }
  return result;
}
