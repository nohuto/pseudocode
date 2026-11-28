/*
 * XREFs of ?UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800633BC
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005E064 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_db329e0eff621631ce21cb83d490fddf__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180063910 (wistd--_Func_impl_wistd--_Callable_obj__lambda_db329e0eff621631ce21cb83d490fddf__0__ea_180063910.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x180060A2C (-GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateProductType(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  char v2; // al
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v8; // r9
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  char v12; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v13; // [rsp+3Ch] [rbp-35h] BYREF
  _BYTE v14[32]; // [rsp+40h] [rbp-31h] BYREF
  unsigned int *v15; // [rsp+60h] [rbp-11h]
  int v16; // [rsp+68h] [rbp-9h]
  int v17; // [rsp+6Ch] [rbp-5h]
  _BYTE v18[32]; // [rsp+70h] [rbp-1h] BYREF
  char *v19; // [rsp+90h] [rbp+1Fh]
  int v20; // [rsp+98h] [rbp+27h]
  int v21; // [rsp+9Ch] [rbp+2Bh]
  _BYTE pData[32]; // [rsp+A0h] [rbp+2Fh] BYREF

  v13 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Os::GetCorrectedEditionId(&v13) < 0 )
    return;
  v2 = v13;
  if ( v13 == -1412584499 )
  {
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
      TlgWrite(v3, &unk_1802AB127, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  else
  {
    if ( v13 <= 0xFF )
      goto LABEL_11;
    if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    {
      v17 = 0;
      v15 = &v13;
      v16 = 4;
      TlgWrite(v6, &unk_1802AB163, v7, v8, 3u, (EVENT_DATA_DESCRIPTOR *)v14);
    }
  }
  v2 = 0;
  v13 = 0;
LABEL_11:
  v12 = v2;
  *((_BYTE *)this + 2) = v2;
  if ( hProvider > 4u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    {
      v21 = 0;
      v19 = &v12;
      v20 = 1;
      TlgWrite(v9, &unk_1802AB0E2, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)v18);
    }
  }
}
