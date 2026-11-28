/*
 * XREFs of ?DumpCircularStringLog@BlackBox@Diagnostics@Microsoft@@AEAAXAEBUCircularStringLog@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C1A5C
 * Callers:
 *     ?DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C1948 (-DoCaptureState@BlackBox@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::BlackBox::DumpCircularStringLog(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdi
  __int64 v9; // r9
  int v10; // ecx
  __int64 v11; // rax
  const WCHAR *v12; // rdx
  LPCGUID v13; // r8
  LPCGUID v14; // r9
  int v15; // eax
  _Mtx_t v16; // [rsp+38h] [rbp-49h] BYREF
  char v17; // [rsp+40h] [rbp-41h]
  __int64 v18; // [rsp+48h] [rbp-39h]
  _BYTE pData[32]; // [rsp+58h] [rbp-29h] BYREF
  _DWORD *v20; // [rsp+78h] [rbp-9h]
  int v21; // [rsp+80h] [rbp-1h]
  int v22; // [rsp+84h] [rbp+3h]
  __int64 v23; // [rsp+88h] [rbp+7h]
  _DWORD v24[2]; // [rsp+90h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+98h] [rbp+17h]
  int v26; // [rsp+A0h] [rbp+1Fh]
  int v27; // [rsp+A4h] [rbp+23h]
  _BYTE v28[16]; // [rsp+A8h] [rbp+27h] BYREF

  v18 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v16,
    (struct _Mtx_internal_imp_t *)a2);
  LODWORD(v5) = 0;
  v6 = *(_QWORD *)(a2 + 88);
  v7 = (*(_QWORD *)(a2 + 96) - v6) / 40;
  if ( *(unsigned int *)(a2 + 80) >= v7 )
    v5 = *(unsigned int *)(a2 + 80) % v7;
  LODWORD(v8) = v5;
  do
  {
    if ( *(_QWORD *)(v6 + 40LL * (unsigned int)v8 + 24)
      && hProvider > 5u
      && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x80000uLL) )
    {
      v10 = *((_DWORD *)a3 + 2);
      v11 = *a3;
      v20 = v24;
      v21 = 2;
      v22 = 0;
      v23 = v11;
      v24[0] = 2 * v10;
      v24[1] = 0;
      v25 = v9;
      v26 = 8;
      v27 = 0;
      v12 = (const WCHAR *)(v9 + 8);
      if ( *(_QWORD *)(v9 + 32) >= 8uLL )
        v12 = *(const WCHAR **)v12;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v28, v12);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D6D65, v13, v14, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v6 = *(_QWORD *)(a2 + 88);
    v8 = (unsigned int)(v8 + 1) % (unsigned __int64)((*(_QWORD *)(a2 + 96) - v6) / 40);
  }
  while ( (_DWORD)v8 != (_DWORD)v5 );
  if ( v17 )
  {
    v15 = _Mtx_unlock(v16);
    if ( v15 )
      std::_Throw_C_error(v15);
  }
}
