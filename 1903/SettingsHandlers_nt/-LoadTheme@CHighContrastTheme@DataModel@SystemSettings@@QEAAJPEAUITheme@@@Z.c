/*
 * XREFs of ?LoadTheme@CHighContrastTheme@DataModel@SystemSettings@@QEAAJPEAUITheme@@@Z @ 0x1800DF174
 * Callers:
 *     ?HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z @ 0x1800DEAD0 (-HandleNotification@CHighContrastHelper@DataModel@SystemSettings@@UEAAXUWINDOWPROC_PARAMS@23@@Z.c)
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x1800E0280 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001294C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CHighContrastTheme::LoadTheme(RTL_SRWLOCK *this, struct ITheme *a2)
{
  int v4; // r15d
  RTL_SRWLOCK *v5; // rsi
  int Ptr; // ebx
  int *v7; // r14
  unsigned __int64 i; // rbx
  unsigned __int8 v9; // dl
  unsigned __int8 v10; // al
  unsigned __int8 v11; // r8
  int v12; // ecx
  unsigned int v13; // r8d
  RTL_SRWLOCK *v15; // [rsp+30h] [rbp-20h] BYREF
  RTL_SRWLOCK *v16; // [rsp+38h] [rbp-18h] BYREF
  wchar_t *Buffer[2]; // [rsp+40h] [rbp-10h] BYREF
  RTL_SRWLOCK *v18; // [rsp+90h] [rbp+40h] BYREF
  int v19; // [rsp+A0h] [rbp+50h] BYREF
  int v20; // [rsp+A8h] [rbp+58h] BYREF

  Buffer[1] = (wchar_t *)-2LL;
  v4 = 0;
  v5 = this + 44;
  AcquireSRWLockExclusive(this + 44);
  v16 = v5;
  Ptr = (int)this[43].Ptr;
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
  if ( Ptr != 2 )
  {
    v7 = (int *)&this[35];
    for ( i = 0LL; i < 16; i += 2LL )
    {
      v4 = (*(__int64 (__fastcall **)(struct ITheme *, wchar_t *, wchar_t **))(*(_QWORD *)a2 + 488LL))(
             a2,
             (&off_180258420)[i],
             Buffer);
      if ( v4 >= 0 )
      {
        AcquireSRWLockExclusive(v5);
        v15 = v5;
        if ( swscanf_s(Buffer[0], L"%d %d %d", &v18, &v20, &v19) == 3 )
        {
          v9 = (unsigned __int8)v18;
          v11 = v19;
          v10 = v20;
        }
        else
        {
          v9 = 0;
          LODWORD(v18) = 0;
          v10 = 0;
          v20 = 0;
          v11 = 0;
          v19 = 0;
        }
        v12 = v9 | (v11 << 16) | (v10 << 8);
        v7[1] = v12;
        *v7 = v12;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)this,
          (const WCHAR *)(&off_180258420)[i],
          v13);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
      }
      v7 += 2;
    }
    AcquireSRWLockExclusive(v5);
    v18 = v5;
    LODWORD(this[43].Ptr) = 2;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
    (*((void (__fastcall **)(RTL_SRWLOCK *, _QWORD))this->Ptr + 21))(this, 0LL);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
  return (unsigned int)v4;
}
