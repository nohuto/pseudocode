/*
 * XREFs of ?LogAggregationTable@TriggerAggregator@Diagnostics@Microsoft@@AEBAXXZ @ 0x1801755F8
 * Callers:
 *     ?DoCaptureState@TriggerAggregator@Diagnostics@Microsoft@@UEBAXXZ @ 0x180174C30 (-DoCaptureState@TriggerAggregator@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TriggerAggregator::LogAggregationTable(
        Microsoft::Diagnostics::TriggerAggregator *this)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  __int64 v4; // r10
  _QWORD *v5; // rcx
  const WCHAR *v7; // rax
  __int64 v8; // r11
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  int v11; // eax
  _QWORD *v12; // [rsp+38h] [rbp-49h] BYREF
  __int64 v13; // [rsp+40h] [rbp-41h] BYREF
  _Mtx_t v14; // [rsp+48h] [rbp-39h] BYREF
  char v15; // [rsp+50h] [rbp-31h]
  __int64 v16; // [rsp+58h] [rbp-29h]
  char v17[32]; // [rsp+68h] [rbp-19h] BYREF
  char v18[16]; // [rsp+88h] [rbp+7h] BYREF
  __int64 v19; // [rsp+98h] [rbp+17h]
  int v20; // [rsp+A0h] [rbp+1Fh]
  int v21; // [rsp+A4h] [rbp+23h]
  __int64 v22; // [rsp+A8h] [rbp+27h]
  int v23; // [rsp+B0h] [rbp+2Fh]
  int v24; // [rsp+B4h] [rbp+33h]
  __int64 *v25; // [rsp+B8h] [rbp+37h]
  int v26; // [rsp+C0h] [rbp+3Fh]
  int v27; // [rsp+C4h] [rbp+43h]

  v16 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v14,
    (Microsoft::Diagnostics::TriggerAggregator *)((char *)this + 16));
  v2 = (_QWORD *)*((_QWORD *)this + 12);
  v3 = (_QWORD *)*v2;
  v12 = (_QWORD *)*v2;
  v4 = qword_1802D0108;
  while ( v3 != v2 )
  {
    v5 = v3 + 4;
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 1) != 0 && (v4 & 1) == v4 )
    {
      v7 = (const WCHAR *)std::wstring::c_str(v5);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v7);
      v19 = v8;
      v20 = 8;
      v21 = 0;
      v22 = v8 + 8;
      v23 = 4;
      v24 = 0;
      v13 = *(_QWORD *)(v8 + 48);
      v25 = &v13;
      v26 = 8;
      v27 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802371D1, v9, v10, 6u, (EVENT_DATA_DESCRIPTOR *)v17);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v12);
    v3 = v12;
  }
  if ( v15 )
  {
    v11 = _Mtx_unlock(v14);
    if ( v11 )
      std::_Throw_C_error(v11);
  }
}
