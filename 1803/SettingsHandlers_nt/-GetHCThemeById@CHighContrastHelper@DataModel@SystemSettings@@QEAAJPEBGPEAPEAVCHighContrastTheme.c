/*
 * XREFs of ?GetHCThemeById@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBGPEAPEAVCHighContrastTheme@23@@Z @ 0x1800B740C
 * Callers:
 *     ?SetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18002A090 (-SetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800B8310 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008C970 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::GetHCThemeById(
        RTL_SRWLOCK *this,
        const WCHAR *a2,
        struct SystemSettings::DataModel::CHighContrastTheme **a3)
{
  unsigned int v5; // edi
  unsigned __int64 v6; // rsi
  __int64 v7; // rbx
  struct SystemSettings::DataModel::CHighContrastTheme *v8; // rcx
  RTL_SRWLOCK *v10; // [rsp+60h] [rbp+8h] BYREF

  v10 = this;
  v5 = -2147024809;
  AcquireSRWLockShared(&stru_180463B48);
  v10 = &stru_180463B48;
  *a3 = 0LL;
  v6 = *((_QWORD *)&xmmword_180463B00 + 1);
  v7 = 0LL;
  if ( *((_QWORD *)&xmmword_180463B00 + 1) )
  {
    while ( CompareStringOrdinal(
              *(LPCWCH *)(*(_QWORD *)(*(_QWORD *)(xmmword_180463B00 + 8 * v7) + 8LL) + 256LL),
              -1,
              a2,
              -1,
              1) != 2 )
    {
      if ( ++v7 >= v6 )
        goto LABEL_6;
    }
    v8 = *(struct SystemSettings::DataModel::CHighContrastTheme **)(*(_QWORD *)(xmmword_180463B00 + 8 * v7) + 8LL);
    *a3 = v8;
    (*(void (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *))(*(_QWORD *)v8 + 8LL))(v8);
    v5 = 0;
  }
LABEL_6:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  return v5;
}
