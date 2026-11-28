/*
 * XREFs of memmove_0 @ 0x180091CF3
 * Callers:
 *     SHRegQueryUSValueA @ 0x180002DA0 (SHRegQueryUSValueA.c)
 *     GetLongPathNameW @ 0x180013F70 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x180016CA0 (GetShortPathNameW.c)
 *     GetLocaleInfoA @ 0x180019EE0 (GetLocaleInfoA.c)
 *     GetLocaleInfoHelper @ 0x18001EA60 (GetLocaleInfoHelper.c)
 *     GetVolumePathNameInternalW @ 0x18002899C (GetVolumePathNameInternalW.c)
 *     LocalBaseRegEnumValue @ 0x18002DA10 (LocalBaseRegEnumValue.c)
 *     LocalBaseRegQueryValue @ 0x18002EE70 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegEnumKey @ 0x18002FAB0 (LocalBaseRegEnumKey.c)
 *     LocalBaseRegQueryInfoKey @ 0x18002FE80 (LocalBaseRegQueryInfoKey.c)
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x18003989C (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     GetFinalPathNameByHandleW @ 0x180043320 (GetFinalPathNameByHandleW.c)
 *     BasepGetFileNameInformation @ 0x180043604 (BasepGetFileNameInformation.c)
 *     BasepGetObjectNTName @ 0x1800436E0 (BasepGetObjectNTName.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x180044388 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     SHRegGetUSValueA @ 0x180049920 (SHRegGetUSValueA.c)
 *     SHRegGetUSValueW @ 0x180049D00 (SHRegGetUSValueW.c)
 *     SHRegQueryUSValueW @ 0x180049EC0 (SHRegQueryUSValueW.c)
 *     StrTrimW @ 0x1800626A0 (StrTrimW.c)
 *     PathUnquoteSpacesW @ 0x1800630F0 (PathUnquoteSpacesW.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x1800709C8 (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     GetKeyPath @ 0x180070F5C (GetKeyPath.c)
 *     RemoveCtrlHandler @ 0x180072580 (RemoveCtrlHandler.c)
 *     GetTempFileNameW @ 0x180077A90 (GetTempFileNameW.c)
 *     CreateHardLinkW @ 0x180079EF0 (CreateHardLinkW.c)
 *     CopyRectangle @ 0x18008C0D8 (CopyRectangle.c)
 *     StrTrimA @ 0x1800C5B00 (StrTrimA.c)
 *     GetLongPathNameA @ 0x1800D80A0 (GetLongPathNameA.c)
 *     PathQuoteSpacesW @ 0x1800D9330 (PathQuoteSpacesW.c)
 *     PathQuoteSpacesA @ 0x1800DA9F0 (PathQuoteSpacesA.c)
 *     PathUnquoteSpacesA @ 0x1800DAB90 (PathUnquoteSpacesA.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x1800E8EA0 (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 *     ?EnsureCapacity@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K@Z @ 0x1800E8F48 (-EnsureCapacity@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@.c)
 *     GetThreadDescription @ 0x180106640 (GetThreadDescription.c)
 *     BaseFindFirstDevice @ 0x180109454 (BaseFindFirstDevice.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}
