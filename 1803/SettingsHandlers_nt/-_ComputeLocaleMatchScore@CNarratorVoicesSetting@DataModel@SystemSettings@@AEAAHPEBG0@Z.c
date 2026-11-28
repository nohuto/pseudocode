/*
 * XREFs of ?_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x1800BF43C
 * Callers:
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x1800C0238 (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18000A850 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHAEBV12@@Z @ 0x1800AA390 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHAEBV12@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x1800AD638 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??$transform@V?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@std@@YA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@0@V10@00P6AGG@Z@Z @ 0x1800BE510 (--$transform@V-$_String_iterator@V-$_String_val@U-$_Simple_types@G@std@@@std@@@std@@V12@P6AGG@Z@.c)
 *     ?end@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA?AV?$_String_iterator@V?$_String_val@U?$_Simple_types@G@std@@@std@@@2@XZ @ 0x180168C50 (-end@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA-AV-$_String_iterator@V-$_.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_ComputeLocaleMatchScore(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  void **v4; // rdi
  void **v5; // rbx
  unsigned __int64 *v6; // rax
  void **v7; // rdi
  void **v8; // rbx
  unsigned __int64 *v9; // rax
  unsigned int v10; // ebx
  bool v11; // bl
  __int64 v13; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-C8h] BYREF
  void *v15[3]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int64 v16; // [rsp+68h] [rbp-A0h]
  void *v17[3]; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v18; // [rsp+88h] [rbp-80h]
  void *v19[4]; // [rsp+90h] [rbp-78h] BYREF
  void *v20[4]; // [rsp+B0h] [rbp-58h] BYREF
  void *v21[4]; // [rsp+D0h] [rbp-38h] BYREF
  void *v22[4]; // [rsp+F0h] [rbp-18h] BYREF

  v14[1] = -2LL;
  std::wstring::wstring(v17, a2);
  std::wstring::wstring(v15, a3);
  v4 = v17;
  if ( v18 >= 8 )
    v4 = (void **)v17[0];
  v5 = v17;
  if ( v18 >= 8 )
    v5 = (void **)v17[0];
  v6 = (unsigned __int64 *)std::wstring::end(v17, &v13);
  std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
    v14,
    (unsigned __int64)v5,
    *v6,
    v4,
    (__int64 (__fastcall *)(_QWORD))towlower);
  v7 = v15;
  if ( v16 >= 8 )
    v7 = (void **)v15[0];
  v8 = v15;
  if ( v16 >= 8 )
    v8 = (void **)v15[0];
  v9 = (unsigned __int64 *)std::wstring::end(v15, v14);
  std::transform<std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,std::_String_iterator<std::_String_val<std::_Simple_types<unsigned short>>>,unsigned short (*)(unsigned short)>(
    &v13,
    (unsigned __int64)v8,
    *v9,
    v7,
    (__int64 (__fastcall *)(_QWORD))towlower);
  if ( (unsigned int)std::wstring::compare((__int64)v17, v15) )
  {
    std::wstring::substr(v17, v22, 0LL, 2uLL);
    std::wstring::substr(v15, v21, 0LL, 2uLL);
    if ( (unsigned int)std::wstring::compare((__int64)v22, v21) )
    {
      std::wstring::substr(v17, v20, 3uLL, 2uLL);
      std::wstring::substr(v15, v19, 3uLL, 2uLL);
      v11 = (unsigned int)std::wstring::compare((__int64)v20, v19) == 0;
      std::wstring::_Tidy(v19, 1, 0LL);
      std::wstring::_Tidy(v20, 1, 0LL);
      v10 = v11 ? 0xA : 0;
    }
    else
    {
      v10 = 20;
    }
    std::wstring::_Tidy(v21, 1, 0LL);
    std::wstring::_Tidy(v22, 1, 0LL);
  }
  else
  {
    v10 = 100;
  }
  std::wstring::_Tidy(v15, 1, 0LL);
  std::wstring::_Tidy(v17, 1, 0LL);
  return v10;
}
