/*
 * XREFs of memmove_0 @ 0x180094C53
 * Callers:
 *     SHRegGetUSValueA @ 0x180004B50 (SHRegGetUSValueA.c)
 *     SHRegQueryUSValueA @ 0x180004CD0 (SHRegQueryUSValueA.c)
 *     GetLongPathNameW @ 0x180012E10 (GetLongPathNameW.c)
 *     GetShortPathNameW @ 0x1800141B0 (GetShortPathNameW.c)
 *     ?Insert@StringBuilder@Common@@QEAAJKK@Z @ 0x18001EA88 (-Insert@StringBuilder@Common@@QEAAJKK@Z.c)
 *     GetFinalPathNameByHandleW @ 0x18002BB10 (GetFinalPathNameByHandleW.c)
 *     BasepGetFileNameInformation @ 0x18002BF00 (BasepGetFileNameInformation.c)
 *     BasepGetObjectNTName @ 0x18002BFD8 (BasepGetObjectNTName.c)
 *     SHRegQueryUSValueW @ 0x18002C800 (SHRegQueryUSValueW.c)
 *     GetVolumePathNameInternalW @ 0x18002E594 (GetVolumePathNameInternalW.c)
 *     StrTrimW @ 0x180030BA0 (StrTrimW.c)
 *     GetLocaleInfoHelper @ 0x180039AE0 (GetLocaleInfoHelper.c)
 *     PathUnquoteSpacesW @ 0x18005E030 (PathUnquoteSpacesW.c)
 *     GetLocaleInfoA @ 0x1800659F0 (GetLocaleInfoA.c)
 *     ?DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z @ 0x18006A8EC (-DeleteSettingNode@StateAtom@@IEAAJPEAUStateAtomSetting@@@Z.c)
 *     GetKeyPath @ 0x180071D38 (GetKeyPath.c)
 *     RemoveCtrlHandler @ 0x180076250 (RemoveCtrlHandler.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x180078FDC (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetTempFileNameW @ 0x1800794E0 (GetTempFileNameW.c)
 *     SHRegGetUSValueW @ 0x18007AC60 (SHRegGetUSValueW.c)
 *     CreateHardLinkW @ 0x180081140 (CreateHardLinkW.c)
 *     CopyRectangle @ 0x180086494 (CopyRectangle.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x180092138 (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegQueryValueInternal @ 0x1800927A8 (BaseRegQueryValueInternal.c)
 *     BaseRegEnumKeyOld @ 0x180093864 (BaseRegEnumKeyOld.c)
 *     BaseRegEnumValueOld @ 0x180093D54 (BaseRegEnumValueOld.c)
 *     StrTrimA @ 0x1800BF700 (StrTrimA.c)
 *     GetLongPathNameA @ 0x1800D2520 (GetLongPathNameA.c)
 *     PathQuoteSpacesW @ 0x1800D34A0 (PathQuoteSpacesW.c)
 *     PathQuoteSpacesA @ 0x1800D4B70 (PathQuoteSpacesA.c)
 *     PathUnquoteSpacesA @ 0x1800D4D10 (PathUnquoteSpacesA.c)
 *     ?DeleteRange@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K0@Z @ 0x1800DD93C (-DeleteRange@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@2@V.c)
 *     ?EnsureCapacity@?$Array@VStringBuffer@Common@@V?$ContainerOperations@VStringBuffer@Common@@V12@@2@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@VStringBuffer@2@@2@V?$ArrayOperations@VStringBuffer@Common@@VNoKey@2@@2@@Common@@QEAAJ_K@Z @ 0x1800DD9E8 (-EnsureCapacity@-$Array@VStringBuffer@Common@@V-$ContainerOperations@VStringBuffer@Common@@V12@@.c)
 *     GetThreadDescription @ 0x1800FE540 (GetThreadDescription.c)
 *     BaseFindFirstDevice @ 0x180101074 (BaseFindFirstDevice.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memmove_0(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}
