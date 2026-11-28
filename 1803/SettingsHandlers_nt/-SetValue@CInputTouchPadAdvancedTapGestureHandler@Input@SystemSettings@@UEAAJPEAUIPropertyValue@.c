/*
 * XREFs of ?SetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801B9FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B4C2C (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___ @ 0x1801B8D54 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Input--TouchpadSettingUpdate_--.c)
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x1801B998C (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801C1998 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler::SetValue(
        SystemSettings::Input::CInputTouchPadAdvancedTapGestureHandler *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int inited; // eax
  signed int v5; // ebx
  __int64 v6; // rdi
  unsigned __int64 v7; // r14
  int v8; // eax
  __int64 v9; // rdx
  __int64 i; // rbx
  const unsigned __int16 *v11; // r8
  __int64 v12; // r9
  const WCHAR *v13; // r8
  int v14; // eax
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rcx
  RTL_SRWLOCK *v19; // rcx
  _QWORD v21[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  int v23; // [rsp+80h] [rbp+30h] BYREF
  HSTRING string; // [rsp+90h] [rbp+40h] BYREF

  if ( *((_BYTE *)this + 240)
    || (inited = SystemSettings::Input::CInputTouchPadAdvancedGestureHandler::InitPossibleValues(this),
        v5 = inited,
        inited >= 0) )
  {
    v6 = *((_QWORD *)this + 11);
    v7 = *(_QWORD *)(v6 + 72);
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
           a2,
           &string);
    v5 = v8;
    if ( v8 < 0 )
    {
      v9 = 254LL;
LABEL_30:
      v12 = (unsigned int)v8;
      goto LABEL_31;
    }
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v11 = (const unsigned __int16 *)*((_QWORD *)this + 31);
      if ( (unsigned int)i >= (unsigned __int64)((*((_QWORD *)this + 32) - (_QWORD)v11) / 24LL) )
        break;
      if ( SystemSettings::DataModel::IsHstringEqual(
             (SystemSettings::DataModel *)string,
             *(const WCHAR **)&v11[12 * i],
             v11) )
      {
        v7 = (unsigned int)i;
        break;
      }
    }
    if ( v7 <= *(_QWORD *)(v6 + 72) )
    {
      v13 = *(const WCHAR **)(v6 + 48);
      if ( v7 >= 5 )
      {
        v23 = 0xFFFF;
        v15 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                v13,
                4u,
                (BYTE *)&v23,
                4u);
        v5 = v15;
        if ( v15 > 0 )
          v5 = (unsigned __int16)v15 | 0x80070000;
        if ( v5 < 0 )
        {
          v12 = (unsigned int)v5;
          v9 = 272LL;
          goto LABEL_31;
        }
      }
      else
      {
        v23 = *((_DWORD *)&unk_1802BCAB8 + 4 * v7);
        v14 = _RegSetKeyValue(
                HKEY_CURRENT_USER,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                v13,
                4u,
                (BYTE *)&v23,
                4u);
        v5 = v14;
        if ( v14 > 0 )
          v5 = (unsigned __int16)v14 | 0x80070000;
        if ( v5 < 0 )
        {
          v12 = (unsigned int)v5;
          v9 = 268LL;
          goto LABEL_31;
        }
      }
      v23 = *(_DWORD *)(*(_QWORD *)(v6 + 64) + 16 * v7 + 8);
      v16 = _RegSetKeyValue(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
              *(const WCHAR **)(v6 + 32),
              4u,
              (BYTE *)&v23,
              4u);
      v5 = v16;
      if ( v16 > 0 )
        v5 = (unsigned __int16)v16 | 0x80070000;
      if ( v5 >= 0 )
      {
        v8 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v17, *(unsigned int *)(v6 + 24));
        v5 = v8;
        if ( v8 >= 0 )
        {
          v8 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v18, *(unsigned int *)(v6 + 40));
          v5 = v8;
          if ( v8 >= 0 )
          {
            v21[0] = (char *)this + 208;
            v21[1] = v6 + 60;
            SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___(
              v19,
              (__int64)v21);
            v5 = 0;
            goto LABEL_33;
          }
          v9 = 276LL;
        }
        else
        {
          v9 = 275LL;
        }
        goto LABEL_30;
      }
      v12 = (unsigned int)v5;
      v9 = 274LL;
    }
    else
    {
      v5 = -2147467259;
      v12 = 2147500037LL;
      v9 = 263LL;
    }
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)v12);
LABEL_33:
    WindowsDeleteString(string);
    return (unsigned int)v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    247LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
    (const char *)(unsigned int)inited);
  return (unsigned int)v5;
}
