/*
 * XREFs of ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800762C4
 * Callers:
 *     ?get_IsUpdating@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180075740 (-get_IsUpdating@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800759E0 (-GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180075C70 (-GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectab.c)
 *     ?SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180075ED0 (-SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Register@?$CSingletonHelper@W4EATStateType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180071290 (-Register@-$CSingletonHelper@W4EATStateType@DataModel@SystemSettings@@@DataModel@SystemSettings@.c)
 *     ??$Make@UCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@PEAV234@@Details@WRL@Microsoft@@YA?AV?$ComPtr@UCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@@12@$$QEAPEAVCNarratorAudioChannelSetting@DataModel@SystemSettings@@@Z @ 0x18007A588 (--$Make@UCMMNotificationClient@CNarratorAudioChannelSetting@DataModel@SystemSettings@@PEAV234@@D.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  HRESULT Instance; // eax
  int v12; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v16; // [rsp+50h] [rbp+8h] BYREF
  SystemSettings::DataModel::CNarratorAudioChannelSetting *v17; // [rsp+58h] [rbp+10h] BYREF
  char v18; // [rsp+60h] [rbp+18h] BYREF

  try
  {
    if ( _InterlockedExchange((volatile __int32 *)this + 66, 1) )
      return 0LL;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EATStateType>::Register(
      *(char **)(*((_QWORD *)this + 11) + 24LL),
      ((unsigned __int64)this + 216) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    v17 = this;
    v5 = (char *)Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNarratorAudioChannelSetting::CMMNotificationClient,SystemSettings::DataModel::CNarratorAudioChannelSetting *>(
                   &v16,
                   &v17);
    v6 = 0LL;
    if ( &v18 != v5 )
    {
      v6 = *(_QWORD *)v5;
      *(_QWORD *)v5 = 0LL;
    }
    v7 = *((_QWORD *)this + 32);
    *((_QWORD *)this + 32) = v6;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    v8 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    v9 = (_QWORD *)((char *)this + 248);
    v10 = *((_QWORD *)this + 31);
    if ( v10 )
    {
      *v9 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    Instance = CoCreateInstance(
                 &GUID_bcde0395_e52f_467c_8e3d_c4579291692e,
                 0LL,
                 0x17u,
                 &GUID_a95664d2_9614_4f35_a746_de8db63617e6,
                 (LPVOID *)this + 31);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3D6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)Instance);
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v9 + 48LL))(*v9, *((_QWORD *)this + 32));
      v13 = retaddr;
      if ( v12 >= 0 )
      {
        (*(void (__fastcall **)(SystemSettings::DataModel::CNarratorAudioChannelSetting *, SystemSettings::DataModel::CNarratorAudioChannelSetting *))(*(_QWORD *)this + 288LL))(
          this,
          this);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v13,
      (void *)0x3D7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v12);
    JUMPOUT(0x180076432LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x3E1,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           a4);
  }
  return result;
}
