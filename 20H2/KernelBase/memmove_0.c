/*
 * XREFs of memmove_0 @ 0x1800B5F93
 * Callers:
 *     SHRegQueryUSValueA @ 0x180003310 (SHRegQueryUSValueA.c)
 *     GetLocaleInfoA @ 0x18001B640 (GetLocaleInfoA.c)
 *     GetLocaleInfoHelper @ 0x1800204D0 (GetLocaleInfoHelper.c)
 *     StrTrimW @ 0x1800284E0 (StrTrimW.c)
 *     GetShortPathNameW @ 0x18002C070 (GetShortPathNameW.c)
 *     GetVolumePathNameInternalW @ 0x180036DB8 (GetVolumePathNameInternalW.c)
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x18003D980 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     GetFinalPathNameByHandleW @ 0x18004E240 (GetFinalPathNameByHandleW.c)
 *     BasepGetFileNameInformation @ 0x18004E524 (BasepGetFileNameInformation.c)
 *     BasepGetObjectNTName @ 0x18004E600 (BasepGetObjectNTName.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18004EF00 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     PathUnquoteSpacesW @ 0x1800612C0 (PathUnquoteSpacesW.c)
 *     SHRegGetUSValueW @ 0x180070F60 (SHRegGetUSValueW.c)
 *     SHRegQueryUSValueW @ 0x180071090 (SHRegQueryUSValueW.c)
 *     GetLongPathNameW @ 0x1800752E0 (GetLongPathNameW.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x180077B78 (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     GetKeyPath @ 0x18007810C (GetKeyPath.c)
 *     RemoveCtrlHandler @ 0x18007AFC0 (RemoveCtrlHandler.c)
 *     GetTempFileNameW @ 0x18007F0E0 (GetTempFileNameW.c)
 *     CreateHardLinkW @ 0x180081B00 (CreateHardLinkW.c)
 *     SHRegGetUSValueA @ 0x1800844C0 (SHRegGetUSValueA.c)
 *     CopyRectangle @ 0x1800936E8 (CopyRectangle.c)
 *     ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x1800A6120 (--$_Emplace_reallocate@AEBE@-$vector@EU-$allocator@E@details_abi@tip@@@std@@QEAAPEAEQEAEAEBE@Z.c)
 *     ??$_Emplace_reallocate@AEBG@?$vector@GU?$allocator@G@details_abi@tip@@@std@@QEAAPEAGQEAGAEBG@Z @ 0x1800A621C (--$_Emplace_reallocate@AEBG@-$vector@GU-$allocator@G@details_abi@tip@@@std@@QEAAPEAGQEAGAEBG@Z.c)
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z @ 0x1800A6324 (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z.c)
 *     ??$_Insertion_sort_unchecked@PEAIU?$less@X@std@@@std@@YAPEAIPEAIQEAIU?$less@X@0@@Z @ 0x1800A8450 (--$_Insertion_sort_unchecked@PEAIU-$less@X@std@@@std@@YAPEAIPEAIQEAIU-$less@X@0@@Z.c)
 *     ??$_Insertion_sort_unchecked@PEAUAggregateReport@details@tip@@U?$less@X@std@@@std@@YAPEAUAggregateReport@details@tip@@PEAU123@QEAU123@U?$less@X@0@@Z @ 0x1800A84E4 (--$_Insertion_sort_unchecked@PEAUAggregateReport@details@tip@@U-$less@X@std@@@std@@YAPEAUAggrega.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@U?$allocator@D@details_abi@tip@@@std@@QEAA@QEBD@Z @ 0x1800AA170 (--0-$basic_string@DU-$char_traits@D@std@@U-$allocator@D@details_abi@tip@@@std@@QEAA@QEBD@Z.c)
 *     ?Prettify@internal@rapidjson@@YAPEADPEADHHH@Z @ 0x1800AC4CC (-Prettify@internal@rapidjson@@YAPEADPEADHHH@Z.c)
 *     ?_Reallocate_exactly@?$vector@EU?$allocator@E@details_abi@tip@@@std@@AEAAX_K@Z @ 0x1800B01C0 (-_Reallocate_exactly@-$vector@EU-$allocator@E@details_abi@tip@@@std@@AEAAX_K@Z.c)
 *     ?_Reallocate_exactly@?$vector@GU?$allocator@G@details_abi@tip@@@std@@AEAAX_K@Z @ 0x1800B022C (-_Reallocate_exactly@-$vector@GU-$allocator@G@details_abi@tip@@@std@@AEAAX_K@Z.c)
 *     ?_Reallocate_exactly@?$vector@IU?$allocator@I@details_abi@tip@@@std@@AEAAX_K@Z @ 0x1800B0298 (-_Reallocate_exactly@-$vector@IU-$allocator@I@details_abi@tip@@@std@@AEAAX_K@Z.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800B32E0 (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegQueryValueInternal @ 0x1800B3950 (BaseRegQueryValueInternal.c)
 *     BaseRegEnumKeyOld @ 0x1800B4A04 (BaseRegEnumKeyOld.c)
 *     BaseRegEnumValueOld @ 0x1800B4EFC (BaseRegEnumValueOld.c)
 *     StrTrimA @ 0x1800E7D80 (StrTrimA.c)
 *     GetLongPathNameA @ 0x1800FAA00 (GetLongPathNameA.c)
 *     PathQuoteSpacesW @ 0x1800FBC90 (PathQuoteSpacesW.c)
 *     PathQuoteSpacesA @ 0x1800FD350 (PathQuoteSpacesA.c)
 *     PathUnquoteSpacesA @ 0x1800FD4F0 (PathUnquoteSpacesA.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x18010B650 (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 *     ?EnsureCapacity@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K@Z @ 0x18010B6F8 (-EnsureCapacity@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@.c)
 *     GetThreadDescription @ 0x180128BA0 (GetThreadDescription.c)
 *     BaseFindFirstDevice @ 0x18012B9B4 (BaseFindFirstDevice.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}
