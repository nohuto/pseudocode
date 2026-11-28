/*
 * XREFs of memmove_0 @ 0x180091643
 * Callers:
 *     SHRegGetUSValueA @ 0x180003500 (SHRegGetUSValueA.c)
 *     SHRegQueryUSValueA @ 0x180003680 (SHRegQueryUSValueA.c)
 *     GetLongPathNameW @ 0x180013020 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x1800159B0 (GetShortPathNameW.c)
 *     GetVolumePathNameInternalW @ 0x18002B640 (GetVolumePathNameInternalW.c)
 *     LocalBaseRegEnumValue @ 0x180031080 (LocalBaseRegEnumValue.c)
 *     LocalBaseRegQueryValue @ 0x1800329C0 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegQueryInfoKey @ 0x1800335D0 (LocalBaseRegQueryInfoKey.c)
 *     LocalBaseRegEnumKey @ 0x180033AF0 (LocalBaseRegEnumKey.c)
 *     GetFinalPathNameByHandleW @ 0x180035420 (GetFinalPathNameByHandleW.c)
 *     BasepGetFileNameInformation @ 0x180035818 (BasepGetFileNameInformation.c)
 *     BasepGetObjectNTName @ 0x1800358F0 (BasepGetObjectNTName.c)
 *     SHRegQueryUSValueW @ 0x180035DF0 (SHRegQueryUSValueW.c)
 *     GetLocaleInfoHelper @ 0x18003F1E0 (GetLocaleInfoHelper.c)
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x180045F8C (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     SHRegGetUSValueW @ 0x18005CA80 (SHRegGetUSValueW.c)
 *     StrTrimW @ 0x18005D790 (StrTrimW.c)
 *     PathUnquoteSpacesW @ 0x180064C50 (PathUnquoteSpacesW.c)
 *     GetLocaleInfoA @ 0x1800683C0 (GetLocaleInfoA.c)
 *     GetKeyPath @ 0x180070FC8 (GetKeyPath.c)
 *     RemoveCtrlHandler @ 0x1800728F0 (RemoveCtrlHandler.c)
 *     GetTempFileNameW @ 0x18007A2B0 (GetTempFileNameW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18007D938 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     CreateHardLinkW @ 0x18007E710 (CreateHardLinkW.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x18008505C (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     CopyRectangle @ 0x1800872A4 (CopyRectangle.c)
 *     StrTrimA @ 0x1800BDDE0 (StrTrimA.c)
 *     GetLongPathNameA @ 0x1800D0FA0 (GetLongPathNameA.c)
 *     PathQuoteSpacesW @ 0x1800D21B0 (PathQuoteSpacesW.c)
 *     PathQuoteSpacesA @ 0x1800D3880 (PathQuoteSpacesA.c)
 *     PathUnquoteSpacesA @ 0x1800D3A20 (PathUnquoteSpacesA.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x1800DCC30 (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 *     ?EnsureCapacity@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K@Z @ 0x1800DCCD4 (-EnsureCapacity@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@.c)
 *     GetThreadDescription @ 0x1800FBCB0 (GetThreadDescription.c)
 *     BaseFindFirstDevice @ 0x1800FE804 (BaseFindFirstDevice.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}
