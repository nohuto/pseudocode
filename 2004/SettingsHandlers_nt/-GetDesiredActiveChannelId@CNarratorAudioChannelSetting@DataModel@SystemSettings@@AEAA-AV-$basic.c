/*
 * XREFs of ?GetDesiredActiveChannelId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180076B7C
 * Callers:
 *     ?DoGetValueAsyncWork@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180075A50 (-DoGetValueAsyncWork@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?HandleNotification@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x180075C50 (-HandleNotification@CNarratorAudioChannelSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@2.c)
 *     ?SetDesiredDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180077050 (-SetDesiredDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 *     ?SetDisplayedDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z @ 0x180077174 (-SetDisplayedDeviceId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x180079C20 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHK.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDesiredActiveChannelId(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned __int64 v4; // rbx
  int v5; // eax
  char *v6; // rsi
  __int64 v7; // rax
  LPVOID pv[4]; // [rsp+28h] [rbp-20h] BYREF

  v4 = 0LL;
  memset(pv, 0, 24);
  v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
         pv,
         a2,
         a3,
         L"DesiredAudioChannel",
         -2LL);
  v6 = (char *)pv[0];
  if ( v5 >= 0 && pv[0] && *(_WORD *)pv[0] )
  {
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_WORD *)a2 = 0;
    if ( *(_WORD *)v6 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( *(_WORD *)&v6[2 * v7] );
      v4 = v7;
    }
    std::wstring::assign((void **)a2, v6, v4);
    goto LABEL_10;
  }
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((void **)a2, (char *)&pszDefault, 0LL);
  if ( v6 )
LABEL_10:
    CoTaskMemFree(v6);
  return a2;
}
