/*
 * XREFs of ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18002E5E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x18000A820 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001ED08 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18002D834 (-DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x18002DC40 (-GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$vector@V-$b.c)
 *     ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18002E004 (-GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$bas.c)
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18002E294 (-GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic_str.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180095F28 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800A9F90 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800AA390 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetValue(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        struct IInspectable **a2,
        __int64 a3,
        const char *a4)
{
  int v6; // eax
  __int64 v7; // rdi
  __int64 v8; // rbx
  _QWORD *v9; // rax
  char v10; // bl
  const unsigned __int16 *v11; // rcx
  int String; // eax
  wil::details::in1diag3 *v13; // rcx
  const char *v14; // r9
  __int64 result; // rax
  __int64 v16; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+30h] [rbp-B8h]
  __int64 v18; // [rsp+40h] [rbp-A8h]
  unsigned __int16 *v19[4]; // [rsp+48h] [rbp-A0h] BYREF
  void *v20[4]; // [rsp+68h] [rbp-80h] BYREF
  void *v21[4]; // [rsp+88h] [rbp-60h] BYREF
  void *v22[4]; // [rsp+A8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v18 = -2LL;
  try
  {
    *a2 = 0LL;
    v6 = SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(this, (__int64)a2, a3, a4);
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        854LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v6);
    }
    else
    {
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId((__int64)retaddr, v20);
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds((__int64)this, &v16);
      v7 = v17;
      v8 = v16;
      if ( v16 == v17 )
        goto LABEL_8;
      do
      {
        if ( !(unsigned int)std::wstring::compare(v8, v20) )
          break;
        v8 += 32LL;
      }
      while ( v8 != v7 );
      if ( v8 == v7 )
      {
LABEL_8:
        v9 = std::wstring::wstring(v21, &PreviousValue);
        v10 = 2;
      }
      else
      {
        v9 = (_QWORD *)std::wstring::wstring(v22, v20);
        v10 = 1;
      }
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId((__int64)this, v19, v9);
      if ( (v10 & 2) != 0 )
      {
        v10 &= ~2u;
        std::wstring::~wstring(v21);
      }
      if ( (v10 & 1) != 0 )
        std::wstring::~wstring(v22);
      v11 = (const unsigned __int16 *)v19;
      if ( v19[3] >= (unsigned __int16 *)8 )
        v11 = v19[0];
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v11, a2);
      v13 = retaddr;
      if ( String >= 0 )
      {
        std::wstring::~wstring((void **)v19);
        std::vector<std::wstring const>::_Tidy(&v16);
        std::wstring::~wstring(v20);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v13,
      874LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)String);
    JUMPOUT(0x18002E783LL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x36E,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v14);
  }
  return result;
}
