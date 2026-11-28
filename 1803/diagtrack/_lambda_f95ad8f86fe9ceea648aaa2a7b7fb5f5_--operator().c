/*
 * XREFs of _lambda_f95ad8f86fe9ceea648aaa2a7b7fb5f5_::operator() @ 0x180051828
 * Callers:
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x180051A84 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@@Z @ 0x1800514BC (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@V4@PEBG@Z @ 0x180053EAC (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@@V4@PEB.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

__int64 __fastcall lambda_f95ad8f86fe9ceea648aaa2a7b7fb5f5_::operator()(__int64 a1, __int64 a2)
{
  __int128 *v2; // rax
  __int128 *ExtensionObject; // rcx
  __int128 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  _OWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int128 v18; // [rsp+40h] [rbp-20h] BYREF
  __int128 v19; // [rsp+50h] [rbp-10h] BYREF

  v2 = *(__int128 **)a1;
  if ( *(_DWORD *)(*(_QWORD *)a1 + 8LL) )
  {
    ExtensionObject = &v18;
    v18 = *v2;
  }
  else
  {
    v6 = *(__int128 **)(a1 + 16);
    v7 = *(_QWORD *)(a1 + 8);
    v18 = *v6;
    ExtensionObject = (__int128 *)Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
                                    v7,
                                    &v19,
                                    &v18,
                                    L"protocol");
    v2 = *(__int128 **)a1;
  }
  v8 = -1LL;
  *v2 = *ExtensionObject;
  v9 = **(_QWORD **)(a1 + 24);
  v10 = -1LL;
  *(_QWORD *)&v18 = v9;
  do
    ++v10;
  while ( *(_WORD *)(v9 + 2 * v10) );
  v11 = *(_QWORD *)a1;
  v12 = *(_QWORD *)(a1 + 8) + 8LL;
  *((_QWORD *)&v18 + 1) = v10;
  v13 = JsonBuilder::find<>(v12, &v19, v11, (__int64)&v18);
  v14 = *(_QWORD *)(a1 + 8);
  *(_OWORD *)a2 = *v13;
  if ( !*(_DWORD *)(a2 + 8) )
  {
    v15 = **(_QWORD **)(a1 + 24);
    *(_QWORD *)&v18 = v15;
    do
      ++v8;
    while ( *(_WORD *)(v15 + 2 * v8) );
    v16 = *(_QWORD *)a1;
    *((_QWORD *)&v18 + 1) = v8;
    JsonBuilder::AddValue(v14 + 8, (unsigned int)&v19, 0, v16, (__int64)&v18, 254, 0, 0LL);
    *(_OWORD *)a2 = v19;
  }
  return a2;
}
