/*
 * XREFs of ?SetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180155010
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000E33C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ @ 0x180154D58 (-_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x18015A1E8 (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::SetValue(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        struct Windows::Foundation::IPropertyValue *a2,
        unsigned __int16 **a3)
{
  unsigned int v5; // esi
  signed int inited; // ebx
  unsigned int i; // edi
  const WCHAR *v8; // rbx
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::Input::CInputTouchPadSingleton *v10; // rcx
  const char *v11; // r9
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  v5 = 2;
  inited = SystemSettings::Input::CInputTouchPadSetScrollDirection::_InitPossibleValues(this, (__int64)a2, a3);
  if ( inited >= 0 )
  {
    inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
               a2,
               &string);
    if ( inited >= 0 )
    {
      for ( i = 0; i < 2; ++i )
      {
        v8 = (const WCHAR *)*((_QWORD *)this + 3 * i + 30);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(v8, -1, StringRawBuffer, -1, 0) == 2 )
        {
          v5 = i;
          break;
        }
      }
      inited = v5 >= 2 ? 0x80004005 : 0;
      if ( v5 < 2 )
      {
        HIDWORD(xmmword_18039B014) = HIDWORD(xmmword_18039B014) & 0xFFFFFFF7 | (v5 != 0 ? 8 : 0);
        if ( SystemParametersInfoW(0xAFu, 0x18u, &xmmword_18039B014, 3u) )
          inited = 0;
        else
          inited = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)0xD4,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\TouchpadSingleton.h",
                     v11);
        if ( inited >= 0 )
        {
          v14 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v10);
          inited = v14;
          if ( v14 >= 0 )
            return 0;
          v12 = (unsigned int)v14;
          v13 = 124LL;
        }
        else
        {
          v12 = (unsigned int)inited;
          v13 = 123LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
          (const char *)v12);
      }
    }
  }
  return (unsigned int)inited;
}
