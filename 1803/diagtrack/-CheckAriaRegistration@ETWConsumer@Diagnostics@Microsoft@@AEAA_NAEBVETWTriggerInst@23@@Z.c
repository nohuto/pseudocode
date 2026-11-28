/*
 * XREFs of ?CheckAriaRegistration@ETWConsumer@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x180155F84
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180003F2C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AVStorageBufferType@23@XZ @ 0x180041918 (-GetStorageBufferType@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AVStorageBufferType@23@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z @ 0x18017F65C (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJPEBGPEAPEAVTenant@23@@Z.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NPEBG@Z @ 0x180182570 (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::ETWConsumer::CheckAriaRegistration(
        Microsoft::Diagnostics::ETWConsumer *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2,
        __int64 a3,
        const char *a4)
{
  unsigned __int16 *v5; // rbx
  const unsigned __int16 *v6; // rdx
  const unsigned __int16 *v7; // rdx
  const WCHAR *v8; // rax
  __int64 FullyQualifiedName; // rax
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  Microsoft::Diagnostics::AriaTenant *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  int cData; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  __int64 v18; // [rsp+38h] [rbp-D0h] BYREF
  Microsoft::Diagnostics::AriaTenant *v19; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v20; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-B0h]
  _BYTE v22[672]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v23[64]; // [rsp+308h] [rbp+200h] BYREF
  _BYTE v24[32]; // [rsp+348h] [rbp+240h] BYREF
  _BYTE v25[16]; // [rsp+368h] [rbp+260h] BYREF
  _BYTE v26[16]; // [rsp+378h] [rbp+270h] BYREF

  v21 = -2LL;
  v5 = (unsigned __int16 *)((char *)a2 + 128);
  if ( *Microsoft::Diagnostics::IAsimovEvent::GetStorageBufferType((__int64)a2, &v18, a3, a4) != 3 )
    return 1;
  v19 = 0LL;
  v6 = v5;
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v6 = *(const unsigned __int16 **)v5;
  if ( Microsoft::Diagnostics::TenantManager::GetTenant(xmmword_1802D68B8, v6, &v19) < 0 )
    return 1;
  v7 = v5;
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v7 = *(const unsigned __int16 **)v5;
  if ( Microsoft::Diagnostics::AriaTenant::IsSubtenantRegistered(v19, v7) )
    return 1;
  if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 1) != 0 && (qword_1802D0108 & 1) == qword_1802D0108 )
  {
    v8 = (const WCHAR *)std::wstring::c_str(v5);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v8);
    FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
    if ( *(_QWORD *)(FullyQualifiedName + 24) >= 8uLL )
      FullyQualifiedName = *(_QWORD *)FullyQualifiedName;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v26, (LPCWSTR)FullyQualifiedName);
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180236270, v10, v11, 4u, (EVENT_DATA_DESCRIPTOR *)v24);
  }
  LOBYTE(pData) = 0;
  LOBYTE(cData) = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    v22,
    L"ETWConsumer_DroppingUnregisteredIKeyEvent_0",
    0x200000000000LL,
    0LL,
    cData,
    pData);
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(unsigned __int16 **)v5;
  v19 = (Microsoft::Diagnostics::AriaTenant *)v5;
  *(_QWORD *)&v20 = L"IKey";
  *((_QWORD *)&v20 + 1) = 4LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
    (__int64)v22,
    (__int64)v23,
    &v20,
    (__int64 *)&v19);
  v12 = (Microsoft::Diagnostics::AriaTenant *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2);
  if ( *((_QWORD *)v12 + 3) >= 8uLL )
    v12 = *(Microsoft::Diagnostics::AriaTenant **)v12;
  v19 = v12;
  *(_QWORD *)&v20 = L"EventName";
  *((_QWORD *)&v20 + 1) = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
    (__int64)v22,
    (__int64)v23,
    &v20,
    (__int64 *)&v19);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v22,
    1,
    v13,
    v14);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v22);
  return 0;
}
