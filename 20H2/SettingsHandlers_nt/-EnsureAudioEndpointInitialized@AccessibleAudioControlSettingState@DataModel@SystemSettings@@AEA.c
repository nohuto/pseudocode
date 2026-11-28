/*
 * XREFs of ?EnsureAudioEndpointInitialized@AccessibleAudioControlSettingState@DataModel@SystemSettings@@AEAAXXZ @ 0x18001391C
 * Callers:
 *     ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ @ 0x180013AF0 (-GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ.c)
 *     ?OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z @ 0x180013B70 (-OnNotify@AccessibleAudioControlSettingState@DataModel@SystemSettings@@UEAAJPEAUAUDIO_VOLUME_NOT.c)
 *     ?SetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJK@Z @ 0x180013C30 (-SetValue@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@UEAAJK@Z.c)
 *     ?GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180013E9C (-GetAudioIcon@AccessibileAudioControlVolumeSetting@DataModel@SystemSettings@@AEAA-BV-$basic_stri.c)
 * Callees:
 *     ?GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ @ 0x180013AF0 (-GetMainChannelAudioVolume@AccessibleAudioControlSettingState@DataModel@SystemSettings@@QEAAKXZ.c)
 *     ??$_Notify@V_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@?$CSingletonHelper@W4AccessibleAudioControlNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@Z @ 0x1800148E8 (--$_Notify@V_lambda_e8156cd993b8555cdff37d6792f6ffb1_@@@-$CSingletonHelper@W4AccessibleAudioCont.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154A0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::AccessibleAudioControlSettingState::EnsureAudioEndpointInitialized(
        RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  RTL_SRWLOCK *v3; // rsi
  const char *v4; // r9
  HRESULT Instance; // eax
  PVOID Ptr; // r15
  RTL_SRWLOCK *v7; // r14
  PVOID v8; // rcx
  int v9; // eax
  PVOID v10; // r14
  PVOID v11; // rcx
  int v12; // eax
  int ppv; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v15; // [rsp+70h] [rbp+8h] BYREF
  int *v16; // [rsp+78h] [rbp+10h] BYREF
  RTL_SRWLOCK *v17; // [rsp+80h] [rbp+18h]

  v2 = this + 27;
  if ( !this[27].Ptr )
  {
    v3 = this + 24;
    AcquireSRWLockExclusive(this + 24);
    try
    {
      v17 = v3;
      if ( !v2->Ptr )
      {
        if ( !this[25].Ptr )
        {
          Instance = CoCreateInstance(
                       &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
                       0LL,
                       0x17u,
                       &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
                       &this[25].Ptr);
          if ( Instance < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1E,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
              (const char *)(unsigned int)Instance,
              ppv);
            JUMPOUT(0x180013AE5LL);
          }
        }
        Ptr = this[25].Ptr;
        v7 = this + 26;
        v8 = this[26].Ptr;
        if ( v8 )
        {
          v7->Ptr = 0LL;
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)v8 + 16LL))(v8);
        }
        v9 = (*(__int64 (__fastcall **)(PVOID, _QWORD, _QWORD, RTL_SRWLOCK *))(*(_QWORD *)Ptr + 32LL))(
               Ptr,
               0LL,
               0LL,
               this + 26);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x23,
            (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
            (const char *)(unsigned int)v9,
            ppv);
        v10 = v7->Ptr;
        if ( v10 )
        {
          v11 = v2->Ptr;
          if ( v2->Ptr )
          {
            v2->Ptr = 0LL;
            (*(void (__fastcall **)(PVOID))(*(_QWORD *)v11 + 16LL))(v11);
          }
          v12 = (*(__int64 (__fastcall **)(PVOID, GUID *, __int64))(*(_QWORD *)v10 + 24LL))(
                  v10,
                  &GUID_5cdf2c82_841e_4546_9722_0cf74078229a,
                  23LL);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x29,
              (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
              (const char *)(unsigned int)v12,
              (int)v2);
          if ( v2->Ptr )
          {
            (*(void (__fastcall **)(PVOID, RTL_SRWLOCK *))(*(_QWORD *)v2->Ptr + 24LL))(v2->Ptr, this);
            v15 = 3;
            v16 = &v15;
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::AccessibleAudioControlNotifyType>::_Notify<_lambda_e8156cd993b8555cdff37d6792f6ffb1_>(
              &this[2],
              &v16);
          }
          LODWORD(this[23].Ptr) = SystemSettings::DataModel::AccessibleAudioControlSettingState::GetMainChannelAudioVolume((SystemSettings::DataModel::AccessibleAudioControlSettingState *)this);
        }
      }
      if ( v3 )
        ReleaseSRWLockExclusive(v3);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x35,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\audio.cpp",
        v4);
    }
  }
}
