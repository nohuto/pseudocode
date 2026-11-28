/*
 * XREFs of SHGetSetSettings @ 0x18008D560
 * Callers:
 *     sub_180006C10 @ 0x180006C10 (sub_180006C10.c)
 *     sub_180025240 @ 0x180025240 (sub_180025240.c)
 *     sub_18002E99C @ 0x18002E99C (sub_18002E99C.c)
 *     sub_18006BA28 @ 0x18006BA28 (sub_18006BA28.c)
 *     sub_180070864 @ 0x180070864 (sub_180070864.c)
 *     sub_180089EB0 @ 0x180089EB0 (sub_180089EB0.c)
 *     ReadCabinetState @ 0x18008A000 (ReadCabinetState.c)
 *     sub_18008C500 @ 0x18008C500 (sub_18008C500.c)
 *     sub_18008D094 @ 0x18008D094 (sub_18008D094.c)
 *     sub_1800C5700 @ 0x1800C5700 (sub_1800C5700.c)
 *     sub_1800CBE70 @ 0x1800CBE70 (sub_1800CBE70.c)
 *     sub_1800D183C @ 0x1800D183C (sub_1800D183C.c)
 *     sub_1800E42D0 @ 0x1800E42D0 (sub_1800E42D0.c)
 *     sub_1800EEA40 @ 0x1800EEA40 (sub_1800EEA40.c)
 *     sub_18020794C @ 0x18020794C (sub_18020794C.c)
 *     sub_18021D194 @ 0x18021D194 (sub_18021D194.c)
 *     sub_180254C8C @ 0x180254C8C (sub_180254C8C.c)
 *     DllInstall @ 0x1802591B0 (DllInstall.c)
 *     sub_18025F820 @ 0x18025F820 (sub_18025F820.c)
 *     sub_18027808C @ 0x18027808C (sub_18027808C.c)
 *     SHBrowseForFolderA @ 0x18028BA00 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x18028BC30 (SHBrowseForFolderW.c)
 *     SHGetSettings @ 0x1802B6B30 (SHGetSettings.c)
 *     sub_1802EBF70 @ 0x1802EBF70 (sub_1802EBF70.c)
 *     sub_1802FF2B0 @ 0x1802FF2B0 (sub_1802FF2B0.c)
 *     sub_1802FF9F0 @ 0x1802FF9F0 (sub_1802FF9F0.c)
 *     sub_1802FFDE0 @ 0x1802FFDE0 (sub_1802FFDE0.c)
 *     sub_18033A8F0 @ 0x18033A8F0 (sub_18033A8F0.c)
 *     sub_18033AB70 @ 0x18033AB70 (sub_18033AB70.c)
 *     sub_180431C18 @ 0x180431C18 (sub_180431C18.c)
 *     sub_180433150 @ 0x180433150 (sub_180433150.c)
 *     sub_18047A8B0 @ 0x18047A8B0 (sub_18047A8B0.c)
 *     sub_18047B25C @ 0x18047B25C (sub_18047B25C.c)
 *     sub_1804B6FB0 @ 0x1804B6FB0 (sub_1804B6FB0.c)
 *     sub_1804C16F8 @ 0x1804C16F8 (sub_1804C16F8.c)
 *     sub_1804D8F5C @ 0x1804D8F5C (sub_1804D8F5C.c)
 *     sub_1804D9AF4 @ 0x1804D9AF4 (sub_1804D9AF4.c)
 *     sub_180527D90 @ 0x180527D90 (sub_180527D90.c)
 *     sub_18052C7A0 @ 0x18052C7A0 (sub_18052C7A0.c)
 * Callees:
 *     sub_18008D5E8 @ 0x18008D5E8 (sub_18008D5E8.c)
 *     sub_18008D894 @ 0x18008D894 (sub_18008D894.c)
 */

void __stdcall SHGetSetSettings(LPSHELLSTATEA lpss, DWORD dwMask, BOOL bSet)
{
  int v5; // esi
  int v6; // eax
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  v5 = (int)lpss;
  if ( lpss || dwMask || !bSet )
  {
    AcquireSRWLockShared(&stru_1806D8150);
    v6 = sub_18008D894(&v7);
    sub_18008D5E8(v6, v5, dwMask, bSet, v7);
    ReleaseSRWLockShared(&stru_1806D8150);
  }
  else
  {
    SHCORE_131(6LL);
  }
}
