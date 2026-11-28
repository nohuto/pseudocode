/*
 * XREFs of ?SetValue@CInputTouchPadAdvancedSwipeGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B9CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B4C2C (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     _TlgCreateWsz @ 0x1800B62C0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ??1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ @ 0x1800E9398 (--1CWebAuthHelper@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x1801910A4 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___ @ 0x1801B8D54 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Input--TouchpadSettingUpdate_--.c)
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x1801B998C (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 *     ?GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEAW4PRECISIONTOUCHPAD_SLIDE_SETS@@@Z @ 0x1801C1738 (-GetSwipeSetFromSplitSwipeSettings@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801C1998 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedSwipeGestureHandler::SetValue(
        RTL_SRWLOCK *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // eax
  unsigned int v5; // ebx
  unsigned int *Ptr; // rdi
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
  int v26; // [rsp+38h] [rbp-49h] BYREF
  SystemSettings::DataModel *v27; // [rsp+40h] [rbp-41h] BYREF
  _QWORD v28[4]; // [rsp+48h] [rbp-39h] BYREF
  char v29[32]; // [rsp+68h] [rbp-19h] BYREF
  char v30[16]; // [rsp+88h] [rbp+7h] BYREF
  int *v31; // [rsp+98h] [rbp+17h]
  int v32; // [rsp+A0h] [rbp+1Fh]
  int v33; // [rsp+A4h] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  v28[2] = -2LL;
  if ( LOBYTE(this[30].Ptr)
    || (inited = SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::InitPossibleValues((SystemSettings::Input::CInputTouchPadAdvancedGestureHandler *)this),
        v5 = inited,
        inited >= 0) )
  {
    Ptr = (unsigned int *)this[11].Ptr;
    v7 = *((_QWORD *)Ptr + 9);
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
    v12 = *((_QWORD *)Ptr + 9);
    if ( v12 )
    {
      v13 = 0LL;
      while ( 1 )
      {
        v14 = !SystemSettings::DataModel::IsHstringEqual(v27, *((const WCHAR **)this[31].Ptr + 3 * v13), v9);
        v12 = *((_QWORD *)Ptr + 9);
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
      v26 = *(_DWORD *)(*((_QWORD *)Ptr + 8) + 8 * v16 + 8);
      v17 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
              *((const WCHAR **)Ptr + 4),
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
                                           Ptr[6]);
        v5 = SwipeSetFromSplitSwipeSettings;
        if ( SwipeSetFromSplitSwipeSettings < 0 )
        {
          v10 = 174LL;
          goto LABEL_28;
        }
        SwipeSetFromSplitSwipeSettings = SystemSettings::Input::CInputTouchPadSingleton::GetSwipeSetFromSplitSwipeSettings(
                                           v19,
                                           Ptr[10],
                                           &v26);
        v5 = SwipeSetFromSplitSwipeSettings;
        if ( SwipeSetFromSplitSwipeSettings < 0 )
        {
          v10 = 178LL;
          goto LABEL_28;
        }
        v20 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                *((const WCHAR **)Ptr + 6),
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
                                             Ptr[10]);
          v5 = SwipeSetFromSplitSwipeSettings;
          if ( SwipeSetFromSplitSwipeSettings >= 0 )
          {
            v28[0] = (unsigned __int64)&this[26] & -(__int64)(this != 0LL);
            v28[1] = Ptr + 15;
            SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___(
              this + 26,
              (__int64)v28);
            v23 = wil::details::static_lazy<SettingsHandlersLogging>::get(
                    v22,
                    (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_);
            if ( *(_DWORD *)v23[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v23[1], 0x200000000000uLL) )
            {
              TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, *((LPCWSTR *)Ptr + 4));
              v26 = *(_DWORD *)(*((_QWORD *)Ptr + 8) + 8 * v16 + 8);
              v31 = &v26;
              v32 = 4;
              v33 = 0;
              TlgWrite(v24, &unk_1803A5711, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v29);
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
