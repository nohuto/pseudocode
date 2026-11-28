/*
 * XREFs of ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@PEBG@Z @ 0x180053EAC
 * Callers:
 *     _lambda_f95ad8f86fe9ceea648aaa2a7b7fb5f5_::operator() @ 0x180051828 (_lambda_f95ad8f86fe9ceea648aaa2a7b7fb5f5_--operator().c)
 *     ?AddEventSignaturePartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXVJsonConstIterator@@@Z @ 0x1800521C8 (-AddEventSignaturePartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXVJsonConstIterator@@@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180052878 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800529C8 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180054374 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180054A7C (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  int v7; // ebp
  int v9; // r14d
  int v11[2]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-30h]
  __int128 v13; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = -1LL;
  *(_QWORD *)v11 = a4;
  v5 = -1LL;
  v7 = a3;
  do
    ++v5;
  while ( *(_WORD *)(a4 + 2 * v5) );
  v9 = a1 + 8;
  v12 = v5;
  *(_OWORD *)a2 = *JsonBuilder::find<>(a1 + 8, &v13, a3, (__int64)v11);
  if ( !*(_DWORD *)(a2 + 8) )
  {
    *(_QWORD *)v11 = a4;
    do
      ++v4;
    while ( *(_WORD *)(a4 + 2 * v4) );
    v12 = v4;
    JsonBuilder::AddValue(v9, (unsigned int)&v13, 0, v7, (__int64)v11, 255, 0, 0LL);
    *(_OWORD *)a2 = v13;
    if ( !*(_DWORD *)(a2 + 8) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        851LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD);
      __debugbreak();
    }
  }
  return a2;
}
