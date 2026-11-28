/*
 * XREFs of ??Evector_iterator_nothrow@?$vector_range_nothrow@U?$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Collections@Foundation@Windows@@@wil@@QEAAAEAV012@XZ @ 0x180067ECC
 * Callers:
 *     ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18015DD60 (-PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_.c)
 * Callees:
 *     ?get_at_current@?$vector_range_nothrow@U?$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Collections@Foundation@Windows@@@wil@@QEAAXI@Z @ 0x1800681C0 (-get_at_current@-$vector_range_nothrow@U-$IVectorView@PEAVLockScreenSettingsTileData@lockframewo.c)
 */

__int64 __fastcall wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::vector_iterator_nothrow::operator++(
        __int64 a1)
{
  wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::get_at_current(
    *(_QWORD *)a1,
    (unsigned int)++*(_DWORD *)(a1 + 8));
  return a1;
}
