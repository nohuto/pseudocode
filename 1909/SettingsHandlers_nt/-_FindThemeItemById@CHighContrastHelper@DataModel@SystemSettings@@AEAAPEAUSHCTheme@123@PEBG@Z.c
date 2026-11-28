/*
 * XREFs of ?_FindThemeItemById@CHighContrastHelper@DataModel@SystemSettings@@AEAAPEAUSHCTheme@123@PEBG@Z @ 0x1800E09C8
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800DF0B0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z @ 0x1800E0E5C (-_LoadHCThemes@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUIThemeManager2@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800ABBB4 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme *__fastcall SystemSettings::DataModel::CHighContrastHelper::_FindThemeItemById(
        RTL_SRWLOCK *this,
        const WCHAR *a2)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 v5; // rdi
  PVOID Ptr; // rbp
  __int64 v7; // rbx
  RTL_SRWLOCK *v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = this + 37;
  v5 = 0LL;
  AcquireSRWLockShared(this + 37);
  Ptr = this[29].Ptr;
  v9 = v2;
  v7 = 0LL;
  if ( Ptr )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(*((_QWORD *)this[28].Ptr + v7) + 8LL) + 256LL), -1, a2, -1, 1) != 2 )
    {
      if ( ++v7 >= (unsigned __int64)Ptr )
        goto LABEL_6;
    }
    v5 = *((_QWORD *)this[28].Ptr + v7);
  }
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  return (struct SystemSettings::DataModel::CHighContrastHelper::SHCTheme *)v5;
}
