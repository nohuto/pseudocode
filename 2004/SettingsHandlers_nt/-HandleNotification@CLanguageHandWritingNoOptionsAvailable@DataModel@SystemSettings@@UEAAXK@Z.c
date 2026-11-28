/*
 * XREFs of ?HandleNotification@CLanguageHandWritingNoOptionsAvailable@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800F1A90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetDataInstanceForCurrentlySetLanguage@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@QEAAJPEAV?$shared_ptr@VCHandWritingData@@@std@@@Z @ 0x1800F3A78 (-GetDataInstanceForCurrentlySetLanguage@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageHandWritingNoOptionsAvailable::HandleNotification(
        RTL_SRWLOCK *this)
{
  volatile signed __int32 *Ptr; // rbx
  __int64 v3; // rbx
  __int128 v4; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  if ( (int)CLanguageSpecificOptionSingleton<CHandWritingData>::GetDataInstanceForCurrentlySetLanguage(
              &CLanguageSpecificOptionSingleton<CHandWritingData>::s_languageHandWritingSingleton,
              &v4) < 0 )
  {
    Ptr = (volatile signed __int32 *)*((_QWORD *)&v4 + 1);
  }
  else
  {
    AcquireSRWLockExclusive(this + 31);
    Ptr = (volatile signed __int32 *)this[33].Ptr;
    this[33].Ptr = *(PVOID *)((char *)&v4 + 8);
    *((_QWORD *)&v4 + 1) = Ptr;
    this[32].Ptr = (PVOID)v4;
    if ( this != (RTL_SRWLOCK *)-248LL )
      ReleaseSRWLockExclusive(this + 31);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)&this[4],
      L"IsApplicable");
  }
  if ( Ptr && _InterlockedExchangeAdd(Ptr + 2, 0xFFFFFFFF) == 1 )
  {
    v3 = *((_QWORD *)&v4 + 1);
    (***((void (__fastcall ****)(_QWORD))&v4 + 1))(*((_QWORD *)&v4 + 1));
    if ( !_InterlockedDecrement((volatile signed __int32 *)(v3 + 12)) )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v4 + 1) + 8LL))(*((_QWORD *)&v4 + 1));
  }
}
