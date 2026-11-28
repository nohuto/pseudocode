/*
 * XREFs of ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801C0660
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800B4C2C (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___ @ 0x1801B8D54 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Input--TouchpadSettingUpdate_--.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x1801C03E0 (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801C1998 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 */

__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::SetValue(
        const unsigned __int16 **this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  signed int inited; // ebx
  __int64 v5; // rdx
  const unsigned __int16 *v7; // rbp
  unsigned __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // esi
  __int64 i; // rsi
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r9
  const WCHAR *v14; // r8
  int v15; // eax
  __int64 v16; // rcx
  RTL_SRWLOCK *v17; // rcx
  _QWORD v18[7]; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v20; // [rsp+70h] [rbp+8h] BYREF
  SystemSettings::DataModel *v21; // [rsp+80h] [rbp+18h] BYREF

  if ( !*((_BYTE *)this + 296) )
  {
    inited = SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues((SystemSettings::Input::CInputMultiFingerGestureSetting *)this);
    if ( inited < 0 )
    {
      v5 = 148LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
        (const char *)(unsigned int)inited);
      return (unsigned int)inited;
    }
  }
  v7 = this[11];
  v8 = ((char *)this[34] - (char *)this[33]) / 24;
  v9 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, SystemSettings::DataModel **))(*(_QWORD *)a2 + 152LL))(
         a2,
         &v21);
  v10 = v9;
  if ( v9 >= 0 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v12 = this[34];
      v13 = this[33];
      if ( (unsigned int)i >= (unsigned __int64)(((char *)v12 - (char *)v13) / 24) )
        break;
      if ( SystemSettings::DataModel::IsHstringEqual(v21, *(const WCHAR **)&v13[12 * i], v12) )
      {
        v12 = this[34];
        v8 = (unsigned int)i;
        break;
      }
    }
    if ( v8 >= ((char *)v12 - (char *)this[33]) / 24 )
    {
      inited = -2147467259;
      v5 = 163LL;
      goto LABEL_4;
    }
    v14 = (const WCHAR *)*((_QWORD *)v7 + 4);
    v20 = *(_DWORD *)&this[30][8 * v8 + 4];
    v15 = _RegSetKeyValue(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
            v14,
            4u,
            (BYTE *)&v20,
            4u);
    inited = v15;
    if ( v15 > 0 )
      inited = (unsigned __int16)v15 | 0x80070000;
    if ( inited < 0 )
    {
      v5 = 166LL;
      goto LABEL_4;
    }
    inited = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v16, *((unsigned int *)v7 + 6));
    if ( inited < 0 )
    {
      v5 = 167LL;
      goto LABEL_4;
    }
    v18[0] = this + 26;
    v18[1] = v7 + 36;
    SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___(
      v17,
      (__int64)v18);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      154LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
}
