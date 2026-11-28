/*
 * XREFs of ?Update@ProxyConfig@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@J@Z @ 0x1801BD598
 * Callers:
 *     ?DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0VNetworkCost@23@VHttpMethod@23@0AEBV?$vector@EV?$allocator@E@std@@@5@PEAUISequentialStream@@AEBVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@5@@Z @ 0x1800CB8DC (-DoSynchronousHttpRequest@HttpSessionManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ProxyConfig::Update(__int64 a1, unsigned __int16 *a2, int a3)
{
  __int64 v6; // r9
  const WCHAR *v7; // rax
  LPCGUID v8; // r8
  LPCGUID v9; // r9
  UINT32 cData; // r10d
  unsigned __int16 *v11; // r8
  __int64 v12; // rcx
  const WCHAR *v13; // rax
  LPCGUID v14; // r8
  LPCGUID v15; // r9
  UINT32 v16; // r10d
  int v17; // eax
  _Mtx_t v18; // [rsp+38h] [rbp-29h] BYREF
  char v19; // [rsp+40h] [rbp-21h]
  __int64 v20; // [rsp+48h] [rbp-19h]
  _BYTE v21[32]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v22; // [rsp+78h] [rbp+17h]
  int v23; // [rsp+80h] [rbp+1Fh]
  int v24; // [rsp+84h] [rbp+23h]
  _BYTE v25[16]; // [rsp+88h] [rbp+27h] BYREF

  v20 = -2LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v18,
    (struct _Mtx_internal_imp_t *)a1);
  v6 = *((_QWORD *)a2 + 2);
  if ( a3 < 0 )
  {
    if ( v6 )
    {
      v11 = a2;
      if ( *((_QWORD *)a2 + 3) >= 8uLL )
        v11 = *(unsigned __int16 **)a2;
      v12 = a1 + 768;
      if ( *(_QWORD *)(a1 + 792) >= 8uLL )
        v12 = *(_QWORD *)(a1 + 768);
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v12, *(_QWORD *)(a1 + 784), v11, v6) )
      {
        if ( ++*(_DWORD *)(a1 + 800) >= 3u )
        {
          *(_DWORD *)(a1 + 804) = 0;
          if ( (unsigned int)hProvider > 4
            && (qword_1802D0100 & 0x1200) != 0
            && (qword_1802D0108 & 0x1200) == qword_1802D0108 )
          {
            v22 = a1 + 800;
            v23 = 4;
            v24 = 0;
            v13 = (const WCHAR *)std::wstring::c_str(a2);
            TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v13);
            TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239BD1, v14, v15, v16, (EVENT_DATA_DESCRIPTOR *)v21);
          }
        }
      }
    }
    else if ( ++*(_DWORD *)(a1 + 804) >= 3u )
    {
      *(_DWORD *)(a1 + 800) = 0;
      if ( (unsigned int)hProvider > 4
        && (qword_1802D0100 & 0x1200) != 0
        && (qword_1802D0108 & 0x1200) == qword_1802D0108 )
      {
        v22 = a1 + 804;
        v23 = 4;
        v24 = 0;
        v7 = (const WCHAR *)std::wstring::c_str(a2);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v7);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180239AF2, v8, v9, cData, (EVENT_DATA_DESCRIPTOR *)v21);
      }
    }
  }
  else if ( v6 )
  {
    *(_DWORD *)(a1 + 800) = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 804) = 0;
  }
  if ( v19 )
  {
    v17 = _Mtx_unlock(v18);
    if ( v17 )
      std::_Throw_C_error(v17);
  }
}
