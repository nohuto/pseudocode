/*
 * XREFs of ?Receive@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1800B0254
 * Callers:
 *     ?ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEA_N@Z @ 0x1800AFFE0 (-ReadCompletionCallback@AgentTransport@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VIoRequest@D.c)
 * Callees:
 *     ?PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@AEBV?$function@$$A6AJAEAVIoRequest@Diagnostics@Microsoft@@@Z@5@@Z @ 0x1800B02F0 (-PerformIo@AgentTransport@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VIoRequest@Diagnostics@Mi.c)
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x1800B04FC (--0PrivacyDataType@@QEAA@_K@Z.c)
 *     std::function_long___cdecl(Microsoft::Diagnostics::IoRequest_&)_::function_long___cdecl(Microsoft::Diagnostics::IoRequest_&)___lambda_8a369166daa81cb9b9ae0e94c9fd0e99__void_ @ 0x1800B050C (std--function_long___cdecl(Microsoft--Diagnostics--IoRequest_-)_--function_long___cdecl(Microsof.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentTransport::Receive(unsigned __int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v3; // r9
  __int64 v4; // r10
  unsigned int v5; // ebx
  _BYTE *v6; // rdx
  __int64 v8; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v9[56]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE *v10; // [rsp+68h] [rbp-20h]

  v2 = *a2;
  *(_OWORD *)(v2 + 48) = 0LL;
  *(_OWORD *)(v2 + 64) = 0LL;
  PrivacyDataType::PrivacyDataType((PrivacyDataType *)&v8, a1);
  std::function_long___cdecl_Microsoft::Diagnostics::IoRequest____::function_long___cdecl_Microsoft::Diagnostics::IoRequest______lambda_8a369166daa81cb9b9ae0e94c9fd0e99__void_(
    v9,
    v8);
  v5 = Microsoft::Diagnostics::AgentTransport::PerformIo(v3, v4, v9);
  if ( v10 )
  {
    v6 = v9;
    LOBYTE(v6) = v10 != v9;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v10 + 32LL))(v10, v6);
  }
  return v5;
}
