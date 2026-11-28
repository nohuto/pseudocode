/*
 * XREFs of ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180193AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012684 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800385CC (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___ @ 0x18018BF44 (SystemSettings--DataModel--CSingletonHelper_enum_SystemSettings--Input--TouchpadSettingUpdate_--.c)
 *     ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x180193838 (-InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x180194F58 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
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
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r10
  unsigned int v13; // esi
  __int64 v14; // r9
  bool IsHstringEqual; // al
  const WCHAR *v16; // r8
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  _QWORD v20[2]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v22; // [rsp+70h] [rbp+8h] BYREF
  SystemSettings::DataModel *v23; // [rsp+80h] [rbp+18h] BYREF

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
         &v23);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = this[34];
    v12 = this[33];
    v13 = 0;
    if ( ((char *)v11 - (char *)v12) / 24 )
    {
      v14 = 0LL;
      while ( 1 )
      {
        IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(v23, *(const WCHAR **)&v12[12 * v14], v11);
        v11 = this[34];
        if ( IsHstringEqual )
          break;
        v12 = this[33];
        v14 = ++v13;
        if ( v13 >= (unsigned __int64)(((char *)v11 - (char *)v12) / 24) )
          goto LABEL_13;
      }
      v8 = v13;
    }
LABEL_13:
    if ( v8 >= ((char *)v11 - (char *)this[33]) / 24 )
    {
      inited = -2147467259;
      v5 = 163LL;
      goto LABEL_4;
    }
    v16 = (const WCHAR *)*((_QWORD *)v7 + 4);
    v22 = *(_DWORD *)&this[30][8 * v8 + 4];
    v17 = _RegSetKeyValueWithSDDL(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
            v16,
            4u,
            (BYTE *)&v22,
            4u);
    inited = v17;
    if ( v17 > 0 )
      inited = (unsigned __int16)v17 | 0x80070000;
    if ( inited < 0 )
    {
      v5 = 166LL;
      goto LABEL_4;
    }
    inited = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v18, *((unsigned int *)v7 + 6));
    if ( inited < 0 )
    {
      v5 = 167LL;
      goto LABEL_4;
    }
    v20[0] = this + 26;
    v20[1] = v7 + 36;
    SystemSettings::DataModel::CSingletonHelper_enum_SystemSettings::Input::TouchpadSettingUpdate_::_Notify__lambda_db7b36091f34ca4ed4f3dc13bef22b23___(
      v19,
      (__int64)v20);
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
