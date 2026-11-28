/*
 * XREFs of ?FinalizeSignature@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAVEventSignatureBuilder@23@AEBVETWTriggerInst@23@K@Z @ 0x1801A99FC
 * Callers:
 *     ?LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerInst@23@AEAUCEventInformation@TdhTools@Performance@@PEAVAsimovSyntheticEvent@23@PEAVEventSignatureBuilder@23@@Z @ 0x1801ABCF0 (-LogEventSchemaSynthetic@ETWConsumer@Diagnostics@Microsoft@@SAXVSigGenLevel@23@AEAVETWTriggerIns.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180052CC4 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18006935C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?find_last_of@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z @ 0x18011D2D0 (-find_last_of@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA_KQEB_W_K@Z.c)
 *     ?AddGuid@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z @ 0x1801A6D24 (-AddGuid@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@@Z.c)
 *     ?AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801A6DF0 (-AddUInt32@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ?AddUInt64@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1801A6E3C (-AddUInt64@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1801A6F00 (-AddWStringView@EventSignatureBuilder@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string_view@_WU-$c.c)
 *     ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801AA088 (-GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_trait.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::FinalizeSignature(
        __int64 a1,
        Microsoft::Diagnostics::EventSignatureBuilder *a2,
        __int64 a3,
        u_long a4)
{
  __int64 last_of; // rax
  __int64 v9; // r13
  unsigned __int64 v10; // rbx
  __int64 *v11; // rax
  const wchar_t *v12; // rbx
  __int64 v13; // rdi
  const wchar_t *v14; // rax
  const struct _GUID *v15; // rax
  const struct _GUID *v16; // rax
  __int128 v18; // [rsp+20h] [rbp-40h] BYREF
  __int128 v19; // [rsp+30h] [rbp-30h] BYREF
  __int128 v20; // [rsp+40h] [rbp-20h] BYREF
  __int128 v21; // [rsp+50h] [rbp-10h] BYREF

  Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a3, &v19);
  last_of = std::wstring_view::find_last_of((__int64)&v19, L".", 0xFFFFFFFFFFFFFFFFuLL);
  v9 = *((_QWORD *)&v19 + 1);
  v10 = last_of;
  if ( last_of == *((_QWORD *)&v19 + 1) - 1LL )
  {
    *((_QWORD *)&v18 + 1) = 28LL;
    *(_QWORD *)&v18 = L"IllegalPeriodEventNameEnding";
    v11 = (__int64 *)&v18;
  }
  else
  {
    v11 = std::wstring_view::substr(&v19, (__int64 *)&v21, last_of + 1, 0xFFFFFFFFFFFFFFFFuLL);
  }
  v20 = *(_OWORD *)v11;
  std::wstring_view::substr(&v19, (__int64 *)&v21, 0LL, v10);
  v12 = 0LL;
  v13 = 0LL;
  if ( !*(_BYTE *)(a3 + 737) )
  {
    v14 = L"Manifested";
    *((_QWORD *)&v18 + 1) = 10LL;
    goto LABEL_8;
  }
  if ( *(_BYTE *)(a3 + 737) == 1 )
  {
    v14 = L"TraceLogging";
    *((_QWORD *)&v18 + 1) = 12LL;
LABEL_8:
    *(_QWORD *)&v18 = v14;
    v12 = v14;
    v13 = *((_QWORD *)&v18 + 1);
  }
  v15 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 56LL))(a3);
  Microsoft::Diagnostics::EventSignatureBuilder::AddGuid(a2, v15);
  Microsoft::Diagnostics::EventSignatureBuilder::AddUInt64(a2, *(_QWORD *)(a3 + 728));
  *(_QWORD *)&v18 = v12;
  *((_QWORD *)&v18 + 1) = v13;
  Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(a2, (__int64)&v18);
  v18 = v20;
  Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(a2, (__int64)&v18);
  v20 = v21;
  Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(a2, (__int64)&v20);
  *(_QWORD *)&v21 = v19;
  *((_QWORD *)&v21 + 1) = v9;
  Microsoft::Diagnostics::EventSignatureBuilder::AddWStringView(a2, (__int64)&v21);
  v16 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a3 + 16LL))(a3);
  Microsoft::Diagnostics::EventSignatureBuilder::AddGuid(a2, v16);
  Microsoft::Diagnostics::EventSignatureBuilder::AddUInt32(a2, a4);
  Microsoft::Diagnostics::EventSignatureBuilder::GetSignature(a2, a1);
  return a1;
}
