/*
 * XREFs of ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180048BE0
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180047650 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180042C90 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004C2A4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800F2CF0 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$Splice@UPredicateTrue@JsonBuilder@@@JsonBuilder@@AEAAX_NAEBVJsonConstIterator@@1$$QEAUPredicateTrue@0@@Z @ 0x18010D6B0 (--$Splice@UPredicateTrue@JsonBuilder@@@JsonBuilder@@AEAAX_NAEBVJsonConstIterator@@1$$QEAUPredica.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18011FF1C (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  char **v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rdx
  unsigned int v4; // [rsp+20h] [rbp-19h]
  __int128 v5; // [rsp+40h] [rbp+7h] BYREF
  __int128 v6; // [rsp+50h] [rbp+17h] BYREF
  int v7[4]; // [rsp+60h] [rbp+27h] BYREF
  __int64 v8[2]; // [rsp+70h] [rbp+37h] BYREF
  int v9[4]; // [rsp+80h] [rbp+47h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  DWORD2(v6) = 0;
  v1 = (char **)((char *)this + 8);
  *(_QWORD *)&v6 = (char *)this + 8;
  *(_OWORD *)v8 = v6;
  *(_QWORD *)v7 = L"a";
  *(_QWORD *)&v7[2] = 1LL;
  JsonBuilder::find<>((char *)this + 8, &v5, v8, v7);
  if ( !DWORD2(v5) )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x38E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      v4);
    __debugbreak();
  }
  *(_QWORD *)&v7[2] = 3LL;
  *(_QWORD *)v7 = L"ext";
  JsonBuilder::find<>(v1, &v6, &v5, v7);
  if ( !DWORD2(v6) )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x394,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      v4);
    JUMPOUT(0x180048D6ALL);
  }
  v7[2] = 0;
  *(_QWORD *)v7 = v1;
  v8[0] = (__int64)L"ext";
  v8[1] = 3LL;
  JsonBuilder::AddValue(v1, v9, 1, (__int64)v7, (char **)v8, 0xFFu, 0, 0LL);
  JsonBuilder::Splice<JsonBuilder::PredicateTrue>(v1, v2, &v6, v9);
  *(_OWORD *)v9 = v6;
  JsonBuilder::erase(v1, v8, v9);
  LODWORD(v8[1]) = 0;
  v8[0] = (__int64)v1;
  *(_OWORD *)v9 = *(_OWORD *)v8;
  JsonBuilder::Splice<JsonBuilder::PredicateTrue>(v1, v3, &v5, v9);
  *(_OWORD *)v9 = v5;
  JsonBuilder::erase(v1, v8, v9);
}
