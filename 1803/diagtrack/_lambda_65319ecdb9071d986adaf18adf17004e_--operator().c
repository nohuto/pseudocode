/*
 * XREFs of _lambda_65319ecdb9071d986adaf18adf17004e_::operator() @ 0x18000F5A0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_65319ecdb9071d986adaf18adf17004e__void_::_Do_call @ 0x18000F770 (std--_Func_impl_no_alloc__lambda_65319ecdb9071d986adaf18adf17004e__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x18007E9D8 (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18007F374 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800C343C (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJAEBV-.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_65319ecdb9071d986adaf18adf17004e_::operator()(__int64 a1)
{
  __int64 v2; // rdi
  const GUID *v3; // r8
  const GUID *v4; // r9
  int v5; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v6[8]; // [rsp+40h] [rbp-21h] BYREF
  __int64 v7; // [rsp+48h] [rbp-19h]
  _BYTE pData[32]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v9; // [rsp+78h] [rbp+17h]
  __int64 v10; // [rsp+80h] [rbp+1Fh]
  __int64 v11; // [rsp+88h] [rbp+27h]
  __int64 v12; // [rsp+90h] [rbp+2Fh]
  int *v13; // [rsp+98h] [rbp+37h]
  __int64 v14; // [rsp+A0h] [rbp+3Fh]

  v7 = -2LL;
  v2 = a1 + 40;
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)v6, *(_QWORD *)(a1 + 40));
  v5 = Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange(a1);
  if ( v5 < 0
    && (unsigned int)hProvider > 2
    && (qword_1802D0100 & 0x800) != 0
    && (qword_1802D0108 & 0x800) == qword_1802D0108 )
  {
    v9 = a1 + 32;
    v10 = 4LL;
    v11 = v2;
    v12 = 8LL;
    v13 = &v5;
    v14 = 4LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022C374, v3, v4, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  ImpersonationScope::~ImpersonationScope((ImpersonationScope *)v6);
}
