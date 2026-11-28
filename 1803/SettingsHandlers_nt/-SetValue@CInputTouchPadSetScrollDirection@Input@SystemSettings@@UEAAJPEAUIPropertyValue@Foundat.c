/*
 * XREFs of ?SetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BEA00
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18008DDFC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x1801910A4 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 *     ?_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ @ 0x1801BF158 (-_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ.c)
 *     ?OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801C1A10 (-OnSettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::SetValue(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  unsigned int v4; // esi
  __int64 v5; // rcx
  signed int inited; // ebx
  unsigned int i; // edi
  const WCHAR *v8; // rbx
  const WCHAR *StringRawBuffer; // rax
  SystemSettings::Input::CInputTouchPadSingleton *v10; // rcx
  const char *v11; // r9
  int v12; // eax
  const struct _TlgProvider_t *v13; // rcx
  const struct _TlgProvider_t *v14; // rcx
  signed int v16; // [rsp+30h] [rbp-29h] BYREF
  HSTRING string; // [rsp+38h] [rbp-21h] BYREF
  char pData[32]; // [rsp+40h] [rbp-19h] BYREF
  signed int *v19; // [rsp+60h] [rbp+7h]
  int v20; // [rsp+68h] [rbp+Fh]
  int v21; // [rsp+6Ch] [rbp+13h]
  HSTRING *p_string; // [rsp+70h] [rbp+17h]
  int v23; // [rsp+78h] [rbp+1Fh]
  int v24; // [rsp+7Ch] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = 2;
  inited = SystemSettings::Input::CInputTouchPadSetScrollDirection::_InitPossibleValues(this);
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
          v4 = i;
          break;
        }
      }
      inited = v4 >= 2 ? 0x80004005 : 0;
      if ( v4 < 2 )
      {
        HIDWORD(qword_18046894C) = HIDWORD(qword_18046894C) & 0xFFFFFFF7 | (v4 != 0 ? 8 : 0);
        if ( (unsigned int)SetPrecisionTouchPadConfiguration(&stru_180468938.Data4[4]) )
        {
          v12 = SystemSettings::Input::CInputTouchPadSingleton::OnSettingChanged(v10);
          inited = v12;
          if ( v12 >= 0 )
            inited = 0;
          else
            wil::details::in1diag3::Return_Hr(
              retaddr,
              113LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
              (const char *)(unsigned int)v12);
        }
        else
        {
          inited = wil::details::in1diag3::Return_GetLastError(
                     retaddr,
                     (void *)0x70,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadsingleton.cpp",
                     v11);
        }
      }
    }
  }
  v13 = (const struct _TlgProvider_t *)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                         v5,
                                         (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(v13, 0x200000000000uLL) )
  {
    v21 = 0;
    v19 = &v16;
    v16 = inited;
    v20 = 4;
    v23 = 4;
    v24 = 0;
    LODWORD(string) = v4 != 0;
    p_string = &string;
    TlgWrite(v14, &unk_1803A59B6, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (unsigned int)inited;
}
