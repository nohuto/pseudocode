/*
 * XREFs of __tailMerge_propsys_dll @ 0x1800BA270
 * Callers:
 *     __imp_load_PropVariantToFileTime @ 0x1800BA264 (__imp_load_PropVariantToFileTime.c)
 *     __imp_load_PropVariantToUInt32 @ 0x1800BA2EF (__imp_load_PropVariantToUInt32.c)
 *     __imp_load_PropVariantCompareEx @ 0x1800BA301 (__imp_load_PropVariantCompareEx.c)
 *     __imp_load_PSCreateMemoryPropertyStore @ 0x1800BA313 (__imp_load_PSCreateMemoryPropertyStore.c)
 *     __imp_load_PropVariantChangeType @ 0x1800BA325 (__imp_load_PropVariantChangeType.c)
 *     __imp_load_PropVariantToStringAlloc @ 0x1800BA337 (__imp_load_PropVariantToStringAlloc.c)
 *     __imp_load_PropVariantToBoolean @ 0x1800BA349 (__imp_load_PropVariantToBoolean.c)
 *     __imp_load_PropVariantToWinRTPropertyValue @ 0x1800BA35B (__imp_load_PropVariantToWinRTPropertyValue.c)
 *     __imp_load_PropVariantToInt32 @ 0x1800BA36D (__imp_load_PropVariantToInt32.c)
 *     __imp_load_InitVariantFromDoubleArray @ 0x1800BA37F (__imp_load_InitVariantFromDoubleArray.c)
 *     __imp_load_PSPropertyBag_WriteDWORD @ 0x1800BA391 (__imp_load_PSPropertyBag_WriteDWORD.c)
 *     __imp_load_PSCreateMultiplexPropertyStore @ 0x1800BA3A3 (__imp_load_PSCreateMultiplexPropertyStore.c)
 *     __imp_load_PropVariantToString @ 0x1800BA3B5 (__imp_load_PropVariantToString.c)
 *     __imp_load_PSGetPropertyFromPropertyStorage @ 0x1800BA3C7 (__imp_load_PSGetPropertyFromPropertyStorage.c)
 *     __imp_load_PropVariantToVariant @ 0x1800BA3D9 (__imp_load_PropVariantToVariant.c)
 *     __imp_load_PSCreateSimplePropertyChange @ 0x1800BA3EB (__imp_load_PSCreateSimplePropertyChange.c)
 *     __imp_load_InitPropVariantFromPropVariantVectorElem @ 0x1800BA3FD (__imp_load_InitPropVariantFromPropVariantVectorElem.c)
 *     __imp_load_PropVariantGetElementCount @ 0x1800BA40F (__imp_load_PropVariantGetElementCount.c)
 *     __imp_load_PSGetPropertyDescription @ 0x1800BA421 (__imp_load_PSGetPropertyDescription.c)
 *     __imp_load_PSCreatePropertyChangeArray @ 0x1800BA433 (__imp_load_PSCreatePropertyChangeArray.c)
 *     __imp_load_PSGetCanonicalValue @ 0x1800BA445 (__imp_load_PSGetCanonicalValue.c)
 *     __imp_load_PropVariantToStringWithDefault @ 0x1800BA457 (__imp_load_PropVariantToStringWithDefault.c)
 *     __imp_load_PSFormatForDisplay @ 0x1800BA469 (__imp_load_PSFormatForDisplay.c)
 *     __imp_load_PSGetPropertyKeyFromName @ 0x1800BA47B (__imp_load_PSGetPropertyKeyFromName.c)
 *     __imp_load_PropVariantConcatenateAsVector @ 0x1800BA48D (__imp_load_PropVariantConcatenateAsVector.c)
 *     __imp_load_VariantToStringWithDefault @ 0x1800BA49F (__imp_load_VariantToStringWithDefault.c)
 *     __imp_load_PropVariantToGUID @ 0x1800BA4B1 (__imp_load_PropVariantToGUID.c)
 *     __imp_load_PSPropertyBag_WriteStream @ 0x1800BA4C3 (__imp_load_PSPropertyBag_WriteStream.c)
 *     __imp_load_PSPropertyBag_WritePropertyKey @ 0x1800BA4D5 (__imp_load_PSPropertyBag_WritePropertyKey.c)
 *     __imp_load_PSPropertyBag_WriteBSTR @ 0x1800BA4E7 (__imp_load_PSPropertyBag_WriteBSTR.c)
 *     __imp_load_PSPropertyBag_ReadStream @ 0x1800BA4F9 (__imp_load_PSPropertyBag_ReadStream.c)
 *     __imp_load_PSPropertyBag_ReadPropertyKey @ 0x1800BA50B (__imp_load_PSPropertyBag_ReadPropertyKey.c)
 *     __imp_load_PSPropertyBag_ReadInt @ 0x1800BA51D (__imp_load_PSPropertyBag_ReadInt.c)
 *     __imp_load_PSPropertyBag_ReadBSTR @ 0x1800BA52F (__imp_load_PSPropertyBag_ReadBSTR.c)
 *     __imp_load_VariantToBuffer @ 0x1800BA541 (__imp_load_VariantToBuffer.c)
 *     __imp_load_PSGetPropertyDescriptionListFromString @ 0x1800BA553 (__imp_load_PSGetPropertyDescriptionListFromString.c)
 *     __imp_load_PropVariantToStringVectorAlloc @ 0x1800BA565 (__imp_load_PropVariantToStringVectorAlloc.c)
 *     __imp_load_VariantCompare @ 0x1800BA577 (__imp_load_VariantCompare.c)
 *     __imp_load_PSPropertyBag_WriteStr @ 0x1800BA589 (__imp_load_PSPropertyBag_WriteStr.c)
 *     __imp_load_InitPropVariantFromStringAsVector @ 0x1800BA59B (__imp_load_InitPropVariantFromStringAsVector.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180086D10 (__delayLoadHelper2.c)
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
