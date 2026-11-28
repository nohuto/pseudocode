/*
 * XREFs of memmove_0 @ 0x180090E73
 * Callers:
 *     SHRegGetUSValueA @ 0x180003500 (SHRegGetUSValueA.c)
 *     SHRegQueryUSValueA @ 0x180003680 (SHRegQueryUSValueA.c)
 *     GetLongPathNameW @ 0x180013030 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x1800159C0 (GetShortPathNameW.c)
 *     GetVolumePathNameInternalW @ 0x18002B460 (GetVolumePathNameInternalW.c)
 *     LocalBaseRegEnumValue @ 0x180030EA0 (LocalBaseRegEnumValue.c)
 *     LocalBaseRegQueryValue @ 0x1800327E0 (LocalBaseRegQueryValue.c)
 *     LocalBaseRegQueryInfoKey @ 0x1800333F0 (LocalBaseRegQueryInfoKey.c)
 *     LocalBaseRegEnumKey @ 0x180033910 (LocalBaseRegEnumKey.c)
 *     GetFinalPathNameByHandleW @ 0x180035240 (GetFinalPathNameByHandleW.c)
 *     BasepGetFileNameInformation @ 0x180035638 (BasepGetFileNameInformation.c)
 *     BasepGetObjectNTName @ 0x180035710 (BasepGetObjectNTName.c)
 *     SHRegQueryUSValueW @ 0x180035C10 (SHRegQueryUSValueW.c)
 *     GetLocaleInfoHelper @ 0x18003F110 (GetLocaleInfoHelper.c)
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x180045F48 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     SHRegGetUSValueW @ 0x18005C2C0 (SHRegGetUSValueW.c)
 *     StrTrimW @ 0x18005CFD0 (StrTrimW.c)
 *     PathUnquoteSpacesW @ 0x180064490 (PathUnquoteSpacesW.c)
 *     GetLocaleInfoA @ 0x180067C00 (GetLocaleInfoA.c)
 *     GetKeyPath @ 0x180070638 (GetKeyPath.c)
 *     RemoveCtrlHandler @ 0x180071FB0 (RemoveCtrlHandler.c)
 *     GetTempFileNameW @ 0x180079970 (GetTempFileNameW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18007CFD8 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     CreateHardLinkW @ 0x18007DDB0 (CreateHardLinkW.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x18008477C (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     CopyRectangle @ 0x1800869C4 (CopyRectangle.c)
 *     StrTrimA @ 0x1800BE300 (StrTrimA.c)
 *     GetLongPathNameA @ 0x1800D14C0 (GetLongPathNameA.c)
 *     PathQuoteSpacesW @ 0x1800D26D0 (PathQuoteSpacesW.c)
 *     PathQuoteSpacesA @ 0x1800D3DA0 (PathQuoteSpacesA.c)
 *     PathUnquoteSpacesA @ 0x1800D3F40 (PathUnquoteSpacesA.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x1800DD450 (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 *     ?EnsureCapacity@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K@Z @ 0x1800DD4F4 (-EnsureCapacity@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@.c)
 *     GetThreadDescription @ 0x1800FC2D0 (GetThreadDescription.c)
 *     BaseFindFirstDevice @ 0x1800FEE24 (BaseFindFirstDevice.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}
