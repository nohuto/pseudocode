/*
 * XREFs of ?LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x180113620
 * Callers:
 *     ?DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x18010FF40 (-DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x1801138C0 (-NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x18003C7B8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     TraceLoggingProviderEnabled @ 0x180046978 (TraceLoggingProviderEnabled.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(__int64 a1, __int64 **a2)
{
  __int64 v3; // rax
  __int64 *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // r14
  __int64 i; // rdi
  const WCHAR *v8; // rdx
  LPCGUID v9; // r8
  LPCGUID v10; // r9
  char v12; // [rsp+38h] [rbp-59h] BYREF
  char v13; // [rsp+39h] [rbp-58h] BYREF
  __int64 v14; // [rsp+40h] [rbp-51h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE v16[16]; // [rsp+68h] [rbp-29h] BYREF
  __int64 v17; // [rsp+78h] [rbp-19h]
  int v18; // [rsp+80h] [rbp-11h]
  int v19; // [rsp+84h] [rbp-Dh]
  __int64 v20; // [rsp+88h] [rbp-9h]
  int v21; // [rsp+90h] [rbp-1h]
  int v22; // [rsp+94h] [rbp+3h]
  char *v23; // [rsp+98h] [rbp+7h]
  int v24; // [rsp+A0h] [rbp+Fh]
  int v25; // [rsp+A4h] [rbp+13h]
  char *v26; // [rsp+A8h] [rbp+17h]
  int v27; // [rsp+B0h] [rbp+1Fh]
  int v28; // [rsp+B4h] [rbp+23h]
  __int64 v29; // [rsp+B8h] [rbp+27h]
  int v30; // [rsp+C0h] [rbp+2Fh]
  int v31; // [rsp+C4h] [rbp+33h]
  __int64 v32; // [rsp+C8h] [rbp+37h]
  int v33; // [rsp+D0h] [rbp+3Fh]
  int v34; // [rsp+D4h] [rbp+43h]

  LOBYTE(v3) = TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x200uLL);
  if ( (_BYTE)v3 )
  {
    v4 = *a2;
    v3 = *v4;
    v14 = *v4;
    while ( (__int64 *)v3 != v4 )
    {
      v5 = v3 + 32;
      v6 = *(_QWORD *)(v3 + 72);
      for ( i = *(_QWORD *)(v3 + 64); i != v6; i += 40LL )
      {
        if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
        {
          v8 = (const WCHAR *)v5;
          if ( *(_QWORD *)(v5 + 24) >= 8uLL )
            v8 = *(const WCHAR **)v5;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, v8);
          v19 = 0;
          v22 = 0;
          v25 = 0;
          v28 = 0;
          v31 = 0;
          v34 = 0;
          v20 = i + 8;
          v12 = *(_BYTE *)(i + 16);
          v23 = &v12;
          v13 = *(_BYTE *)(i + 18);
          v26 = &v13;
          v29 = i + 24;
          v32 = i + 32;
          v17 = i;
          v18 = 8;
          v21 = 8;
          v24 = 1;
          v27 = 1;
          v30 = 8;
          v33 = 1;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D9DC4, v9, v10, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v14);
      v3 = v14;
    }
  }
  return v3;
}
