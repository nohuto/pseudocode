/*
 * XREFs of __tailMerge_propsys_dll @ 0x18001B5F5
 * Callers:
 *     __imp_load_PropVariantToString @ 0x18001B5E9 (__imp_load_PropVariantToString.c)
 *     __imp_load_PropVariantToStringAlloc @ 0x18001B674 (__imp_load_PropVariantToStringAlloc.c)
 *     __imp_load_PropVariantToGUID @ 0x18001B686 (__imp_load_PropVariantToGUID.c)
 *     __imp_load_PSCreateMemoryPropertyStore @ 0x18001B698 (__imp_load_PSCreateMemoryPropertyStore.c)
 *     __imp_load_PropVariantToBooleanWithDefault @ 0x18001B6AA (__imp_load_PropVariantToBooleanWithDefault.c)
 *     __imp_load_PropVariantChangeType @ 0x18001B6BC (__imp_load_PropVariantChangeType.c)
 *     __imp_load_VariantToBuffer @ 0x18001B6CE (__imp_load_VariantToBuffer.c)
 *     __imp_load_PropVariantToUInt32 @ 0x18001B6E0 (__imp_load_PropVariantToUInt32.c)
 *     __imp_load_PSPropertyBag_WriteDWORD @ 0x18001B6F2 (__imp_load_PSPropertyBag_WriteDWORD.c)
 *     __imp_load_PropVariantToStringWithDefault @ 0x18001B704 (__imp_load_PropVariantToStringWithDefault.c)
 *     __imp_load_PropVariantToInt32 @ 0x18001B716 (__imp_load_PropVariantToInt32.c)
 *     __imp_load_PropVariantCompareEx @ 0x18001B728 (__imp_load_PropVariantCompareEx.c)
 *     __imp_load_InitPropVariantFromPropVariantVectorElem @ 0x18001B73A (__imp_load_InitPropVariantFromPropVariantVectorElem.c)
 *     __imp_load_InitPropVariantFromStringAsVector @ 0x18001B74C (__imp_load_InitPropVariantFromStringAsVector.c)
 *     __imp_load_PropVariantGetElementCount @ 0x18001B75E (__imp_load_PropVariantGetElementCount.c)
 *     __imp_load_PSGetPropertyDescription @ 0x18001B770 (__imp_load_PSGetPropertyDescription.c)
 *     __imp_load_PSCreatePropertyChangeArray @ 0x18001B782 (__imp_load_PSCreatePropertyChangeArray.c)
 *     __imp_load_PSGetCanonicalValue @ 0x18001B794 (__imp_load_PSGetCanonicalValue.c)
 *     __imp_load_PSFormatForDisplay @ 0x18001B7A6 (__imp_load_PSFormatForDisplay.c)
 *     __imp_load_PSCreateSimplePropertyChange @ 0x18001B7B8 (__imp_load_PSCreateSimplePropertyChange.c)
 *     __imp_load_PSGetPropertyKeyFromName @ 0x18001B7CA (__imp_load_PSGetPropertyKeyFromName.c)
 *     __imp_load_PropVariantConcatenateAsVector @ 0x18001B7DC (__imp_load_PropVariantConcatenateAsVector.c)
 *     __imp_load_PropVariantToStringVectorAlloc @ 0x18001B7EE (__imp_load_PropVariantToStringVectorAlloc.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800135B0 (__delayLoadHelper2.c)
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
