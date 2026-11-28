/*
 * XREFs of __tailMerge_propsys_dll @ 0x1800B2024
 * Callers:
 *     __imp_load_PSCreateMemoryPropertyStore @ 0x1800B2018 (__imp_load_PSCreateMemoryPropertyStore.c)
 *     __imp_load_PropVariantToStringAlloc @ 0x1800B20A3 (__imp_load_PropVariantToStringAlloc.c)
 *     __imp_load_PSPropertyBag_WriteDWORD @ 0x1800B20B5 (__imp_load_PSPropertyBag_WriteDWORD.c)
 *     __imp_load_PSPropertyBag_ReadStrAlloc @ 0x1800B20C7 (__imp_load_PSPropertyBag_ReadStrAlloc.c)
 *     __imp_load_PSPropertyBag_ReadDWORD @ 0x1800B20D9 (__imp_load_PSPropertyBag_ReadDWORD.c)
 *     __imp_load_PSPropertyBag_ReadBSTR @ 0x1800B20EB (__imp_load_PSPropertyBag_ReadBSTR.c)
 *     __imp_load_PSPropertyBag_ReadInt @ 0x1800B20FD (__imp_load_PSPropertyBag_ReadInt.c)
 *     __imp_load_PSPropertyBag_ReadPropertyKey @ 0x1800B210F (__imp_load_PSPropertyBag_ReadPropertyKey.c)
 *     __imp_load_PSPropertyBag_ReadStream @ 0x1800B2121 (__imp_load_PSPropertyBag_ReadStream.c)
 *     __imp_load_PSPropertyBag_WriteBSTR @ 0x1800B2133 (__imp_load_PSPropertyBag_WriteBSTR.c)
 *     __imp_load_PSPropertyBag_WritePropertyKey @ 0x1800B2145 (__imp_load_PSPropertyBag_WritePropertyKey.c)
 *     __imp_load_PSPropertyBag_WriteStream @ 0x1800B2157 (__imp_load_PSPropertyBag_WriteStream.c)
 *     __imp_load_PropVariantToWinRTPropertyValue @ 0x1800B2169 (__imp_load_PropVariantToWinRTPropertyValue.c)
 *     __imp_load_PropVariantToFileTime @ 0x1800B217B (__imp_load_PropVariantToFileTime.c)
 *     __imp_load_PropVariantToUInt32 @ 0x1800B218D (__imp_load_PropVariantToUInt32.c)
 *     __imp_load_PropVariantCompareEx @ 0x1800B219F (__imp_load_PropVariantCompareEx.c)
 *     __imp_load_PropVariantChangeType @ 0x1800B21B1 (__imp_load_PropVariantChangeType.c)
 *     __imp_load_PropVariantToBoolean @ 0x1800B21C3 (__imp_load_PropVariantToBoolean.c)
 *     __imp_load_PropVariantToInt32 @ 0x1800B21D5 (__imp_load_PropVariantToInt32.c)
 *     __imp_load_InitVariantFromDoubleArray @ 0x1800B21E7 (__imp_load_InitVariantFromDoubleArray.c)
 *     __imp_load_PSCreateMultiplexPropertyStore @ 0x1800B21F9 (__imp_load_PSCreateMultiplexPropertyStore.c)
 *     __imp_load_PropVariantToString @ 0x1800B220B (__imp_load_PropVariantToString.c)
 *     __imp_load_PSGetPropertyFromPropertyStorage @ 0x1800B221D (__imp_load_PSGetPropertyFromPropertyStorage.c)
 *     __imp_load_PropVariantToVariant @ 0x1800B222F (__imp_load_PropVariantToVariant.c)
 *     __imp_load_PSCreateSimplePropertyChange @ 0x1800B2241 (__imp_load_PSCreateSimplePropertyChange.c)
 *     __imp_load_InitPropVariantFromPropVariantVectorElem @ 0x1800B2253 (__imp_load_InitPropVariantFromPropVariantVectorElem.c)
 *     __imp_load_PropVariantGetElementCount @ 0x1800B2265 (__imp_load_PropVariantGetElementCount.c)
 *     __imp_load_PSGetPropertyDescription @ 0x1800B2277 (__imp_load_PSGetPropertyDescription.c)
 *     __imp_load_PSCreatePropertyChangeArray @ 0x1800B2289 (__imp_load_PSCreatePropertyChangeArray.c)
 *     __imp_load_PSGetCanonicalValue @ 0x1800B229B (__imp_load_PSGetCanonicalValue.c)
 *     __imp_load_PropVariantToStringWithDefault @ 0x1800B22AD (__imp_load_PropVariantToStringWithDefault.c)
 *     __imp_load_PSFormatForDisplay @ 0x1800B22BF (__imp_load_PSFormatForDisplay.c)
 *     __imp_load_PSGetPropertyKeyFromName @ 0x1800B22D1 (__imp_load_PSGetPropertyKeyFromName.c)
 *     __imp_load_PropVariantConcatenateAsVector @ 0x1800B22E3 (__imp_load_PropVariantConcatenateAsVector.c)
 *     __imp_load_VariantToStringWithDefault @ 0x1800B22F5 (__imp_load_VariantToStringWithDefault.c)
 *     __imp_load_PropVariantToGUID @ 0x1800B2307 (__imp_load_PropVariantToGUID.c)
 *     __imp_load_VariantToBuffer @ 0x1800B2319 (__imp_load_VariantToBuffer.c)
 *     __imp_load_PSGetPropertyDescriptionListFromString @ 0x1800B232B (__imp_load_PSGetPropertyDescriptionListFromString.c)
 *     __imp_load_PropVariantToStringVectorAlloc @ 0x1800B233D (__imp_load_PropVariantToStringVectorAlloc.c)
 *     __imp_load_VariantCompare @ 0x1800B234F (__imp_load_VariantCompare.c)
 *     __imp_load_InitPropVariantFromBuffer @ 0x1800B2361 (__imp_load_InitPropVariantFromBuffer.c)
 *     __imp_load_PSPropertyBag_WriteStr @ 0x1800B2373 (__imp_load_PSPropertyBag_WriteStr.c)
 *     __imp_load_InitPropVariantFromStringAsVector @ 0x1800B2385 (__imp_load_InitPropVariantFromStringAsVector.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180034E50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_propsys_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IMAGE_THUNK_DATA64 *v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_PROPSYS_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
