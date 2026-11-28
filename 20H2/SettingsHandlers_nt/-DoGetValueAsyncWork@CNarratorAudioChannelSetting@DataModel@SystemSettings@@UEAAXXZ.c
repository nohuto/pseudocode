/*
 * XREFs of ?DoGetValueAsyncWork@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800755B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800766DC (-GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic.c)
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800767B0 (-GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic_str.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this)
{
  HRESULT v2; // eax
  __int64 v3; // rcx
  _QWORD *DisplayedChannelId; // rsi
  void **v5; // rbx
  _QWORD *DesiredActiveChannelId; // rsi
  void **v7; // rbx
  void *v8[3]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v9; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = CoInitializeEx(0LL, 2u);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x10E9,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)(unsigned int)v2);
    JUMPOUT(0x180075732LL);
  }
  DisplayedChannelId = (_QWORD *)SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId(
                                   retaddr,
                                   v8);
  v5 = (void **)((char *)this + 272);
  if ( (_QWORD *)((char *)this + 272) != DisplayedChannelId )
  {
    if ( *((_QWORD *)this + 37) >= 8uLL )
      operator delete(*v5);
    *((_QWORD *)this + 37) = 7LL;
    *((_QWORD *)this + 36) = 0LL;
    *(_WORD *)v5 = 0;
    std::wstring::_Assign_rv((_QWORD *)this + 34, DisplayedChannelId);
  }
  if ( v9 >= 8 )
    operator delete(v8[0]);
  DesiredActiveChannelId = (_QWORD *)SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDesiredActiveChannelId(
                                       v3,
                                       v8);
  v7 = (void **)((char *)this + 304);
  if ( (_QWORD *)((char *)this + 304) != DesiredActiveChannelId )
  {
    if ( *((_QWORD *)this + 41) >= 8uLL )
      operator delete(*v7);
    *((_QWORD *)this + 41) = 7LL;
    *((_QWORD *)this + 40) = 0LL;
    *(_WORD *)v7 = 0;
    std::wstring::_Assign_rv((_QWORD *)this + 38, DesiredActiveChannelId);
  }
  if ( v9 >= 8 )
    operator delete(v8[0]);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  CoUninitialize();
}
