/*
 * XREFs of _lambda_e3e970a5c09fb8ed437b777349dd3f56_::operator() @ 0x180084038
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_e3e970a5c09fb8ed437b777349dd3f56__void_::_Do_call @ 0x180088140 (std--_Func_impl_no_alloc__lambda_e3e970a5c09fb8ed437b777349dd3f56__void_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x180083168 (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x180083B18 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800DE888 (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_e3e970a5c09fb8ed437b777349dd3f56_::operator()(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rcx
  __int64 v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  const GUID *v6; // r8
  const GUID *v7; // r9
  int v8; // [rsp+38h] [rbp-39h] BYREF
  _QWORD v9[2]; // [rsp+48h] [rbp-29h] BYREF
  HANDLE v10[2]; // [rsp+58h] [rbp-19h] BYREF
  char pData[32]; // [rsp+68h] [rbp-9h] BYREF
  _QWORD *v12; // [rsp+88h] [rbp+17h]
  __int64 v13; // [rsp+90h] [rbp+1Fh]
  _QWORD *v14; // [rsp+98h] [rbp+27h]
  __int64 v15; // [rsp+A0h] [rbp+2Fh]
  int *v16; // [rsp+A8h] [rbp+37h]
  __int64 v17; // [rsp+B0h] [rbp+3Fh]

  v10[1] = (HANDLE)-2LL;
  v2 = a1 + 5;
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)v10, a1[5]);
  v3 = a1;
  if ( a1[3] >= 8uLL )
    v3 = (_QWORD *)*a1;
  v4 = a1[2];
  v9[0] = v3;
  v9[1] = v4;
  v8 = Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange(v9);
  if ( v8 < 0 && hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x800uLL) )
  {
    v12 = a1 + 4;
    v13 = 4LL;
    v14 = v2;
    v15 = 8LL;
    v16 = &v8;
    v17 = 4LL;
    TlgWrite(v5, &unk_1802D43C3, v6, v7, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  ImpersonationScope::~ImpersonationScope(v10);
}
