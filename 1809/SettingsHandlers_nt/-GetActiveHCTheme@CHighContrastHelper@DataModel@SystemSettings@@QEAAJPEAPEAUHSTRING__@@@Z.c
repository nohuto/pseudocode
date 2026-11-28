/*
 * XREFs of ?GetActiveHCTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x1800C1084
 * Callers:
 *     ?Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800C2160 (-Invoke@CHighContrastThemeAction@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180091A64 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x1800C3CEC (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CHighContrastHelper::GetActiveHCTheme(RTL_SRWLOCK *this, HSTRING *a2)
{
  int SureHCThemesLoaded; // ebx
  RTL_SRWLOCK *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = this;
  *a2 = 0LL;
  SureHCThemesLoaded = SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
                         (SystemSettings::DataModel::CHighContrastHelper *)&qword_1803E0B30,
                         0LL);
  if ( SureHCThemesLoaded >= 0 )
  {
    AcquireSRWLockShared(&SRWLock);
    v5 = &SRWLock;
    if ( *((_QWORD *)&xmmword_1803E0C00 + 1) )
      SureHCThemesLoaded = (*(__int64 (__fastcall **)(_QWORD, HSTRING *))(**(_QWORD **)(*((_QWORD *)&xmmword_1803E0C00
                                                                                        + 1)
                                                                                      + 8LL)
                                                                        + 48LL))(
                             *(_QWORD *)(*((_QWORD *)&xmmword_1803E0C00 + 1) + 8LL),
                             a2);
    else
      SureHCThemesLoaded = -2147483638;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v5);
  }
  WindowsGetStringRawBuffer(*a2, 0LL);
  return (unsigned int)SureHCThemesLoaded;
}
