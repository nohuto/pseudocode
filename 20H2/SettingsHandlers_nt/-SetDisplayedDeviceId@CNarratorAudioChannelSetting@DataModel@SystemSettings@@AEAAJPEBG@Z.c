/*
 * XREFs of ?SetDisplayedDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180076CD4
 * Callers:
 *     ?SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180075ED0 (-SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014DA8 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004B3D0 (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800766DC (-GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::SetDisplayedDeviceId(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        const unsigned __int16 *pvData)
{
  __int64 v3; // rax
  unsigned __int32 v4; // eax
  __int64 v5; // r8
  char *DesiredActiveChannelId; // rdi
  const char *v7; // r9
  char *v8; // rbx
  __int64 result; // rax
  void *v10[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v3 = -1LL;
  do
    ++v3;
  while ( pvData[v3] );
  v4 = SHSetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Narrator\\NoRoam",
         L"DisplayedAudioChannel",
         1u,
         pvData,
         2 * v3 + 2);
  try
  {
    if ( v4 )
    {
      wil::details::in1diag3::_Throw_Win32(
        retaddr,
        (void *)0x456,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)v4);
      JUMPOUT(0x180076DEFLL);
    }
    DesiredActiveChannelId = (char *)SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDesiredActiveChannelId(
                                       (__int64)retaddr,
                                       (__int64)v10,
                                       v5);
    v8 = (char *)this + 304;
    if ( v8 != DesiredActiveChannelId )
    {
      if ( *((_QWORD *)v8 + 3) >= 8uLL )
        operator delete(*(void **)v8);
      *((_QWORD *)v8 + 3) = 7LL;
      *((_QWORD *)v8 + 2) = 0LL;
      *(_WORD *)v8 = 0;
      std::wstring::_Assign_rv(v8, DesiredActiveChannelId);
    }
    if ( v10[3] >= (void *)8 )
      operator delete(v10[0]);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x45D,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v7);
  }
  return result;
}
