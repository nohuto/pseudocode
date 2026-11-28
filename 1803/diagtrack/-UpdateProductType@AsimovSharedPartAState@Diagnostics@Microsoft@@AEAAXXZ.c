/*
 * XREFs of ?UpdateProductType@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAXXZ @ 0x180050404
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004BC3C (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_c9f877e761064ab3eac150299ed9cfe3__0__wistd::details::function_allocator_wistd::_Func_class_void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_unsigned_long_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180050730 (wistd--_Func_impl_wistd--_Callable_obj__lambda_c9f877e761064ab3eac150299ed9cfe3__0__wistd--detai.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z @ 0x18004DC74 (-GetCorrectedEditionId@Os@Utils@Diagnostics@Microsoft@@SAJAEAK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::UpdateProductType(
        Microsoft::Diagnostics::AsimovSharedPartAState *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  char v4; // al
  char v5; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v6; // [rsp+34h] [rbp-44h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  char *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v6 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Os::GetCorrectedEditionId(&v6) >= 0 )
  {
    *((_BYTE *)this + 2) = v6;
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x400) != 0 && (qword_1802D0108 & 0x400) == qword_1802D0108 )
    {
      v4 = *((_BYTE *)this + 2);
      v10 = 0;
      v5 = v4;
      v8 = &v5;
      v9 = 1;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A8F6, v2, v3, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
