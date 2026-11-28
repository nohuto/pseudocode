/*
 * XREFs of ?DoGetValueAsyncWork@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800407A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180013280 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020D8C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180041564 (-GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic.c)
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800418A4 (-GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic_str.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z @ 0x1800B7E38 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::DoGetValueAsyncWork(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this)
{
  HRESULT v2; // eax
  __int64 DisplayedChannelId; // rax
  __int64 v4; // rcx
  __int64 DesiredActiveChannelId; // rax
  void *v6[4]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = CoInitializeEx(0LL, 2u);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      4241LL,
      (__int64)"internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)(unsigned int)v2);
    JUMPOUT(0x18004087FLL);
  }
  DisplayedChannelId = SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId(retaddr, v6);
  std::wstring::assign((char *)this + 272, DisplayedChannelId);
  std::wstring::~wstring(v6);
  DesiredActiveChannelId = SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDesiredActiveChannelId(v4, v6);
  std::wstring::assign((char *)this + 304, DesiredActiveChannelId);
  std::wstring::~wstring(v6);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"PossibleValues");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  CoUninitialize();
}
