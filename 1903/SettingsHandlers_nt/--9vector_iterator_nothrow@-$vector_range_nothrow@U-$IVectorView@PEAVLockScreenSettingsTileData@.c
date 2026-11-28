/*
 * XREFs of ??9vector_iterator_nothrow@?$vector_range_nothrow@U?$IVectorView@PEAVLockScreenSettingsTileData@lockframework@@@Collections@Foundation@Windows@@@wil@@QEBA_NAEBV012@@Z @ 0x1800679B8
 * Callers:
 *     ?PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18015CF80 (-PopulateAllLockScreenStatusTiles@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJ_.c)
 * Callees:
 *     <none>
 */

bool __fastcall wil::vector_range_nothrow<Windows::Foundation::Collections::IVectorView<lockframework::LockScreenSettingsTileData *>>::vector_iterator_nothrow::operator!=(
        _DWORD *a1,
        __int64 a2)
{
  char v2; // r9

  v2 = 0;
  if ( **(int **)(*(_QWORD *)a1 + 16LL) >= 0 )
    return a1[2] != *(_DWORD *)(a2 + 8);
  return v2;
}
