/*
 * XREFs of ?DoCaptureState@TraceManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x18018A970
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$copy@PEB_KPEA_K@std@@YAPEA_KPEB_K0PEA_K@Z @ 0x18017C07C (--$copy@PEB_KPEA_K@std@@YAPEA_KPEB_K0PEA_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TraceManager::DoCaptureState(Microsoft::Diagnostics::TraceManager *this)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  const GUID *v4; // r8
  const GUID *v5; // r9
  const GUID *v6; // r9
  const GUID *v7; // r8
  int v8; // r10d
  __int64 v9; // rcx
  const GUID *v10; // r8
  const GUID *v11; // r9
  int v12; // eax
  int v13; // [rsp+30h] [rbp-98h] BYREF
  _Mtx_t v14; // [rsp+38h] [rbp-90h] BYREF
  char v15; // [rsp+40h] [rbp-88h]
  __int64 v16; // [rsp+48h] [rbp-80h]
  _BYTE v17[32]; // [rsp+50h] [rbp-78h] BYREF
  char *v18; // [rsp+70h] [rbp-58h]
  int v19; // [rsp+78h] [rbp-50h]
  int v20; // [rsp+7Ch] [rbp-4Ch]
  _QWORD *v21; // [rsp+80h] [rbp-48h]
  int v22; // [rsp+88h] [rbp-40h]
  int v23; // [rsp+8Ch] [rbp-3Ch]
  _QWORD pData[4]; // [rsp+90h] [rbp-38h] BYREF

  v16 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v14,
    (Microsoft::Diagnostics::TraceManager *)((char *)this + 272));
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E47DF, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  memset_0(pData, 0, sizeof(pData));
  std::copy<unsigned __int64 const *,unsigned __int64 *>((char *)this + 360, (__int64)this + 392, pData);
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
  {
    v18 = (char *)this + 352;
    v19 = 8;
    v20 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E480D, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)v17);
  }
  LODWORD(v6) = 0;
  v13 = 0;
  do
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    {
      v18 = (char *)&v13;
      v19 = 4;
      v20 = 0;
      v21 = &pData[v8];
      v22 = 8;
      v23 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E4861, v7, v6, 4u, (EVENT_DATA_DESCRIPTOR *)v17);
      LODWORD(v6) = v13;
    }
    v9 = *((_QWORD *)this + (unsigned int)v6 + 2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    LODWORD(v6) = v13 + 1;
    v13 = (int)v6;
  }
  while ( (unsigned int)v6 < 4 );
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80040uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E47B1, v10, v11, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  if ( v15 )
  {
    v12 = _Mtx_unlock(v14);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
}
