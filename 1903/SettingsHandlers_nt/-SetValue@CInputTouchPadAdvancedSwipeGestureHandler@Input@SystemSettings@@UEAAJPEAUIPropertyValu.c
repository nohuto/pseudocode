/*
 * XREFs of ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018CF30
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012684 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800385CC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800AF018 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     _TlgCreateWsz @ 0x1800DCBE8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800DCCBC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DCCE4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x180163024 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___ @ 0x18018BF44 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Input--TouchpadSettingUpdate_--.c)
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x18018CBC0 (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x180194CE4 (-GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x180194F58 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::SetValue(
        SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdi
  unsigned __int64 v7; // r14
  int SwipeSetFromSplitSwipeSettings; // eax
  const unsigned __int16 *v9; // r8
  __int64 v10; // rdx
  unsigned int v11; // ebx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  bool v14; // zf
  __int64 v15; // r9
  __int64 v16; // r14
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // rax
  TraceLoggingHProvider v24; // r11
  int v26; // [rsp+48h] [rbp-49h] BYREF
  SystemSettings::DataModel *v27; // [rsp+50h] [rbp-41h] BYREF
  _QWORD v28[4]; // [rsp+58h] [rbp-39h] BYREF
  _BYTE v29[32]; // [rsp+78h] [rbp-19h] BYREF
  _BYTE v30[16]; // [rsp+98h] [rbp+7h] BYREF
  int *v31; // [rsp+A8h] [rbp+17h]
  int v32; // [rsp+B0h] [rbp+1Fh]
  int v33; // [rsp+B4h] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v28[2] = -2LL;
  if ( *((_BYTE *)this + 240)
    || (inited = SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::InitPossibleValues(this),
        v5 = inited,
        inited >= 0) )
  {
    v6 = *((_QWORD *)this + 11);
    v7 = *(_QWORD *)(v6 + 72);
    WindowsDeleteString(0LL);
    v27 = 0LL;
    SwipeSetFromSplitSwipeSettings = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, SystemSettings::DataModel **))(*(_QWORD *)a2 + 152LL))(
                                       a2,
                                       &v27);
    v5 = SwipeSetFromSplitSwipeSettings;
    if ( SwipeSetFromSplitSwipeSettings < 0 )
    {
      v10 = 158LL;
LABEL_28:
      v15 = (unsigned int)SwipeSetFromSplitSwipeSettings;
      goto LABEL_29;
    }
    v11 = 0;
    v12 = *(_QWORD *)(v6 + 72);
    if ( v12 )
    {
      v13 = 0LL;
      while ( 1 )
      {
        v14 = !SystemSettings::DataModel::IsHstringEqual(v27, *(const WCHAR **)(*((_QWORD *)this + 31) + 24 * v13), v9);
        v12 = *(_QWORD *)(v6 + 72);
        if ( !v14 )
          break;
        v13 = ++v11;
        if ( v11 >= v12 )
          goto LABEL_12;
      }
      v7 = v11;
    }
LABEL_12:
    if ( v7 <= v12 )
    {
      v16 = 2 * v7;
      v26 = *(_DWORD *)(*(_QWORD *)(v6 + 64) + 8 * v16 + 8);
      v17 = _RegSetKeyValueWithSDDL(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
              *(const WCHAR **)(v6 + 32),
              4u,
              (BYTE *)&v26,
              4u);
      v5 = v17;
      if ( v17 > 0 )
        v5 = (unsigned __int16)v17 | 0x80070000;
      if ( (v5 & 0x80000000) == 0 )
      {
        SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(
                                           v18,
                                           *(unsigned int *)(v6 + 24));
        v5 = SwipeSetFromSplitSwipeSettings;
        if ( SwipeSetFromSplitSwipeSettings < 0 )
        {
          v10 = 174LL;
          goto LABEL_28;
        }
        SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings(
                                           v19,
                                           *(unsigned int *)(v6 + 40),
                                           &v26);
        v5 = SwipeSetFromSplitSwipeSettings;
        if ( SwipeSetFromSplitSwipeSettings < 0 )
        {
          v10 = 178LL;
          goto LABEL_28;
        }
        v20 = _RegSetKeyValueWithSDDL(
                HKEY_CURRENT_USER,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                *(const WCHAR **)(v6 + 48),
                4u,
                (BYTE *)&v26,
                4u);
        v5 = v20;
        if ( v20 > 0 )
          v5 = (unsigned __int16)v20 | 0x80070000;
        if ( (v5 & 0x80000000) == 0 )
        {
          SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(
                                             v21,
                                             *(unsigned int *)(v6 + 40));
          v5 = SwipeSetFromSplitSwipeSettings;
          if ( SwipeSetFromSplitSwipeSettings >= 0 )
          {
            v28[0] = ((unsigned __int64)this + 208) & -(__int64)(this != 0LL);
            v28[1] = v6 + 60;
            SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___(
              (__int64)this + 208,
              (__int64)v28);
            v23 = wil::details::static_lazy<SettingsHandlersLogging>::get(
                    v22,
                    (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_);
            if ( *(_DWORD *)v23[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v23[1], 0x200000000000uLL) )
            {
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, *(LPCWSTR *)(v6 + 32));
              v26 = *(_DWORD *)(*(_QWORD *)(v6 + 64) + 8 * v16 + 8);
              v31 = &v26;
              v32 = 4;
              v33 = 0;
              TlgWrite(v24, &unk_1802E3C1E, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v29);
            }
            v5 = 0;
            goto LABEL_34;
          }
          v10 = 184LL;
          goto LABEL_28;
        }
        v15 = v5;
        v10 = 180LL;
      }
      else
      {
        v15 = v5;
        v10 = 173LL;
      }
    }
    else
    {
      v5 = -2147467259;
      v15 = 2147500037LL;
      v10 = 167LL;
    }
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)v15);
LABEL_34:
    SystemSettings::DataModel::CWebAuthHelper::~CWebAuthHelper((HSTRING *)&v27);
    return v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    151LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)(unsigned int)inited);
  return v5;
}
