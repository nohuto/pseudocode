/*
 * XREFs of ?SetValue@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018EF40
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x180038834 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x180195ADC (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::SetValue(
        SystemSettings::Input::CInputTouchPadKeyRecorderHandler *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  __int64 v2; // rdi
  const WCHAR *v3; // r8
  int v4; // eax
  __int64 v5; // rcx
  signed int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v2 = *((_QWORD *)this + 11);
  (*(void (__fastcall **)(struct Windows::Foundation::IPropertyValue *, int *))(*(_QWORD *)a2 + 96LL))(a2, &v10);
  v3 = *(const WCHAR **)(v2 + 32);
  v11 = v10;
  v4 = _RegSetKeyValueWithSDDL(
         HKEY_CURRENT_USER,
         (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
         v3,
         4u,
         (BYTE *)&v11,
         4u);
  v6 = v4;
  if ( v4 > 0 )
    v6 = (unsigned __int16)v4 | 0x80070000;
  if ( v6 < 0 )
  {
    v7 = 91LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadkeyrecorderhandler.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v5, *(unsigned int *)(v2 + 24));
  if ( v6 < 0 )
  {
    v7 = 92LL;
    goto LABEL_5;
  }
  return 0LL;
}
