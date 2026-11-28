/*
 * XREFs of _anonymous_namespace_::ListCompatibleBrailleDisplays @ 0x18001B908
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ @ 0x18002A9A4 (-UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18000E83C (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetDeviceRegistryProperty @ 0x18001B7BC (_anonymous_namespace_--GetDeviceRegistryProperty.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180031D6C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 *     ?_Xlen@?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@IEBAXXZ @ 0x180032104 (-_Xlen@-$vector@V-$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V-$a.c)
 *     ?_Reallocate@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U_SP_DEVINFO_DATA@@@std@@@2@@std@@IEAAX_K@Z @ 0x18003211C (-_Reallocate@-$vector@U-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@U_SP.c)
 *     ??$?8GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z @ 0x1800356E0 (--$-8GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall anonymous_namespace_::ListCompatibleBrailleDisplays(_QWORD *a1, HDEVINFO *a2)
{
  int v4; // r15d
  DWORD v5; // r14d
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  void **v9; // r8
  unsigned __int64 v10; // rsi
  unsigned __int64 i; // rcx
  unsigned __int64 v12; // rsi
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // r11
  __int64 v16; // rax
  __int64 *v17; // r11
  __int64 v18; // r11
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rbx
  __int64 v21; // r9
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // rbx
  __int64 v29; // r9
  __int64 v30; // rbx
  __int64 v31; // rdx
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // r8
  signed int LastError; // eax
  unsigned int v37; // edx
  const char *v38; // r9
  int v39; // [rsp+28h] [rbp-A9h]
  __int64 v40; // [rsp+30h] [rbp-A1h]
  _QWORD *v41; // [rsp+38h] [rbp-99h]
  void **v42; // [rsp+40h] [rbp-91h] BYREF
  __int64 v43; // [rsp+50h] [rbp-81h]
  unsigned __int64 v44; // [rsp+58h] [rbp-79h]
  struct _SP_DEVINFO_DATA DeviceInfoData; // [rsp+60h] [rbp-71h] BYREF
  void *v46[3]; // [rsp+88h] [rbp-49h] BYREF
  unsigned __int64 v47; // [rsp+A0h] [rbp-31h]
  struct _SP_DEVINFO_DATA v48; // [rsp+A8h] [rbp-29h]
  void *v49[4]; // [rsp+C8h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  v40 = -2LL;
  v41 = a1;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = 1;
  v39 = 1;
  v5 = 0;
  while ( 1 )
  {
    DeviceInfoData.cbSize = 32;
    memset(&DeviceInfoData.ClassGuid, 0, 28);
    if ( !SetupDiEnumDeviceInfo(*a2, v5, &DeviceInfoData) )
      break;
    anonymous_namespace_::GetDeviceRegistryProperty(v49, a2, &DeviceInfoData);
    v6 = std::wstring::find(v49, L"&REV_", 0LL, 5LL, v39, v40, v41);
    v44 = 7LL;
    v43 = 0LL;
    LOWORD(v42) = 0;
    std::wstring::assign((void **)&v42, v49, 0LL, v6);
    v4 |= 2u;
    v39 = v4;
    v7 = qword_180399140;
    v8 = qword_180399140;
    v9 = (void **)&v42;
    if ( v44 >= 8 )
      v9 = v42;
    v10 = 0xCBF29CE484222325uLL;
    for ( i = 0LL; i < 2 * v43; ++i )
      v10 = 0x100000001B3LL * (*((unsigned __int8 *)v9 + i) ^ v10);
    v12 = qword_180399168 & (HIDWORD(v10) ^ v10);
    if ( qword_180399170 <= v12 )
      v12 += -1LL - ((unsigned __int64)qword_180399168 >> 1);
    v13 = 2 * v12;
    v14 = xmmword_180399150;
    v15 = *(_QWORD *)(xmmword_180399150 + 8 * v13);
    while ( 1 )
    {
      if ( *(_QWORD *)(v14 + 8 * v13) == v7 )
        v16 = v7;
      else
        v16 = **(_QWORD **)(v14 + 8 * v13 + 8);
      if ( v15 == v16 )
      {
        v18 = v7;
        goto LABEL_20;
      }
      if ( (unsigned __int8)std::operator==<unsigned short>(v15 + 16, &v42, v9) )
        break;
      v15 = *v17;
      v14 = xmmword_180399150;
      v7 = qword_180399140;
    }
    if ( !(unsigned __int8)std::operator==<unsigned short>(&v42, v17 + 2, v9) )
      v18 = qword_180399140;
LABEL_20:
    if ( v18 != v8 )
    {
      v47 = 7LL;
      v46[2] = 0LL;
      LOWORD(v46[0]) = 0;
      std::wstring::_Assign_rv(v46, v49);
      v48 = DeviceInfoData;
      v19 = a1[1];
      if ( (unsigned __int64)v46 >= v19 || *a1 > (unsigned __int64)v46 )
      {
        v29 = a1[2];
        v30 = a1[1];
        if ( v19 == v29 && !((__int64)(v29 - v19) >> 6) )
        {
          v31 = (__int64)(v19 - *a1) >> 6;
          if ( v31 == 0x3FFFFFFFFFFFFFFLL )
            std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen(0x3FFFFFFFFFFFFFFLL);
          v32 = v31 + 1;
          v33 = (v29 - *a1) >> 6;
          v34 = 0LL;
          if ( 0x3FFFFFFFFFFFFFFLL - (v33 >> 1) >= v33 )
            v34 = v33 + (v33 >> 1);
          if ( v34 >= v32 )
            v32 = v34;
          std::vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>::_Reallocate(a1, v32);
          v30 = a1[1];
        }
        *(_QWORD *)(v30 + 24) = 7LL;
        *(_QWORD *)(v30 + 16) = 0LL;
        *(_WORD *)v30 = 0;
        std::wstring::_Assign_rv((_QWORD *)v30, v46);
        *(struct _SP_DEVINFO_DATA *)(v30 + 32) = v48;
      }
      else
      {
        v20 = (unsigned __int64)v46 - *a1;
        v21 = a1[2];
        v22 = a1[1];
        if ( v19 == v21 && !((__int64)(v21 - v19) >> 6) )
        {
          v23 = (__int64)(v19 - *a1) >> 6;
          v24 = 0x3FFFFFFFFFFFFFFLL;
          if ( v23 == 0x3FFFFFFFFFFFFFFLL )
            goto LABEL_57;
          v25 = v23 + 1;
          v26 = (v21 - *a1) >> 6;
          v27 = 0LL;
          if ( 0x3FFFFFFFFFFFFFFLL - (v26 >> 1) >= v26 )
            v27 = v26 + (v26 >> 1);
          if ( v27 >= v25 )
            v25 = v27;
          std::vector<std::pair<std::wstring,_SP_DEVINFO_DATA>>::_Reallocate(a1, v25);
          v22 = a1[1];
        }
        v28 = *a1 + (v20 & 0xFFFFFFFFFFFFFFC0uLL);
        *(_QWORD *)(v22 + 24) = 7LL;
        *(_QWORD *)(v22 + 16) = 0LL;
        *(_WORD *)v22 = 0;
        std::wstring::_Assign_rv((_QWORD *)v22, (_QWORD *)v28);
        *(_OWORD *)(v22 + 32) = *(_OWORD *)(v28 + 32);
        *(_OWORD *)(v22 + 48) = *(_OWORD *)(v28 + 48);
      }
      a1[1] += 64LL;
      if ( v47 >= 8 )
        operator delete(v46[0]);
    }
    if ( v44 >= 8 )
      operator delete(v42);
    if ( v49[3] >= (void *)8 )
      operator delete(v49[0]);
    if ( ++v5 >= 0x2710 )
      return a1;
  }
  LastError = GetLastError();
  if ( LastError != 259 )
  {
    if ( (LastError & 0xE0000000) == 0xE0000000 )
    {
      v37 = (unsigned __int16)LastError | 0x800F0000;
    }
    else
    {
      v37 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v37 = LastError;
    }
    v38 = (const char *)(unsigned int)wil::verify_hresult<long>(v37);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      v38);
LABEL_57:
    std::vector<Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>>::_Xlen(v24);
  }
  return a1;
}
