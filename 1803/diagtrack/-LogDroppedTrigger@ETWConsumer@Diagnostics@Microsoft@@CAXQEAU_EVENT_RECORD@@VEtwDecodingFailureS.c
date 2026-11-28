/*
 * XREFs of ?LogDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@CAXQEAU_EVENT_RECORD@@VEtwDecodingFailureSite@23@JPEBGAEAVrecursive_mutex@std@@AEA_KAEAV?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@7@@Z @ 0x180159398
 * Callers:
 *     ?LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXQEAU_EVENT_RECORD@@VEtwDecodingFailureSite@23@J@Z @ 0x18015931C (-LogDecodingDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXQEAU_EVENT_RECORD@@VEtwDecodi.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180038D5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBE@Z @ 0x180038EA0 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBG@Z @ 0x180038F54 (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x1800439FC (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18004ACF4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004ACF4.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ?ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBEK@Z @ 0x180073734 (-ConvertBufferToHexString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_trait.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180083F00 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800937F4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$cha_ea_1800937F4.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x1800F0A50 (-clear@-$_Tree@V-$_Tmap_traits@U_GUID@@VDependencyResult@EnumDetails@Diagnostics@Microsoft@@ULes.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@K@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@@Z @ 0x1800F98D0 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@K@std@@PEAU-$_Tree_node@U-$pair@$$CBU_GUID@@K@std@@PEAX.c)
 *     ?IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z @ 0x18015892C (-IsTraceLoggingEvent@TraceLogging@@YAHPEBU_EVENT_RECORD@@@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 *     ??$_Buynode@AEAU_GUID@@H@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@AEAU_GUID@@$$QEAH@Z @ 0x1801C29CC (--$_Buynode@AEAU_GUID@@H@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=16
void __fastcall Microsoft::Diagnostics::ETWConsumer::LogDroppedTrigger(
        TraceLogging *this,
        int a2,
        int a3,
        __int64 a4,
        struct _Mtx_internal_imp_t *a5,
        ULONGLONG *a6,
        __int64 ***a7)
{
  ULONGLONG *v9; // r15
  __int64 ***v10; // r14
  const struct _EVENT_RECORD *v11; // rdx
  __int16 v12; // r10
  bool v13; // r12
  unsigned __int16 v14; // si
  __int64 v15; // rcx
  __int16 v16; // ax
  __int64 v17; // rax
  const void **v18; // rcx
  __int64 v19; // r9
  const void **v20; // rax
  _QWORD *v21; // rax
  char *v22; // rax
  _QWORD *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // rax
  __int64 v27; // r8
  ULONGLONG TickCount64; // rax
  __int64 v29; // r9
  __int64 **v30; // rbx
  __int64 *v31; // rax
  __int64 v32; // rdi
  _WORD *v33; // rax
  const void **v34; // rax
  __int64 v35; // rax
  const void **v36; // rax
  __int64 v37; // rax
  const void *v38; // rdx
  unsigned __int64 v39; // r8
  const void **v40; // rax
  __int64 v41; // r8
  const char *v42; // r9
  int v43; // eax
  int v44; // [rsp+28h] [rbp-E0h]
  int v45; // [rsp+30h] [rbp-D8h]
  __int64 v46; // [rsp+38h] [rbp-D0h] BYREF
  LPWSTR StringSid; // [rsp+40h] [rbp-C8h] BYREF
  __int128 v48; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v49; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v50; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v51; // [rsp+68h] [rbp-A0h] BYREF
  _Mtx_t v52; // [rsp+70h] [rbp-98h] BYREF
  __int64 v53; // [rsp+78h] [rbp-90h]
  __int64 v54; // [rsp+80h] [rbp-88h]
  __int128 v55[2]; // [rsp+88h] [rbp-80h] BYREF
  const void *Src[2]; // [rsp+A8h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-50h]
  _QWORD v58[4]; // [rsp+C8h] [rbp-40h] BYREF
  char v59[16]; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v60; // [rsp+F8h] [rbp-10h]
  _QWORD v61[2]; // [rsp+108h] [rbp+0h] BYREF
  __m128i v62; // [rsp+118h] [rbp+10h]
  _BYTE v63[32]; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v64[672]; // [rsp+148h] [rbp+40h] BYREF
  __int128 v65[6]; // [rsp+3E8h] [rbp+2E0h] BYREF
  _WORD v66[3]; // [rsp+452h] [rbp+34Ah] BYREF

  v54 = -2LL;
  LODWORD(v49) = a3;
  v9 = a6;
  *(_QWORD *)&v55[0] = a6;
  v10 = a7;
  *(_QWORD *)&v48 = a7;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v52, a5);
  LODWORD(StringSid) = 0;
  std::wstring::wstring((char *)v58, L"DecodingBinaryUploadEnabled");
  Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_1802D67E0, (__int64)v58, &StringSid);
  std::wstring::_Tidy_deallocate((__int64)v58);
  if ( !(_DWORD)StringSid )
    goto LABEL_18;
  v13 = (unsigned int)TraceLogging::IsTraceLoggingEvent(this, v11) != 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  v62 = si128;
  LOWORD(v61[0]) = 0;
  v60 = si128;
  *(_WORD *)v59 = 0;
  v51 = 0LL;
  v50 = 0LL;
  v14 = 0;
  if ( !*((_WORD *)this + 42) )
    goto LABEL_9;
  do
  {
    v15 = *((_QWORD *)this + 11) + 16LL * v14;
    v16 = *(_WORD *)(v15 + 2);
    if ( v16 == 12 )
    {
      v17 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(
              (__int64)v63,
              *(_QWORD *)(v15 + 8),
              *(unsigned __int16 *)(v15 + 6));
      v18 = Src;
LABEL_5:
      std::wstring::operator=(v18, v17);
      std::wstring::_Tidy_deallocate((__int64)v63);
LABEL_6:
      v12 = 11;
      goto LABEL_7;
    }
    if ( v16 == v12 )
    {
      v17 = Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(
              (__int64)v63,
              *(_QWORD *)(v15 + 8),
              *(unsigned __int16 *)(v15 + 6));
      v18 = (const void **)v61;
      goto LABEL_5;
    }
    if ( v16 == 2 )
    {
      if ( (unsigned __int16)(*(_WORD *)(v15 + 6) - 12) <= 0x38u )
      {
        StringSid = 0LL;
        if ( ConvertSidToStringSidW(*(PSID *)(v15 + 8), &StringSid) )
        {
          v39 = -1LL;
          do
            ++v39;
          while ( StringSid[v39] );
          std::wstring::assign(v59, StringSid, v39);
        }
        if ( StringSid )
          LocalFree(StringSid);
        goto LABEL_6;
      }
    }
    else if ( v16 == 10 )
    {
      if ( *(_WORD *)(v15 + 6) == 8 )
        v51 = **(_QWORD **)(v15 + 8);
    }
    else if ( v16 == 13 && *(_WORD *)(v15 + 6) == 8 )
    {
      v50 = **(__int64 ***)(v15 + 8);
    }
LABEL_7:
    ++v14;
  }
  while ( v14 < *((_WORD *)this + 42) );
  v10 = (__int64 ***)v48;
  v9 = *(ULONGLONG **)&v55[0];
LABEL_9:
  Microsoft::Diagnostics::Utils::String::ConvertBufferToHexString(
    (__int64)v58,
    *((_QWORD *)this + 12),
    *((unsigned __int16 *)this + 43));
  LOBYTE(v19) = 0;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    v64,
    L"ETWConsumer_DecodingFailureBinaryDump_0",
    0x200000000000LL,
    v19,
    0,
    0);
  *(_QWORD *)&v55[0] = L"ProviderId";
  *((_QWORD *)&v55[0] + 1) = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v64, (__int64)v65, v55, (__int64)this + 24);
  *(_QWORD *)&v55[0] = L"EventId";
  *((_QWORD *)&v55[0] + 1) = 7LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((int)v64, v65, v55, (__int64)this + 40);
  *(_QWORD *)&v55[0] = L"Version";
  *((_QWORD *)&v55[0] + 1) = 7LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v64, v65, v55, (__int64)this + 42);
  *(_QWORD *)&v55[0] = L"Opcode";
  *((_QWORD *)&v55[0] + 1) = 6LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v64, v65, v55, (__int64)this + 45);
  LOBYTE(v46) = v13;
  *(_QWORD *)&v55[0] = L"Type";
  *((_QWORD *)&v55[0] + 1) = 4LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v64, v65, v55, (__int64)&v46);
  v20 = Src;
  if ( si128.m128i_i64[1] >= 8uLL )
    v20 = (const void **)Src[0];
  *(_QWORD *)&v55[0] = v20;
  *(_QWORD *)&v48 = L"ProviderMetadata";
  *((_QWORD *)&v48 + 1) = 16LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
    (__int64)v64,
    (__int64)v65,
    &v48,
    (__int64 *)v55);
  v21 = v61;
  if ( v62.m128i_i64[1] >= 8uLL )
    v21 = (_QWORD *)v61[0];
  *(_QWORD *)&v55[0] = v21;
  *(_QWORD *)&v48 = L"EventMetadata";
  *((_QWORD *)&v48 + 1) = 13LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
    (__int64)v64,
    (__int64)v65,
    &v48,
    (__int64 *)v55);
  v22 = v59;
  if ( v60.m128i_i64[1] >= 8uLL )
    v22 = *(char **)v59;
  *(_QWORD *)&v55[0] = v22;
  *(_QWORD *)&v48 = L"SID";
  *((_QWORD *)&v48 + 1) = 3LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
    (__int64)v64,
    (__int64)v65,
    &v48,
    (__int64 *)v55);
  *(_QWORD *)&v55[0] = L"EventKey";
  *((_QWORD *)&v55[0] + 1) = 8LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v64, v65, v55, (__int64)&v51);
  *(_QWORD *)&v55[0] = L"ProcessKey";
  *((_QWORD *)&v55[0] + 1) = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v64, v65, v55, (__int64)&v50);
  v23 = v58;
  if ( v58[3] >= 8uLL )
    v23 = (_QWORD *)v58[0];
  *(_QWORD *)&v55[0] = v23;
  *(_QWORD *)&v48 = L"UserData";
  *((_QWORD *)&v48 + 1) = 8LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
    (__int64)v64,
    (__int64)v65,
    &v48,
    (__int64 *)v55);
  LODWORD(StringSid) = a2;
  *(_QWORD *)&v55[0] = L"FailureSite";
  *((_QWORD *)&v55[0] + 1) = 11LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((int)v64, v65, v55, (__int64)&StringSid);
  *(_QWORD *)&v55[0] = L"ErrorCode";
  *((_QWORD *)&v55[0] + 1) = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v64, (__int64)v65, v55, (__int64)&v49);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v64,
    1,
    v24,
    v25);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v64);
  std::wstring::_Tidy_deallocate((__int64)v58);
  std::wstring::_Tidy_deallocate((__int64)v59);
  std::wstring::_Tidy_deallocate((__int64)v61);
  std::wstring::_Tidy_deallocate((__int64)Src);
LABEL_18:
  LODWORD(v49) = 0;
  v26 = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buynode<_GUID &,int>(
          v10,
          (char *)this + 24,
          &v49);
  std::_Tree<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Insert_nohint<std::pair<_GUID const,unsigned long> &,std::_Tree_node<std::pair<_GUID const,unsigned long>,void *> *>(
    v10,
    (__int64)v55,
    v27,
    (const void *)(v26 + 28),
    (void *)v26);
  ++*(_DWORD *)(*(_QWORD *)&v55[0] + 44LL);
  TickCount64 = GetTickCount64();
  if ( TickCount64 > *v9 )
  {
    *v9 = TickCount64 + 1800000;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src[0]) = 0;
    v30 = *v10;
    v31 = **v10;
    v50 = v31;
    while ( v31 != (__int64 *)v30 )
    {
      v32 = (__int64)v31 + 28;
      v33 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v66, *((_DWORD *)v31 + 11));
      std::wstring::wstring((__int64)v58, v33, v66);
      v34 = (const void **)Microsoft::Diagnostics::Utils::String::StringFromGuidW(v55, v32, 1u);
      v35 = std::operator+<unsigned short>((__int64)v59, v34, L":");
      v36 = (const void **)std::operator+<unsigned short>((__int64)v61, v35, v58);
      v37 = std::operator+<unsigned short>((__int64)v63, v36, L"|");
      v38 = (const void *)v37;
      if ( *(_QWORD *)(v37 + 24) >= 8uLL )
        v38 = *(const void **)v37;
      std::wstring::append(Src, v38, *(_QWORD *)(v37 + 16));
      std::wstring::_Tidy_deallocate((__int64)v63);
      std::wstring::_Tidy_deallocate((__int64)v61);
      std::wstring::_Tidy_deallocate((__int64)v59);
      std::wstring::_Tidy_deallocate((__int64)v55);
      std::wstring::_Tidy_deallocate((__int64)v58);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v50);
      v31 = v50;
    }
    LOBYTE(v45) = 0;
    LOBYTE(v44) = 0;
    LOBYTE(v29) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v64,
      L"DecodingDroppedProviderCounts_0",
      0x400000000000LL,
      v29,
      v44,
      v45);
    v40 = Src;
    if ( si128.m128i_i64[1] >= 8uLL )
      v40 = (const void **)Src[0];
    *(_QWORD *)&v55[0] = v40;
    *(_QWORD *)&v48 = L"producerMap";
    *((_QWORD *)&v48 + 1) = 11LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
      (__int64)v64,
      (__int64)v65,
      &v48,
      (__int64 *)v55);
    Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
      (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v64,
      1,
      v41,
      v42);
    std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EnumDetails::DependencyResult,LessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EnumDetails::DependencyResult>>,0>>::clear(v10);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v64);
    std::wstring::_Tidy_deallocate((__int64)Src);
  }
  if ( (_BYTE)v53 )
  {
    v43 = _Mtx_unlock(v52);
    if ( v43 )
      std::_Throw_C_error(v43);
  }
}
