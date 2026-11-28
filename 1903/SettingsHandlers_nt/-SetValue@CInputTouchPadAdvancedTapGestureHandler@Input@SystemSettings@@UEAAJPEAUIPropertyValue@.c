/*
 * XREFs of ?SetValue@CInputTouchPadAdvancedTapGestureHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018D210
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012684 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800385CC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___ @ 0x18018BF44 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Input--TouchpadSettingUpdate_--.c)
 *     ?InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ @ 0x18018CBC0 (-InitPossibleValues@CInputTouchPadAdvancedGestureHandler@Input@SystemSettings@@IEAAJXZ.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x180194F58 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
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
  unsigned int v10; // ebx
  __int64 v11; // r9
  const unsigned __int16 *v12; // r8
  __int64 v13; // r9
  const WCHAR *v14; // r8
  int v15; // eax
  int v16; // eax
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  _QWORD v22[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  int v24; // [rsp+90h] [rbp+30h] BYREF
  HSTRING string; // [rsp+A0h] [rbp+40h] BYREF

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
LABEL_31:
      v13 = (unsigned int)v8;
      goto LABEL_32;
    }
    v10 = 0;
    v11 = *((_QWORD *)this + 31);
    if ( (*((_QWORD *)this + 32) - v11) / 24 )
    {
      v12 = 0LL;
      while ( !SystemSettings::DataModel::IsHstringEqual(
                 (SystemSettings::DataModel *)string,
                 *(const WCHAR **)(v11 + 24LL * (_QWORD)v12),
                 v12) )
      {
        ++v10;
        v11 = *((_QWORD *)this + 31);
        v12 = (const unsigned __int16 *)v10;
        if ( v10 >= (unsigned __int64)((*((_QWORD *)this + 32) - v11) / 24) )
          goto LABEL_12;
      }
      v7 = v10;
    }
LABEL_12:
    if ( v7 <= *(_QWORD *)(v6 + 72) )
    {
      v14 = *(const WCHAR **)(v6 + 48);
      if ( v7 >= 5 )
      {
        v24 = 0xFFFF;
        v16 = _RegSetKeyValueWithSDDL(
                HKEY_CURRENT_USER,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                v14,
                4u,
                (BYTE *)&v24,
                4u);
        v5 = v16;
        if ( v16 > 0 )
          v5 = (unsigned __int16)v16 | 0x80070000;
        if ( v5 < 0 )
        {
          v13 = (unsigned int)v5;
          v9 = 272LL;
          goto LABEL_32;
        }
      }
      else
      {
        v24 = *((_DWORD *)&unk_180267968 + 4 * v7);
        v15 = _RegSetKeyValueWithSDDL(
                HKEY_CURRENT_USER,
                (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                v14,
                4u,
                (BYTE *)&v24,
                4u);
        v5 = v15;
        if ( v15 > 0 )
          v5 = (unsigned __int16)v15 | 0x80070000;
        if ( v5 < 0 )
        {
          v13 = (unsigned int)v5;
          v9 = 268LL;
          goto LABEL_32;
        }
      }
      v24 = *(_DWORD *)(*(_QWORD *)(v6 + 64) + 16 * v7 + 8);
      v17 = _RegSetKeyValueWithSDDL(
              HKEY_CURRENT_USER,
              (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
              *(const WCHAR **)(v6 + 32),
              4u,
              (BYTE *)&v24,
              4u);
      v5 = v17;
      if ( v17 > 0 )
        v5 = (unsigned __int16)v17 | 0x80070000;
      if ( v5 >= 0 )
      {
        v8 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v18, *(unsigned int *)(v6 + 24));
        v5 = v8;
        if ( v8 >= 0 )
        {
          v8 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v19, *(unsigned int *)(v6 + 40));
          v5 = v8;
          if ( v8 >= 0 )
          {
            v22[0] = (char *)this + 208;
            v22[1] = v6 + 60;
            SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___(
              v20,
              (__int64)v22);
            v5 = 0;
            goto LABEL_34;
          }
          v9 = 276LL;
        }
        else
        {
          v9 = 275LL;
        }
        goto LABEL_31;
      }
      v13 = (unsigned int)v5;
      v9 = 274LL;
    }
    else
    {
      v5 = -2147467259;
      v13 = 2147500037LL;
      v9 = 263LL;
    }
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadadvancedgesturehandlers.cpp",
      (const char *)v13);
LABEL_34:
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
