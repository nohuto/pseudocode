/*
 * XREFs of memmove_0 @ 0x180092483
 * Callers:
 *     SHRegQueryUSValueA @ 0x180002DA0 (SHRegQueryUSValueA.c)
 *     GetLongPathNameW @ 0x180014060 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x180016D90 (GetShortPathNameW.c)
 *     GetLocaleInfoA @ 0x180019FD0 (GetLocaleInfoA.c)
 *     GetLocaleInfoHelper @ 0x18001EE60 (GetLocaleInfoHelper.c)
 *     GetVolumePathNameInternalW @ 0x180028DAC (GetVolumePathNameInternalW.c)
 *     LocalBaseRegEnumValue @ 0x18002DE20 (LocalBaseRegEnumValue.c)
 *     LocalBaseRegQueryValue @ 0x18002F280 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegEnumKey @ 0x18002FEC0 (LocalBaseRegEnumKey.c)
 *     LocalBaseRegQueryInfoKey @ 0x180030290 (LocalBaseRegQueryInfoKey.c)
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x180039CAC (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     GetFinalPathNameByHandleW @ 0x1800437F0 (GetFinalPathNameByHandleW.c)
 *     BasepGetFileNameInformation @ 0x180043AD4 (BasepGetFileNameInformation.c)
 *     BasepGetObjectNTName @ 0x180043BB0 (BasepGetObjectNTName.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18004493C (BasepGetVolumeDosLetterNameFromNTName.c)
 *     SHRegGetUSValueA @ 0x180049ED0 (SHRegGetUSValueA.c)
 *     SHRegGetUSValueW @ 0x18004A2B0 (SHRegGetUSValueW.c)
 *     SHRegQueryUSValueW @ 0x18004A470 (SHRegQueryUSValueW.c)
 *     StrTrimW @ 0x180062C60 (StrTrimW.c)
 *     PathUnquoteSpacesW @ 0x1800636B0 (PathUnquoteSpacesW.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x180070F88 (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     GetKeyPath @ 0x18007151C (GetKeyPath.c)
 *     RemoveCtrlHandler @ 0x180072B40 (RemoveCtrlHandler.c)
 *     GetTempFileNameW @ 0x180078090 (GetTempFileNameW.c)
 *     CreateHardLinkW @ 0x18007A4F0 (CreateHardLinkW.c)
 *     CopyRectangle @ 0x18008C6C8 (CopyRectangle.c)
 *     StrTrimA @ 0x1800C5B20 (StrTrimA.c)
 *     GetLongPathNameA @ 0x1800D80C0 (GetLongPathNameA.c)
 *     PathQuoteSpacesW @ 0x1800D9350 (PathQuoteSpacesW.c)
 *     PathQuoteSpacesA @ 0x1800DAA10 (PathQuoteSpacesA.c)
 *     PathUnquoteSpacesA @ 0x1800DABB0 (PathUnquoteSpacesA.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x1800E8EC0 (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 *     ?EnsureCapacity@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K@Z @ 0x1800E8F68 (-EnsureCapacity@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@.c)
 *     GetThreadDescription @ 0x180106670 (GetThreadDescription.c)
 *     BaseFindFirstDevice @ 0x180109484 (BaseFindFirstDevice.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}
