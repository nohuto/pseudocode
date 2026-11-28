/*
 * XREFs of _lambda_589a4d076a498b452f0d83ff354fd074_::operator() @ 0x1801263D8
 * Callers:
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180121BD0 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180124E10 (-IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     wil::details::ScopeExitFn__lambda_589a4d076a498b452f0d83ff354fd074___::_ScopeExitFn__lambda_589a4d076a498b452f0d83ff354fd074___ @ 0x1801263C0 (wil--details--ScopeExitFn__lambda_589a4d076a498b452f0d83ff354fd074___--_ScopeExitFn__lambda_589a.c)
 *     ?IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180126570 (-IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180129AB0 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall lambda_589a4d076a498b452f0d83ff354fd074_::operator()(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdx
  int v4; // eax
  int v5; // eax
  int v6; // r10d
  LPCGUID v7; // r8
  LPCGUID v8; // r9
  int v9; // [rsp+30h] [rbp-49h] BYREF
  int v10; // [rsp+34h] [rbp-45h] BYREF
  _BYTE v11[40]; // [rsp+38h] [rbp-41h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v13[16]; // [rsp+80h] [rbp+7h] BYREF
  int *v14; // [rsp+90h] [rbp+17h]
  int v15; // [rsp+98h] [rbp+1Fh]
  int v16; // [rsp+9Ch] [rbp+23h]
  _BYTE v17[16]; // [rsp+A0h] [rbp+27h] BYREF
  int *v18; // [rsp+B0h] [rbp+37h]
  int v19; // [rsp+B8h] [rbp+3Fh]
  int v20; // [rsp+BCh] [rbp+43h]

  if ( (unsigned int)hProvider > 5
    && (qword_1802D0100 & 0x400000002LL) != 0
    && (qword_1802D0108 & 0x400000002LL) == qword_1802D0108 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*a1 + 16LL))(*a1, v11);
    if ( *(_QWORD *)(v2 + 24) >= 8uLL )
      v2 = *(_QWORD *)v2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, (LPCWSTR)v2);
    v3 = *a1 + 8LL;
    v4 = *(_DWORD *)a1[1];
    v16 = 0;
    v9 = v4;
    v14 = &v9;
    v15 = 4;
    if ( *(_QWORD *)(v3 + 24) >= 8uLL )
      v3 = *(_QWORD *)v3;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, (LPCWSTR)v3);
    v5 = *(_DWORD *)a1[2];
    v20 = 0;
    v10 = v5;
    v18 = &v10;
    v19 = v6;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180233861, v7, v8, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    std::wstring::_Tidy_deallocate((__int64)v11);
  }
}
