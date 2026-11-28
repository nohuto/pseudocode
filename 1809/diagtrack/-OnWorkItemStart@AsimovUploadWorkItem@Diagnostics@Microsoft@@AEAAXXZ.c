/*
 * XREFs of ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007B1B4
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180078FEC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1801D4B14 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemStart(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  ULONGLONG TickCount64; // rax
  char v3; // bl
  __int64 v4; // rdx
  char v5; // al
  const WCHAR *v6; // rdx
  bool v7; // cf
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  char v10; // [rsp+38h] [rbp-19h] BYREF
  __int64 (__fastcall **pData)(); // [rsp+48h] [rbp-9h] BYREF
  char v12; // [rsp+50h] [rbp-1h]
  char *v13; // [rsp+68h] [rbp+17h]
  int v14; // [rsp+70h] [rbp+1Fh]
  int v15; // [rsp+74h] [rbp+23h]
  char *v16; // [rsp+78h] [rbp+27h]
  __int64 p_pData; // [rsp+80h] [rbp+2Fh]
  _BYTE v18[16]; // [rsp+88h] [rbp+37h] BYREF

  TickCount64 = GetTickCount64();
  v3 = *(_BYTE *)this;
  *((_QWORD *)this + 7) = TickCount64;
  LOBYTE(v4) = v3;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_180344F88 + 64LL))(qword_180344F88, v4);
  if ( (unsigned __int16)(dword_18034508A - 3) > 1u )
  {
    pData = off_18026AB98;
    v12 = v3;
    p_pData = (__int64)&pData;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(*(&xmmword_180345010 + 1), &pData);
  }
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    v5 = *(_BYTE *)this;
    v6 = (const WCHAR *)((char *)this + 8);
    v15 = 0;
    v7 = *((_QWORD *)this + 4) < 8uLL;
    v10 = v5;
    v13 = &v10;
    v16 = (char *)this + 1;
    v14 = 1;
    p_pData = 1LL;
    if ( !v7 )
      v6 = *(const WCHAR **)v6;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v6);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ABD14, v8, v9, 5u, (EVENT_DATA_DESCRIPTOR *)&pData);
  }
}
