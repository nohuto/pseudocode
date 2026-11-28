/*
 * XREFs of __tailMerge_propsys_dll @ 0x18005A87A
 * Callers:
 *     __imp_load_PSCreateMemoryPropertyStore @ 0x18005A86E (__imp_load_PSCreateMemoryPropertyStore.c)
 *     __imp_load_PropVariantToStringAlloc @ 0x18005A8F3 (__imp_load_PropVariantToStringAlloc.c)
 *     __imp_load_PSPropertyBag_WriteDWORD @ 0x18005A8FF (__imp_load_PSPropertyBag_WriteDWORD.c)
 *     __imp_load_PSPropertyBag_ReadStrAlloc @ 0x18005A90B (__imp_load_PSPropertyBag_ReadStrAlloc.c)
 *     __imp_load_PSPropertyBag_ReadDWORD @ 0x18005A917 (__imp_load_PSPropertyBag_ReadDWORD.c)
 *     __imp_load_PSPropertyBag_ReadBSTR @ 0x18005A923 (__imp_load_PSPropertyBag_ReadBSTR.c)
 *     __imp_load_PSPropertyBag_ReadInt @ 0x18005A92F (__imp_load_PSPropertyBag_ReadInt.c)
 *     __imp_load_PSPropertyBag_ReadPropertyKey @ 0x18005A93B (__imp_load_PSPropertyBag_ReadPropertyKey.c)
 *     __imp_load_PSPropertyBag_ReadStream @ 0x18005A947 (__imp_load_PSPropertyBag_ReadStream.c)
 *     __imp_load_PSPropertyBag_WriteBSTR @ 0x18005A953 (__imp_load_PSPropertyBag_WriteBSTR.c)
 *     __imp_load_PSPropertyBag_WritePropertyKey @ 0x18005A95F (__imp_load_PSPropertyBag_WritePropertyKey.c)
 *     __imp_load_PSPropertyBag_WriteStream @ 0x18005A96B (__imp_load_PSPropertyBag_WriteStream.c)
 *     __imp_load_PropVariantToWinRTPropertyValue @ 0x18005A977 (__imp_load_PropVariantToWinRTPropertyValue.c)
 *     __imp_load_PropVariantToFileTime @ 0x18005A983 (__imp_load_PropVariantToFileTime.c)
 *     __imp_load_PropVariantToUInt32 @ 0x18005A98F (__imp_load_PropVariantToUInt32.c)
 *     __imp_load_PropVariantCompareEx @ 0x18005A99B (__imp_load_PropVariantCompareEx.c)
 *     __imp_load_PropVariantChangeType @ 0x18005A9A7 (__imp_load_PropVariantChangeType.c)
 *     __imp_load_PropVariantToBoolean @ 0x18005A9B3 (__imp_load_PropVariantToBoolean.c)
 *     __imp_load_PropVariantToInt32 @ 0x18005A9BF (__imp_load_PropVariantToInt32.c)
 *     __imp_load_InitVariantFromDoubleArray @ 0x18005A9CB (__imp_load_InitVariantFromDoubleArray.c)
 *     __imp_load_PSCreateMultiplexPropertyStore @ 0x18005A9D7 (__imp_load_PSCreateMultiplexPropertyStore.c)
 *     __imp_load_PropVariantToString @ 0x18005A9E3 (__imp_load_PropVariantToString.c)
 *     __imp_load_PSGetPropertyFromPropertyStorage @ 0x18005A9EF (__imp_load_PSGetPropertyFromPropertyStorage.c)
 *     __imp_load_PropVariantToVariant @ 0x18005A9FB (__imp_load_PropVariantToVariant.c)
 *     __imp_load_PSCreateSimplePropertyChange @ 0x18005AA07 (__imp_load_PSCreateSimplePropertyChange.c)
 *     __imp_load_InitPropVariantFromPropVariantVectorElem @ 0x18005AA13 (__imp_load_InitPropVariantFromPropVariantVectorElem.c)
 *     __imp_load_PropVariantGetElementCount @ 0x18005AA1F (__imp_load_PropVariantGetElementCount.c)
 *     __imp_load_PSGetPropertyDescription @ 0x18005AA2B (__imp_load_PSGetPropertyDescription.c)
 *     __imp_load_PSCreatePropertyChangeArray @ 0x18005AA37 (__imp_load_PSCreatePropertyChangeArray.c)
 *     __imp_load_PSGetCanonicalValue @ 0x18005AA43 (__imp_load_PSGetCanonicalValue.c)
 *     __imp_load_PropVariantToStringWithDefault @ 0x18005AA4F (__imp_load_PropVariantToStringWithDefault.c)
 *     __imp_load_PSFormatForDisplay @ 0x18005AA5B (__imp_load_PSFormatForDisplay.c)
 *     __imp_load_PSGetPropertyKeyFromName @ 0x18005AA67 (__imp_load_PSGetPropertyKeyFromName.c)
 *     __imp_load_PropVariantConcatenateAsVector @ 0x18005AA73 (__imp_load_PropVariantConcatenateAsVector.c)
 *     __imp_load_VariantToStringWithDefault @ 0x18005AA7F (__imp_load_VariantToStringWithDefault.c)
 *     __imp_load_PropVariantToGUID @ 0x18005AA8B (__imp_load_PropVariantToGUID.c)
 *     __imp_load_VariantToBuffer @ 0x18005AA97 (__imp_load_VariantToBuffer.c)
 *     __imp_load_PSGetPropertyDescriptionListFromString @ 0x18005AAA3 (__imp_load_PSGetPropertyDescriptionListFromString.c)
 *     __imp_load_PropVariantToStringVectorAlloc @ 0x18005AAAF (__imp_load_PropVariantToStringVectorAlloc.c)
 *     __imp_load_VariantCompare @ 0x18005AABB (__imp_load_VariantCompare.c)
 *     __imp_load_InitPropVariantFromBuffer @ 0x18005AAC7 (__imp_load_InitPropVariantFromBuffer.c)
 *     __imp_load_PSPropertyBag_WriteStr @ 0x18005AAD3 (__imp_load_PSPropertyBag_WriteStr.c)
 *     __imp_load_InitPropVariantFromStringAsVector @ 0x18005AADF (__imp_load_InitPropVariantFromStringAsVector.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180043200 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_propsys_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_PROPSYS_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
