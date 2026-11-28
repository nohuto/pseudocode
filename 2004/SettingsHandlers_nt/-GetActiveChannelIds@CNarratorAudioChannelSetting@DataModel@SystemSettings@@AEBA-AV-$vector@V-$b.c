/*
 * XREFs of ?GetActiveChannelIds@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180076D24
 * Callers:
 *     ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180075E80 (-GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetActiveChannelNames@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180076F44 (-GetActiveChannelNames@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$vector@V-.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180034328 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180034328.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetActiveChannelIds(__int64 a1, _QWORD *a2)
{
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  int v9; // eax
  unsigned __int64 v10; // r8
  __int64 v11; // rcx
  _QWORD *v12; // rcx
  unsigned int v14; // [rsp+38h] [rbp-19h] BYREF
  _QWORD *v15; // [rsp+40h] [rbp-11h] BYREF
  __int64 v16; // [rsp+48h] [rbp-9h] BYREF
  int v17; // [rsp+50h] [rbp-1h]
  LPVOID pv[3]; // [rsp+58h] [rbp+7h] BYREF
  void *v19[3]; // [rsp+70h] [rbp+1Fh] BYREF
  unsigned __int64 v20; // [rsp+88h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  pv[1] = (LPVOID)-2LL;
  pv[2] = a2;
  v17 = 0;
  v15 = 0LL;
  v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD **))(**(_QWORD **)(a1 + 248) + 24LL))(
         *(_QWORD *)(a1 + 248),
         0LL,
         1LL,
         &v15);
  v4 = retaddr;
  if ( v3 < 0 )
    goto LABEL_22;
  v14 = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD *, unsigned int *))(*v15 + 24LL))(v15, &v14);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x426,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v5);
    JUMPOUT(0x180076F3CLL);
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v17 = 1;
  v6 = 0;
  if ( v14 )
  {
    while ( 1 )
    {
      v16 = 0LL;
      v7 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64 *))(*v15 + 32LL))(v15, v6, &v16);
      v8 = retaddr;
      if ( v7 < 0 )
        goto LABEL_21;
      pv[0] = 0LL;
      v9 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v16 + 40LL))(v16, pv);
      if ( v9 < 0 )
        break;
      v20 = 7LL;
      v19[2] = 0LL;
      LOWORD(v19[0]) = 0;
      if ( *(_WORD *)pv[0] )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( *((_WORD *)pv[0] + v10) );
      }
      else
      {
        v10 = 0LL;
      }
      std::wstring::assign(v19, (char *)pv[0], v10);
      std::vector<std::wstring>::push_back(a2, v19);
      if ( v20 >= 8 )
        operator delete(v19[0]);
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      v11 = v16;
      if ( v16 )
      {
        v16 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      if ( ++v6 >= v14 )
        goto LABEL_17;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x42E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v9);
LABEL_21:
    wil::details::in1diag3::Throw_Hr(
      v8,
      (void *)0x42C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v7);
LABEL_22:
    wil::details::in1diag3::Throw_Hr(
      v4,
      (void *)0x423,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
LABEL_17:
  v12 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v12 + 16LL))(v12, *v12);
  }
  return a2;
}
