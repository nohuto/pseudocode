/*
 * XREFs of ?LogTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@AEBAXAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@@Z @ 0x1800E9304
 * Callers:
 *     ?DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ @ 0x1800E6760 (-DoCaptureState@ScenarioManager@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800E95A0 (-NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     TraceLoggingProviderEnabled @ 0x18004438C (TraceLoggingProviderEnabled.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

char __fastcall Microsoft::Diagnostics::ScenarioManager::LogTriggerSettings(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  __int64 v5; // r10
  const WCHAR *v6; // rsi
  __int64 v7; // r14
  __int64 i; // rdi
  const WCHAR *v10; // rdx
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  char v14; // [rsp+38h] [rbp-79h] BYREF
  char v15; // [rsp+39h] [rbp-78h] BYREF
  _QWORD *v16; // [rsp+40h] [rbp-71h] BYREF
  char pData[32]; // [rsp+48h] [rbp-69h] BYREF
  char v18[16]; // [rsp+68h] [rbp-49h] BYREF
  __int64 v19; // [rsp+78h] [rbp-39h]
  int v20; // [rsp+80h] [rbp-31h]
  int v21; // [rsp+84h] [rbp-2Dh]
  __int64 v22; // [rsp+88h] [rbp-29h]
  int v23; // [rsp+90h] [rbp-21h]
  int v24; // [rsp+94h] [rbp-1Dh]
  char *v25; // [rsp+98h] [rbp-19h]
  int v26; // [rsp+A0h] [rbp-11h]
  int v27; // [rsp+A4h] [rbp-Dh]
  char *v28; // [rsp+A8h] [rbp-9h]
  int v29; // [rsp+B0h] [rbp-1h]
  int v30; // [rsp+B4h] [rbp+3h]
  __int64 v31; // [rsp+B8h] [rbp+7h]
  int v32; // [rsp+C0h] [rbp+Fh]
  int v33; // [rsp+C4h] [rbp+13h]
  __int64 v34; // [rsp+C8h] [rbp+17h]
  int v35; // [rsp+D0h] [rbp+1Fh]
  int v36; // [rsp+D4h] [rbp+23h]
  __int64 v37; // [rsp+D8h] [rbp+27h]
  int v38; // [rsp+E0h] [rbp+2Fh]
  int v39; // [rsp+E4h] [rbp+33h]

  LOBYTE(v3) = TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x200uLL);
  if ( (_BYTE)v3 )
  {
    v4 = (_QWORD *)*a2;
    v5 = qword_1802D0108;
    v3 = (_QWORD *)*v4;
    v16 = (_QWORD *)*v4;
    while ( v3 != v4 )
    {
      v6 = (const WCHAR *)(v3 + 4);
      v7 = v3[9];
      for ( i = v3[8]; i != v7; i += 40LL )
      {
        if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x200) != 0 && (v5 & 0x200) == v5 )
        {
          v10 = v6;
          if ( *((_QWORD *)v6 + 3) >= 8uLL )
            v10 = *(const WCHAR **)v6;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v10);
          v21 = 0;
          v24 = 0;
          v27 = 0;
          v30 = 0;
          v33 = 0;
          v36 = 0;
          v39 = 0;
          v22 = i + 8;
          v14 = *(_BYTE *)(i + 16);
          v25 = &v14;
          v15 = *(_BYTE *)(i + 18);
          v28 = &v15;
          v31 = i + 24;
          v34 = i + 32;
          v37 = i + 33;
          v19 = i;
          v20 = 8;
          v23 = 8;
          v26 = 1;
          v29 = 1;
          v32 = 8;
          v35 = 1;
          v38 = 1;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802309C7, v11, v12, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
          v5 = qword_1802D0108;
        }
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v16);
      v3 = v16;
    }
  }
  return (char)v3;
}
