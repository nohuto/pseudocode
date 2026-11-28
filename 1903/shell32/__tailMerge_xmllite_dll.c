/*
 * XREFs of __tailMerge_xmllite_dll @ 0x18010F093
 * Callers:
 *     __imp_load_CreateXmlReader @ 0x18010F087 (__imp_load_CreateXmlReader.c)
 *     __imp_load_CreateXmlWriter @ 0x18010F112 (__imp_load_CreateXmlWriter.c)
 *     __imp_load_CreateXmlReaderInputWithEncodingName @ 0x18010F124 (__imp_load_CreateXmlReaderInputWithEncodingName.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180094230 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_xmllite_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_XmlLite_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
