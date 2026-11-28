/*
 * XREFs of ?SetValue@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180192AD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x1800DD29C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DD2C4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AXXZ@Z @ 0x180163E54 (-get@-$static_lazy@VSettingsHandlersLogging@@@details@wil@@QEAAPEAVSettingsHandlersLogging@@P6AX.c)
 *     ?_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ @ 0x180193080 (-_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ.c)
 *     ?SetTouchPadDirection@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x180195EC0 (-SetTouchPadDirection@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::SetValue(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int v4; // esi
  SystemSettings::Input::CInputTouchPadSingleton *v5; // rcx
  int inited; // ebx
  unsigned int i; // edi
  const WCHAR *v8; // rbx
  const WCHAR *StringRawBuffer; // rax
  const struct _TlgProvider_t *v10; // rcx
  const struct _TlgProvider_t *v11; // rcx
  int v13; // [rsp+30h] [rbp-29h] BYREF
  HSTRING string; // [rsp+38h] [rbp-21h] BYREF
  char pData[32]; // [rsp+40h] [rbp-19h] BYREF
  int *v16; // [rsp+60h] [rbp+7h]
  int v17; // [rsp+68h] [rbp+Fh]
  int v18; // [rsp+6Ch] [rbp+13h]
  HSTRING *p_string; // [rsp+70h] [rbp+17h]
  int v20; // [rsp+78h] [rbp+1Fh]
  int v21; // [rsp+7Ch] [rbp+23h]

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
          inited = SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadDirection(v5, i != 0);
          goto LABEL_9;
        }
      }
      inited = -2147467259;
    }
  }
LABEL_9:
  v10 = (const struct _TlgProvider_t *)wil::details::static_lazy<SettingsHandlersLogging>::get(
                                         (__int64)v5,
                                         (void (__cdecl *)())lambda_744578c946b3f0b29c918a6862baead5_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(v10, 0x200000000000uLL) )
  {
    v18 = 0;
    v16 = &v13;
    v13 = inited;
    v17 = 4;
    v20 = 4;
    v21 = 0;
    LODWORD(string) = v4 != 0;
    p_string = &string;
    TlgWrite(v11, &unk_1802E5253, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (unsigned int)inited;
}
