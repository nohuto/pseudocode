/*
 * XREFs of ?InitializeNewToolEntry@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@AEAAJXZ @ 0x1801B7F18
 * Callers:
 *     ?GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B7DD0 (-GetProperty@RadialControllerNewCustomAppToolEntry@RadialControllerSettings@SystemSettings@@MEAA.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180002648 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174DC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x180198D9C (--A-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$vector@URadialControll.c)
 *     ??1RadialControllerTool@Input@Data@Windows@@QEAA@XZ @ 0x18019A584 (--1RadialControllerTool@Input@Data@Windows@@QEAA@XZ.c)
 *     ??0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z @ 0x18019A5FC (--0RadialControllerTool@Input@Data@Windows@@QEAA@AEBU0123@@Z.c)
 *     ?Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ @ 0x18019A8C4 (-Provider@InputDialTelemetry@InputDial@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ @ 0x1801A063C (-GetInstance@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@SAAEAV123@XZ.c)
 *     ?AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGPEAH@Z @ 0x1801A2ED4 (-AddCustomToolToApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry::InitializeNewToolEntry(
        SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *this)
{
  PCWSTR StringRawBuffer; // rax
  char *v3; // rdi
  SystemSettings::RadialControllerSettings::RadialControllerSingleton *Instance; // rax
  int *v5; // rsi
  int v6; // eax
  unsigned int v7; // edi
  const char *v8; // r9
  __int64 result; // rax
  struct SystemSettings::RadialControllerSettings::RadialControllerSingleton *v10; // r14
  char *v11; // rax
  unsigned __int64 v12; // r8
  __int64 v13; // rdi
  _QWORD *v14; // rax
  PCWSTR v15; // rdi
  const struct _tlgProvider_t *v16; // r8
  __int64 v17; // r9
  __int64 v18; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v19[2]; // [rsp+38h] [rbp-F0h] BYREF
  void *v20[2]; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-D0h]
  unsigned __int64 v22; // [rsp+60h] [rbp-C8h]
  void *v23[5]; // [rsp+70h] [rbp-B8h] BYREF
  void *v24[13]; // [rsp+98h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v19[1] = -2LL;
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 31), 0LL);
  try
  {
    v3 = (char *)StringRawBuffer;
    Instance = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
    v5 = (int *)((char *)this + 320);
    v6 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::AddCustomToolToApp(
           Instance,
           v3,
           (unsigned int *)this + 80);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v10 = SystemSettings::RadialControllerSettings::RadialControllerSingleton::GetInstance();
      v11 = (char *)WindowsGetStringRawBuffer(*((HSTRING *)this + 31), 0LL);
      v22 = 7LL;
      v21 = 0LL;
      LOWORD(v20[0]) = 0;
      if ( *(_WORD *)v11 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( *(_WORD *)&v11[2 * v12] );
      }
      else
      {
        v12 = 0LL;
      }
      std::wstring::assign(v20, v11, v12);
      v13 = *v5;
      v14 = (_QWORD *)std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::operator[](
                        (__int64 *)v10 + 36,
                        v20);
      Windows::Data::Input::RadialControllerTool::RadialControllerTool(
        (Windows::Data::Input::RadialControllerTool *)v23,
        (void **)(*v14 + 144 * v13));
      if ( v22 >= 8 )
        operator delete(v20[0]);
      v22 = 7LL;
      v21 = 0LL;
      LOWORD(v20[0]) = 0;
      if ( (void **)((char *)this + 256) != v24 )
        std::wstring::assign((void **)this + 32, v24, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v15 = WindowsGetStringRawBuffer(*((HSTRING *)this + 31), 0LL);
      v16 = InputDial::InputDialTelemetry::Provider();
      if ( *(_DWORD *)v16 > 5u
        && (*((_QWORD *)v16 + 2) & 0x200000000000LL) != 0
        && (*((_QWORD *)v16 + 3) & 0x200000000000LL) == *((_QWORD *)v16 + 3) )
      {
        LODWORD(v18) = *v5;
        v19[0] = (__int64)v15;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
          (__int64)v16,
          (unsigned __int8 *)dword_1803303DE,
          (__int64)v16,
          v17,
          (const WCHAR **)v19,
          (__int64)&v18);
      }
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::RadialControllerSettings::RadialControllerNewCustomAppToolEntry *)((char *)this + 32),
        L"ToolName");
      Windows::Data::Input::RadialControllerTool::~RadialControllerTool(v23);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x56,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollernewcustomapptoolentry.cpp",
        (const char *)(unsigned int)v6);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x62,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroll"
                                    "ernewcustomapptoolentry.cpp",
                           v8);
  }
  return result;
}
