/*
 * XREFs of ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800759E0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014EE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x180035AF8 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x18003A2EC (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800762C4 (-DoInitialization@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007643C (-GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$bas.c)
 *     ?GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800767B0 (-GetDisplayedChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA-AV-$basic_str.c)
 *     ?GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180076884 (-GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$vector@V-$b.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetValue(
        SystemSettings::DataModel::CNarratorAudioChannelSetting *this,
        struct IInspectable **a2)
{
  int v4; // eax
  _QWORD *v5; // rbx
  _QWORD *v6; // r11
  void **v7; // r8
  char v8; // bl
  unsigned __int16 **v9; // rcx
  int String; // eax
  wil::details::in1diag3 *v11; // rcx
  const char *v12; // r9
  __int64 result; // rax
  _QWORD *v14; // [rsp+28h] [rbp-C0h] BYREF
  _QWORD *v15; // [rsp+30h] [rbp-B8h]
  __int64 v16; // [rsp+40h] [rbp-A8h]
  void *v17[2]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v18; // [rsp+58h] [rbp-90h]
  unsigned __int64 v19; // [rsp+60h] [rbp-88h]
  void *v20[2]; // [rsp+68h] [rbp-80h] BYREF
  __int64 v21; // [rsp+78h] [rbp-70h]
  unsigned __int64 v22; // [rsp+80h] [rbp-68h]
  unsigned __int16 *v23[3]; // [rsp+88h] [rbp-60h] BYREF
  unsigned __int64 v24; // [rsp+A0h] [rbp-48h]
  void *v25[4]; // [rsp+A8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v16 = -2LL;
  *a2 = 0LL;
  try
  {
    v4 = SystemSettings::DataModel::CNarratorAudioChannelSetting::DoInitialization(this);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x367,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v4);
    }
    else
    {
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDisplayedChannelId(retaddr, v25);
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds(this, &v14);
      v5 = v15;
      v6 = v14;
      if ( v14 == v15 )
        goto LABEL_8;
      do
      {
        if ( std::operator==<unsigned short>(v6, v25) )
          break;
        v6 += 4;
      }
      while ( v6 != v5 );
      if ( v6 == v5 )
      {
LABEL_8:
        v19 = 7LL;
        v18 = 0LL;
        LOWORD(v17[0]) = 0;
        std::wstring::assign(v17, (char *)&pszDefault, 0LL);
        v7 = v17;
        v8 = 2;
      }
      else
      {
        v22 = 7LL;
        v21 = 0LL;
        LOWORD(v20[0]) = 0;
        std::wstring::assign(v20, v25, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
        v7 = v20;
        v8 = 1;
      }
      SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId(this, v23, v7);
      if ( (v8 & 2) != 0 )
      {
        v8 &= ~2u;
        if ( v19 >= 8 )
          operator delete(v17[0]);
        v19 = 7LL;
        v18 = 0LL;
        LOWORD(v17[0]) = 0;
      }
      if ( (v8 & 1) != 0 )
      {
        if ( v22 >= 8 )
          operator delete(v20[0]);
        v22 = 7LL;
        v21 = 0LL;
        LOWORD(v20[0]) = 0;
      }
      v9 = v23;
      if ( v24 >= 8 )
        v9 = (unsigned __int16 **)v23[0];
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v9, a2);
      v11 = retaddr;
      if ( String >= 0 )
      {
        if ( v24 >= 8 )
          operator delete(v23[0]);
        v24 = 7LL;
        v23[2] = 0LL;
        LOWORD(v23[0]) = 0;
        std::vector<std::wstring>::_Tidy((__int64 *)&v14);
        if ( v25[3] >= (void *)8 )
          operator delete(v25[0]);
        return 0LL;
      }
    }
    wil::details::in1diag3::Throw_Hr(
      v11,
      (void *)0x37B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)String);
    JUMPOUT(0x180075C5ALL);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x37F,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                           v12);
  }
  return result;
}
