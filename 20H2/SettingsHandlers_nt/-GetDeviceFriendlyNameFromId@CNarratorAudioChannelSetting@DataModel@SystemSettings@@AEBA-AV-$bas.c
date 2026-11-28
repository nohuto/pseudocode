/*
 * XREFs of ?GetDeviceFriendlyNameFromId@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007643C
 * Callers:
 *     ?GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800759E0 (-GetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180075ED0 (-SetValue@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?GetActiveChannelNames@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ @ 0x180076AA4 (-GetActiveChannelNames@CNarratorAudioChannelSetting@DataModel@SystemSettings@@AEBA-AV-$vector@V-.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151F8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005C244 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::GetDeviceFriendlyNameFromId(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v5; // rcx
  _QWORD *v6; // rdx
  HSTRING *v7; // r8
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  int v10; // eax
  wil::details::in1diag3 *v11; // rcx
  HRESULT v12; // eax
  unsigned __int64 v13; // r8
  HSTRING v14; // rcx
  int ResourceStringById; // eax
  HSTRING v16; // rbx
  char *StringRawBuffer; // rax
  unsigned __int64 v18; // r8
  _QWORD *v19; // rcx
  HSTRING string; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD *v22; // [rsp+30h] [rbp-D8h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+50h] [rbp-B8h]
  __int64 v25; // [rsp+58h] [rbp-B0h]
  __int64 v26; // [rsp+60h] [rbp-A8h]
  WCHAR psz[264]; // [rsp+68h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A0h] [rbp+198h]

  v25 = -2LL;
  v26 = a2;
  *(_DWORD *)&propvar.vt = 0;
  v22 = 0LL;
  v5 = *(_QWORD *)(a1 + 248);
  if ( a3[3] < 8uLL )
    v6 = a3;
  else
    v6 = (_QWORD *)*a3;
  (*(void (__fastcall **)(__int64, _QWORD *, _QWORD **))(*(_QWORD *)v5 + 40LL))(v5, v6, &v22);
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_WORD *)a2 = 0;
  *(_DWORD *)&propvar.vt = 1;
  if ( a3[2] && v22 )
  {
    string = 0LL;
    v8 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, HSTRING *))(*v22 + 32LL))(v22, 0LL, &string);
    v9 = retaddr;
    if ( v8 >= 0 )
    {
      *(_OWORD *)&propvar.decVal.Lo32 = 0LL;
      v24 = 0LL;
      v10 = (*(__int64 (__fastcall **)(HSTRING, const PROPERTYKEY *, ULONG *))(*(_QWORD *)string + 40LL))(
              string,
              &PKEY_Device_FriendlyName,
              &propvar.ulVal);
      v11 = retaddr;
      if ( v10 >= 0 )
      {
        v12 = PropVariantToString((const PROPVARIANT *const)&propvar.decVal.8, psz, 0x104u);
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3FB,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
            (const char *)(unsigned int)v12);
          JUMPOUT(0x1800766D4LL);
        }
        if ( psz[0] )
        {
          v13 = -1LL;
          do
            ++v13;
          while ( psz[v13] );
        }
        else
        {
          v13 = 0LL;
        }
        std::wstring::assign((void **)a2, (char *)psz, v13);
        PropVariantClear((PROPVARIANT *)&propvar.decVal.8);
        v14 = string;
        if ( string )
        {
          string = 0LL;
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v14 + 16LL))(v14);
        }
        goto LABEL_22;
      }
LABEL_27:
      wil::details::in1diag3::Throw_Hr(
        v11,
        (void *)0x3F8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v10);
      __debugbreak();
    }
LABEL_26:
    wil::details::in1diag3::Throw_Hr(
      v9,
      (void *)0x3F3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_27;
  }
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Accessibility_Narrator_DefaultAudioChannel",
                         &string,
                         v7);
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3EC,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
      (const char *)(unsigned int)ResourceStringById);
    goto LABEL_26;
  }
  v16 = string;
  StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
  if ( *(_WORD *)StringRawBuffer )
  {
    v18 = -1LL;
    do
      ++v18;
    while ( *(_WORD *)&StringRawBuffer[2 * v18] );
  }
  else
  {
    v18 = 0LL;
  }
  std::wstring::assign((void **)a2, StringRawBuffer, v18);
  if ( v16 )
    WindowsDeleteString(v16);
LABEL_22:
  v19 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v19 + 16LL))(v19, *v19);
  }
  return a2;
}
