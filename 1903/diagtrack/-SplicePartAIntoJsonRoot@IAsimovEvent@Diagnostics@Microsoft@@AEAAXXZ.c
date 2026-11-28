/*
 * XREFs of ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180059E90
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180059710 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013884 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Splice@UPredicateTrue@JsonBuilder@@@JsonBuilder@@AEAAX_NAEBVJsonConstIterator@@1$$QEAUPredicateTrue@0@@Z @ 0x18005545C (--$Splice@UPredicateTrue@JsonBuilder@@@JsonBuilder@@AEAAX_NAEBVJsonConstIterator@@1$$QEAUPredica.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005579C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x1801F8030 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  JsonBuilder *v1; // rbx
  int v2; // r8d
  char v3; // dl
  char v4; // dl
  __int128 v5; // [rsp+40h] [rbp+7h] BYREF
  __int128 v6; // [rsp+50h] [rbp+17h] BYREF
  const wchar_t *v7; // [rsp+60h] [rbp+27h] BYREF
  __int64 v8; // [rsp+68h] [rbp+2Fh]
  __int128 v9; // [rsp+70h] [rbp+37h] BYREF
  __int128 v10; // [rsp+80h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  DWORD2(v6) = 0;
  v1 = (Microsoft::Diagnostics::IAsimovEvent *)((char *)this + 8);
  *(_QWORD *)&v6 = (char *)this + 8;
  v9 = v6;
  v7 = L"a";
  v8 = 1LL;
  JsonBuilder::find<>((__int64)this + 8, &v5, (__int64)&v9, (__int64)&v7);
  if ( !DWORD2(v5) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      884LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD);
    __debugbreak();
  }
  v8 = 3LL;
  v7 = L"ext";
  JsonBuilder::find<>((__int64)v1, &v6, (__int64)&v5, (__int64)&v7);
  if ( !DWORD2(v6) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      890LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD);
    __debugbreak();
  }
  LODWORD(v8) = 0;
  v7 = (const wchar_t *)v1;
  LOBYTE(v2) = 1;
  *(_QWORD *)&v9 = L"ext";
  *((_QWORD *)&v9 + 1) = 3LL;
  JsonBuilder::AddValue((_DWORD)v1, (unsigned int)&v10, v2, (unsigned int)&v7, (__int64)&v9, 255, 0, 0LL);
  JsonBuilder::Splice<JsonBuilder::PredicateTrue>(v1, v3, (const struct JsonConstIterator *)&v6, (__int64)&v10);
  v10 = v6;
  JsonBuilder::erase(v1, &v9, &v10);
  DWORD2(v9) = 0;
  *(_QWORD *)&v9 = v1;
  v10 = v9;
  JsonBuilder::Splice<JsonBuilder::PredicateTrue>(v1, v4, (const struct JsonConstIterator *)&v5, (__int64)&v10);
  v10 = v5;
  JsonBuilder::erase(v1, &v9, &v10);
}
