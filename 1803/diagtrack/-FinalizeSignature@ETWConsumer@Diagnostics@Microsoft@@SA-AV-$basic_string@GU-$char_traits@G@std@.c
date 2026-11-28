/*
 * XREFs of ?FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEventSignatureBuilder@23@AEBVETWTriggerInst@23@K@Z @ 0x180157B30
 * Callers:
 *     ?LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerInst@23@AEAUCEventInformation@TdhTools@Performance@@AEAV?$unique_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@U?$default_delete@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAV?$unique_ptr@VEventSignatureBuilder@Diagnostics@Microsoft@@U?$default_delete@VEventSignatureBuilder@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180159BB4 (-LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerIns.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18004170C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBAAEBV-$basic_string@GU-$char_trait.c)
 *     ?AddGuid@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x180154FD4 (-AddGuid@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x18015506C (-AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddUInt64@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1801550A8 (-AddUInt64@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?AddWString@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015515C (-AddWString@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits.c)
 *     ?AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x180155188 (-AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@GU-$ch.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801581C8 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEBA-AV-$basic_string@GU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::FinalizeSignature(
        __int64 a1,
        Microsoft::Diagnostics::EventSignatureBuilder *a2,
        __int64 a3,
        u_long a4)
{
  _QWORD *FullyQualifiedName; // rax
  _QWORD *v9; // r14
  _WORD *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rsi
  char v13; // di
  _WORD *v14; // rbx
  __int64 v15; // rcx
  const WCHAR *v16; // rax
  unsigned __int64 v17; // rbx
  __int64 v18; // rax
  const wchar_t *v19; // rbx
  const struct _GUID *v20; // rax
  const struct _GUID *v21; // rax
  _QWORD v23[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v24; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v25; // [rsp+60h] [rbp-A8h]
  _BYTE v26[32]; // [rsp+70h] [rbp-98h] BYREF
  char v27[32]; // [rsp+90h] [rbp-78h] BYREF

  FullyQualifiedName = (_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a3);
  v9 = FullyQualifiedName;
  v10 = FullyQualifiedName;
  if ( FullyQualifiedName[3] >= 8uLL )
    v10 = (_WORD *)*FullyQualifiedName;
  v11 = FullyQualifiedName[2];
  v12 = -1LL;
  v13 = 1;
  if ( v11 )
  {
    v14 = &v10[v11 - 1];
LABEL_5:
    v15 = 1LL;
    v16 = L".";
    while ( *v16 != *v14 )
    {
      ++v16;
      if ( !--v15 )
      {
        if ( v14 == v10 )
          goto LABEL_11;
        --v14;
        goto LABEL_5;
      }
    }
    v17 = v14 - v10;
  }
  else
  {
LABEL_11:
    v17 = -1LL;
  }
  if ( v17 == v11 - 1 )
  {
    v18 = (__int64)std::wstring::wstring(v27, L"IllegalPeriodEventNameEnding");
  }
  else
  {
    v18 = std::wstring::substr(v9, (__int64)v23, v17 + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v13 = 2;
  }
  v25 = 0LL;
  v24 = *(_OWORD *)v18;
  v25 = *(_OWORD *)(v18 + 16);
  *(_QWORD *)(v18 + 16) = 0LL;
  *(_QWORD *)(v18 + 24) = 7LL;
  *(_WORD *)v18 = 0;
  if ( (v13 & 2) != 0 )
  {
    v13 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v23);
  }
  if ( (v13 & 1) != 0 )
    std::wstring::_Tidy_deallocate((__int64)v27);
  std::wstring::substr(v9, (__int64)v26, 0LL, v17);
  v19 = (const wchar_t *)&pwsz;
  if ( *(_BYTE *)(a3 + 641) )
  {
    if ( *(_BYTE *)(a3 + 641) == 1 )
      v19 = L"TraceLogging";
  }
  else
  {
    v19 = L"Manifested";
  }
  v20 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 48LL))(a3);
  Microsoft::Diagnostics::EventSignatureBuilder::AddGuid(a2, v20);
  Microsoft::Diagnostics::EventSignatureBuilder::AddUInt64((const void **)a2, *(_QWORD *)(a3 + 632));
  do
    ++v12;
  while ( v19[v12] );
  v23[0] = v19;
  v23[1] = v12;
  Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(a2, (__int64)v23);
  Microsoft::Diagnostics::EventSignatureBuilder::AddWString(a2);
  Microsoft::Diagnostics::EventSignatureBuilder::AddWString(a2);
  Microsoft::Diagnostics::EventSignatureBuilder::AddWString(a2);
  v21 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 56LL))(a3);
  Microsoft::Diagnostics::EventSignatureBuilder::AddGuid(a2, v21);
  Microsoft::Diagnostics::EventSignatureBuilder::AddUInt32(a2, a4);
  Microsoft::Diagnostics::EventSignatureBuilder::GetSignature(a2, a1);
  std::wstring::_Tidy_deallocate((__int64)v26);
  std::wstring::_Tidy_deallocate((__int64)&v24);
  return a1;
}
