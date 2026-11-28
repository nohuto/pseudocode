/*
 * XREFs of ?HandleNetworkError@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBVAsimovHttpClient@23@AEAVHeartBeat@23@J@Z @ 0x180063B40
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@AEAVHeartBeat@23@@Z @ 0x180065D84 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180038D5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z @ 0x180038DC0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180038DC0.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18004ACF4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004ACF4.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x18004B02C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004B02C.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180083F00 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800A4EE8 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ?IncreaseVortexHttpNetworkFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXJ@Z @ 0x18019B740 (-IncreaseVortexHttpNetworkFailures@HeartBeat@Diagnostics@Microsoft@@QEAAXJ@Z.c)
 *     ?InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18019B940 (-InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_tr.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::HandleNetworkError(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        const struct Microsoft::Diagnostics::AsimovHttpClient *a2,
        GUID *a3,
        const GUID *a4)
{
  __int64 v7; // r8
  const char *v8; // r9
  int v9; // eax
  _BYTE *v10; // rax
  __int64 v11; // rax
  __int64 v12; // rcx
  _BYTE *v13; // rax
  char **v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  int pData; // [rsp+28h] [rbp-D8h]
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+38h] [rbp-C8h]
  __int128 v21[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v22[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v23[32]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v24[672]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v25[64]; // [rsp+340h] [rbp+240h] BYREF
  _BYTE v26[32]; // [rsp+380h] [rbp+280h] BYREF
  int *v27; // [rsp+3A0h] [rbp+2A0h]
  _DWORD v28[2]; // [rsp+3A8h] [rbp+2A8h] BYREF
  char *Src[5]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _BYTE v30[6]; // [rsp+3DAh] [rbp+2DAh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+418h] [rbp+318h]

  v20 = -2LL;
  v19 = (int)a4;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x1000) != 0 && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
  {
    v27 = &v19;
    v28[0] = 4;
    v28[1] = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022B27D, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)v26);
  }
  LOBYTE(pData) = 0;
  LOBYTE(cData) = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    v24,
    L"AsimovUploader_VortexUploadNetworkError_0",
    0x200000000000LL,
    0LL,
    cData,
    pData);
  *(_QWORD *)&v21[0] = L"ErrorCode";
  *((_QWORD *)&v21[0] + 1) = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v24, (__int64)v25, v21, (__int64)&v19);
  v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v24,
         1,
         v7,
         v8);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      586LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v9);
  if ( v19 >= 0 )
  {
    v10 = (_BYTE *)std::_UIntegral_to_buff<unsigned short,unsigned int>(v30, (unsigned int)v19);
  }
  else
  {
    v10 = (_BYTE *)(std::_UIntegral_to_buff<unsigned short,unsigned int>(v30, (unsigned int)-v19) - 2);
    *(_WORD *)v10 = 45;
  }
  std::wstring::wstring((__int64)v21, v10, v30);
  v11 = std::operator+<unsigned short>((__int64)v22, (__int64)L"UplFail: ", v21);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v12, v11, &unk_1802D6320);
  std::wstring::_Tidy_deallocate((__int64)v22);
  std::wstring::_Tidy_deallocate((__int64)v21);
  Microsoft::Diagnostics::HeartBeat::IncreaseVortexHttpNetworkFailures((Microsoft::Diagnostics::HeartBeat *)a3, v19);
  if ( v19 >= 0 )
  {
    v13 = (_BYTE *)std::_UIntegral_to_buff<unsigned short,unsigned int>((char *)v28 + 2, (unsigned int)v19);
  }
  else
  {
    v13 = (_BYTE *)(std::_UIntegral_to_buff<unsigned short,unsigned int>((char *)v28 + 2, (unsigned int)-v19) - 2);
    *(_WORD *)v13 = 45;
  }
  std::wstring::wstring((__int64)v21, v13, (_BYTE *)v28 + 2);
  v14 = std::operator+<unsigned short>(Src, L"WinHTTP\\", (_QWORD *)a2 + 9);
  v15 = std::operator+<unsigned short>((__int64)v23, (const void **)v14, L"->");
  v16 = std::operator+<unsigned short>((__int64)v22, v15, v21);
  Microsoft::Diagnostics::HeartBeat::InputEndpointErrorString(a3, v16);
  std::wstring::_Tidy_deallocate((__int64)v22);
  std::wstring::_Tidy_deallocate((__int64)v23);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v21);
  ++*((_DWORD *)this + 21);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
}
