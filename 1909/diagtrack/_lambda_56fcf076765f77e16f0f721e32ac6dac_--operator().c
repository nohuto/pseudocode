/*
 * XREFs of _lambda_56fcf076765f77e16f0f721e32ac6dac_::operator() @ 0x1800D39EC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_56fcf076765f77e16f0f721e32ac6dac__void_long__GUID__GUID_::_Do_call @ 0x1800E4860 (std--_Func_impl_no_alloc__lambda_56fcf076765f77e16f0f721e32ac6dac__void_long__GUID__GUID_--_Do_c.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18002E16F (memcmp_0.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180055A1C (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_56fcf076765f77e16f0f721e32ac6dac_::operator()(__int64 a1, int a2, const void *a3, _QWORD *a4)
{
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int64 v10; // r10
  __int64 **v11; // r14
  __int64 *v12; // r12
  __int64 *v13; // rdi
  __int64 *v14; // rsi
  __int64 v15; // rax
  _DWORD *v16; // rdx
  wil::details *v17; // rcx
  int v18; // eax
  _Mtx_t v19; // [rsp+38h] [rbp-79h] BYREF
  char v20; // [rsp+40h] [rbp-71h]
  __int64 v21; // [rsp+48h] [rbp-69h]
  _BYTE v22[32]; // [rsp+58h] [rbp-59h] BYREF
  __int64 v23; // [rsp+78h] [rbp-39h]
  __int64 v24; // [rsp+80h] [rbp-31h]
  __int64 v25; // [rsp+88h] [rbp-29h]
  __int64 v26; // [rsp+90h] [rbp-21h]
  int *v27; // [rsp+98h] [rbp-19h]
  __int64 v28; // [rsp+A0h] [rbp-11h]
  const void *v29; // [rsp+A8h] [rbp-9h]
  __int64 v30; // [rsp+B0h] [rbp-1h]
  const GUID *v31; // [rsp+B8h] [rbp+7h]
  __int64 v32; // [rsp+C0h] [rbp+Fh]
  int v33; // [rsp+120h] [rbp+6Fh] BYREF

  v33 = a2;
  v21 = -2LL;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
  {
    v23 = *(_QWORD *)(a1 + 32);
    v24 = v10;
    v25 = *(_QWORD *)(a1 + 48);
    v26 = v10;
    v27 = &v33;
    v28 = v10;
    v29 = a3;
    v30 = 16LL;
    v31 = v9;
    v32 = 16LL;
    TlgWrite(v7, &unk_1802DF0A1, v8, v9, 7u, (EVENT_DATA_DESCRIPTOR *)v22);
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v19,
    *(struct _Mtx_internal_imp_t **)(a1 + 80));
  v11 = *(__int64 ***)(a1 + 64);
  v12 = *v11;
  v13 = *v11;
  v14 = (__int64 *)(*v11)[1];
  while ( !*((_BYTE *)v14 + 25) )
  {
    if ( memcmp_0((char *)v14 + 28, a3, 0x10uLL) >= 0 )
    {
      v13 = v14;
      v14 = (__int64 *)*v14;
    }
    else
    {
      v14 = (__int64 *)v14[2];
    }
  }
  if ( v13 == v12 || memcmp_0(a3, (char *)v13 + 28, 0x10uLL) < 0 )
    v13 = v12;
  if ( v13 != *v11 )
  {
    v15 = *(__int64 *)((char *)v13 + 44) - *a4;
    if ( !v15 )
      v15 = *(__int64 *)((char *)v13 + 52) - a4[1];
    if ( !v15 )
      *((_DWORD *)v13 + 15) = v33;
  }
  ++**(_DWORD **)(a1 + 32);
  if ( v33 < 0 )
    **(_DWORD **)(a1 + 16) = v33;
  v16 = *(_DWORD **)(a1 + 32);
  if ( *v16 >= **(_DWORD **)(a1 + 48) )
  {
    v17 = *(wil::details **)a1;
    if ( *(_QWORD *)a1 )
      v17 = *(wil::details **)v17;
    wil::details::SetEvent(v17, v16);
  }
  if ( v20 )
  {
    v18 = _Mtx_unlock(v19);
    if ( v18 )
      std::_Throw_C_error(v18);
  }
}
