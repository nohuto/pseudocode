/*
 * XREFs of ?GetIKeyIfAriaEvent@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@@Z @ 0x1802411E8
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18024159C (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1801DDE2C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x1801E1DD0 (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TriggerBufferMonitor::GetIKeyIfAriaEvent(
        Microsoft::Diagnostics::AriaTenant *a1,
        __int64 a2,
        struct _GUID *a3)
{
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF
  struct _GUID v7; // [rsp+40h] [rbp-18h] BYREF
  Microsoft::Diagnostics::AriaTenant *v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h]

  v9 = a2;
  v8 = a1;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381300 + 1, 0LL, 0LL) )
  {
    v8 = 0LL;
    v6 = *(_OWORD *)&off_18029F8F0;
    if ( (int)Microsoft::Diagnostics::TenantManager::GetTenant(
                (__int64 *)*(&xmmword_180381300 + 1),
                (const void **)&v6,
                &v8) >= 0 )
    {
      if ( v8 )
      {
        v7 = *a3;
        if ( Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(v8, &v7) )
          std::wstring::assign((char *)a2, L"P-ARIA", 6uLL);
      }
    }
  }
  return a2;
}
