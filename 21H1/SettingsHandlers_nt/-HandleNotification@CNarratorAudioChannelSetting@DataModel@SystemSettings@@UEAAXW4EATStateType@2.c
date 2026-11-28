/*
 * XREFs of ?HandleNotification@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800754F0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18007641C (-GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic.c)
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800764F0 (-GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic_str.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::HandleNotification(__int64 a1)
{
  __int64 v2; // rcx
  void **v3; // r10
  void **v4; // rcx
  unsigned __int64 v5; // r11
  _WORD *v6; // rdx
  unsigned __int64 v7; // rax
  bool i; // zf
  int v9; // ecx
  int v10; // eax
  _QWORD *v11; // rax
  void **v12; // rdx
  void *v13; // r9
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // r14
  unsigned __int64 v16; // rcx
  bool j; // zf
  int v18; // ecx
  int v19; // eax
  void *v20[2]; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-58h]
  unsigned __int64 v22; // [rsp+48h] [rbp-50h]
  void *v23[2]; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 v24; // [rsp+60h] [rbp-38h]
  unsigned __int64 v25; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 48), 1, 1) == 1 )
  {
    try
    {
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId(a1, v23);
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDesiredActiveChannelId(v2, v20);
      v3 = (void **)(a1 + 56);
      v4 = v23;
      if ( v25 >= 8 )
        v4 = (void **)v23[0];
      v5 = *(_QWORD *)(a1 + 72);
      if ( *(_QWORD *)(a1 + 80) < 8uLL )
        v6 = (_WORD *)(a1 + 56);
      else
        v6 = *v3;
      v7 = v24;
      if ( v5 < v24 )
        v7 = *(_QWORD *)(a1 + 72);
      for ( i = v7 == 0; ; i = v7 == 0 )
      {
        if ( i )
        {
          v9 = 0;
          goto LABEL_15;
        }
        if ( *v6 != *(_WORD *)v4 )
          break;
        ++v6;
        v4 = (void **)((char *)v4 + 2);
        --v7;
      }
      v9 = *v6 < *(_WORD *)v4 ? -1 : 1;
LABEL_15:
      v10 = v5 != v24;
      if ( v5 < v24 )
        v10 = -1;
      if ( v9 )
        v10 = v9;
      if ( v10 )
        goto LABEL_37;
      v11 = (_QWORD *)(a1 + 88);
      v12 = v20;
      v13 = v20[0];
      v14 = v22;
      if ( v22 >= 8 )
        v12 = (void **)v20[0];
      v15 = *(_QWORD *)(a1 + 104);
      if ( *(_QWORD *)(a1 + 112) >= 8uLL )
        v11 = (_QWORD *)*v11;
      v16 = v21;
      if ( v15 < v21 )
        v16 = *(_QWORD *)(a1 + 104);
      for ( j = v16 == 0; ; j = --v16 == 0 )
      {
        if ( j )
        {
          v18 = 0;
          goto LABEL_32;
        }
        if ( *(_WORD *)v11 != *(_WORD *)v12 )
          break;
        v11 = (_QWORD *)((char *)v11 + 2);
        v12 = (void **)((char *)v12 + 2);
      }
      v18 = *(_WORD *)v11 < *(_WORD *)v12 ? -1 : 1;
LABEL_32:
      v19 = v15 != v21;
      if ( v15 < v21 )
        v19 = -1;
      if ( v18 )
        v19 = v18;
      if ( v19 )
      {
LABEL_37:
        if ( v3 != v23 )
          std::wstring::assign((void **)(a1 + 56), v23, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        if ( (void **)(a1 + 88) != v20 )
          std::wstring::assign((void **)(a1 + 88), v20, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
          L"Value");
        v14 = v22;
        v13 = v20[0];
      }
      if ( v14 >= 8 )
        operator delete(v13);
      v22 = 7LL;
      v21 = 0LL;
      LOWORD(v20[0]) = 0;
      if ( v25 >= 8 )
        operator delete(v23[0]);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x362,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)v13);
    }
  }
}
