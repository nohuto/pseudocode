/*
 * XREFs of ?LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerInst@23@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180159BB4
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180156ABC (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z @ 0x180163AD8 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180003F3C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBK@Z @ 0x180039008 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBQEBG@Z @ 0x18003C4F0 (--$AddField@PEBG@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$b.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?AddEventSignaturePartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXVJsonConstIterator@@@Z @ 0x1800521C8 (-AddEventSignaturePartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXVJsonConstIterator@@@Z.c)
 *     ?GetProviderBinaryPath@SchemaRequestManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@@Z @ 0x18006DD9C (-GetProviderBinaryPath@SchemaRequestManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@GU-$cha.c)
 *     ?RemoveRequestedEvents@SchemaRequestManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18006E974 (-RemoveRequestedEvents@SchemaRequestManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ?FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEventSignatureBuilder@23@AEBVETWTriggerInst@23@K@Z @ 0x180157B30 (-FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?LogSchemaTraceEvent@ETWConsumer@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z @ 0x18015A090 (-LogSchemaTraceEvent@ETWConsumer@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@@Z.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::EventSignatureBuilder **__fastcall Microsoft::Diagnostics::ETWConsumer::LogEventSchemaSynthetic(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        Microsoft::Diagnostics::EventSignatureBuilder **a5)
{
  Microsoft::Diagnostics::EventSignatureBuilder **result; // rax
  _QWORD *v10; // r15
  __int64 v11; // rdi
  __int64 FullyQualifiedName; // rax
  _QWORD *v13; // rax
  _WORD *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  _WORD *v18; // r14
  __int64 v19; // rcx
  const WCHAR *v20; // rax
  unsigned __int64 v21; // r14
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  const wchar_t *v24; // rax
  __int64 v25; // rdi
  __int64 v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  __int64 v29; // rdi
  __int64 v30; // rax
  __int64 v31; // rdi
  __int64 v32; // rax
  char *ProviderBinaryPath; // rax
  __int64 v34; // r8
  const char *v35; // r9
  __int128 v36; // [rsp+20h] [rbp-B1h] BYREF
  __int128 v37[2]; // [rsp+30h] [rbp-A1h] BYREF
  __int64 v38[2]; // [rsp+50h] [rbp-81h] BYREF
  __int128 v39; // [rsp+60h] [rbp-71h] BYREF
  __m128i si128; // [rsp+70h] [rbp-61h]
  _QWORD v41[4]; // [rsp+80h] [rbp-51h] BYREF
  _QWORD v42[4]; // [rsp+A0h] [rbp-31h] BYREF
  char v43[32]; // [rsp+C0h] [rbp-11h] BYREF

  v38[1] = -2LL;
  result = a5;
  if ( *a5 )
  {
    Microsoft::Diagnostics::ETWConsumer::FinalizeSignature((__int64)&v39, *a5, a2, *(_DWORD *)(a3 + 68) >> 4);
    v37[0] = v39;
    v37[1] = (__int128)si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v39) = 0;
    *(_BYTE *)(a2 + 381) |= 1u;
    v10 = (_QWORD *)(a2 + 64);
    std::wstring::operator=((_OWORD *)(a2 + 64), (__int64)v37);
    std::wstring::_Tidy_deallocate((__int64)v37);
    if ( ((WORD1(qword_1802D6910) - 2) & 0xFFFD) == 0 )
    {
      *(_QWORD *)&v36 = a2 + 8;
      DWORD2(v36) = 0;
      v37[0] = v36;
      Microsoft::Diagnostics::IAsimovEvent::AddEventSignaturePartAFields(a2, v37);
    }
    if ( (unsigned int)(a1 - 3) > 1 )
    {
      if ( a1 != 2 )
        return (Microsoft::Diagnostics::EventSignatureBuilder **)std::wstring::_Tidy_deallocate((__int64)&v39);
      v11 = (__int64)*(&xmmword_1802D68B8 + 1);
      FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2);
      if ( !Microsoft::Diagnostics::SchemaRequestManager::RemoveRequestedEvents(
              v11,
              FullyQualifiedName,
              (_QWORD *)(a2 + 64)) )
        return (Microsoft::Diagnostics::EventSignatureBuilder **)std::wstring::_Tidy_deallocate((__int64)&v39);
    }
    v13 = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2);
    v14 = v13;
    if ( v13[3] >= 8uLL )
      v14 = (_WORD *)*v13;
    v15 = v13[2];
    if ( v15 )
    {
      v16 = v15 - 1;
      v17 = -1LL;
      if ( v16 != -1 )
        v17 = v16;
      v18 = &v14[v17];
LABEL_13:
      v19 = 1LL;
      v20 = L".";
      while ( *v20 != *v18 )
      {
        ++v20;
        if ( !--v19 )
        {
          if ( v18 == v14 )
            goto LABEL_19;
          --v18;
          goto LABEL_13;
        }
      }
      v21 = v18 - v14;
    }
    else
    {
LABEL_19:
      v21 = -1LL;
    }
    v22 = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2);
    std::wstring::substr(v22, (__int64)v42, v21 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v23 = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a2);
    std::wstring::substr(v23, (__int64)v41, 0LL, v21);
    if ( *(_BYTE *)(a2 + 641) )
    {
      if ( *(_BYTE *)(a2 + 641) != 1 )
      {
LABEL_25:
        *(_QWORD *)&v36 = L"GroupID";
        *((_QWORD *)&v36 + 1) = 7LL;
        v25 = *a4;
        v26 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 48LL))(a2);
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(v25, v25 + 672, &v36, v26);
        *(_QWORD *)&v36 = *(_QWORD *)(a2 + 632);
        *(_QWORD *)&v37[0] = L"Keyword";
        *((_QWORD *)&v37[0] + 1) = 7LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          *a4,
          (__int128 *)(*a4 + 672),
          v37,
          (__int64)&v36);
        *(_QWORD *)&v37[0] = L"LoggingSource";
        *((_QWORD *)&v37[0] + 1) = 13LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(*a4, *a4 + 672, v37, v38);
        v27 = v42;
        if ( v42[3] >= 8uLL )
          v27 = (_QWORD *)v42[0];
        *(_QWORD *)&v36 = v27;
        *(_QWORD *)&v37[0] = L"Name";
        *((_QWORD *)&v37[0] + 1) = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
          *a4,
          *a4 + 672,
          v37,
          (__int64 *)&v36);
        v28 = v41;
        if ( v41[3] >= 8uLL )
          v28 = (_QWORD *)v41[0];
        *(_QWORD *)&v36 = v28;
        *(_QWORD *)&v37[0] = L"Provider";
        *((_QWORD *)&v37[0] + 1) = 8LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
          *a4,
          *a4 + 672,
          v37,
          (__int64 *)&v36);
        *(_QWORD *)&v37[0] = L"ProviderGUID";
        *((_QWORD *)&v37[0] + 1) = 12LL;
        v29 = *a4;
        v30 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 56LL))(a2);
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(v29, v29 + 672, v37, v30);
        LODWORD(v38[0]) = *(_DWORD *)(a3 + 68) >> 4;
        *(_QWORD *)&v37[0] = L"Tags";
        *((_QWORD *)&v37[0] + 1) = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
          *a4,
          (__int128 *)(*a4 + 672),
          v37,
          (__int64)v38);
        if ( *(_QWORD *)(a2 + 88) >= 8uLL )
          v10 = (_QWORD *)*v10;
        *(_QWORD *)&v36 = v10;
        *(_QWORD *)&v37[0] = L"CsSig";
        *((_QWORD *)&v37[0] + 1) = 5LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
          *a4,
          *a4 + 672,
          v37,
          (__int64 *)&v36);
        v31 = (__int64)*(&xmmword_1802D68B8 + 1);
        v32 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 56LL))(a2);
        ProviderBinaryPath = Microsoft::Diagnostics::SchemaRequestManager::GetProviderBinaryPath(v31, v43, v32);
        if ( *((_QWORD *)ProviderBinaryPath + 3) >= 8uLL )
          ProviderBinaryPath = *(char **)ProviderBinaryPath;
        *(_QWORD *)&v36 = ProviderBinaryPath;
        *(_QWORD *)&v37[0] = L"ProviderBinary";
        *((_QWORD *)&v37[0] + 1) = 14LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short const *>(
          *a4,
          *a4 + 672,
          v37,
          (__int64 *)&v36);
        std::wstring::_Tidy_deallocate((__int64)v43);
        if ( ((WORD1(qword_1802D6910) - 2) & 0xFFFD) != 0 && a1 == 4 )
          Microsoft::Diagnostics::ETWConsumer::LogSchemaTraceEvent((struct Microsoft::Diagnostics::ITriggerInst *)*a4);
        else
          Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)*a4,
            1,
            v34,
            v35);
        std::wstring::_Tidy_deallocate((__int64)v41);
        std::wstring::_Tidy_deallocate((__int64)v42);
        return (Microsoft::Diagnostics::EventSignatureBuilder **)std::wstring::_Tidy_deallocate((__int64)&v39);
      }
      v24 = L"TraceLogging";
    }
    else
    {
      v24 = L"Manifested";
    }
    v38[0] = (__int64)v24;
    goto LABEL_25;
  }
  return result;
}
