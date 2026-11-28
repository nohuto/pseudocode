/*
 * XREFs of _lambda_f95ad8f86fe9ceea648aaa2a7b7fb5f5_::operator() @ 0x180064CA8
 * Callers:
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x180064EF8 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 * Callees:
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180013E44 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180064810 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall lambda_f95ad8f86fe9ceea648aaa2a7b7fb5f5_::operator()(__int64 *a1, __int64 a2)
{
  __m128i *v2; // rax
  __m128i *ExtensionObject; // rcx
  __int128 *v6; // rax
  __int64 v7; // rcx
  _OWORD *v8; // rax
  __int64 v9; // rcx
  __m128i v11; // [rsp+40h] [rbp-30h] BYREF
  __int128 v12; // [rsp+50h] [rbp-20h] BYREF
  __int128 v13; // [rsp+60h] [rbp-10h] BYREF

  v2 = (__m128i *)*a1;
  if ( *(_DWORD *)(*a1 + 8) )
  {
    ExtensionObject = &v11;
    v11 = *v2;
  }
  else
  {
    v11.m128i_i64[1] = 8LL;
    v11.m128i_i64[0] = (__int64)L"protocol";
    v6 = (__int128 *)a1[2];
    v7 = a1[1];
    v12 = *v6;
    ExtensionObject = (__m128i *)Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
                                   v7,
                                   (__int64)&v13,
                                   (__int64)&v12,
                                   &v11);
    v2 = (__m128i *)*a1;
  }
  *v2 = *ExtensionObject;
  v8 = JsonBuilder::find<>(a1[1] + 8, &v13, *a1, a1[3]);
  v9 = a1[1] + 8;
  *(_OWORD *)a2 = *v8;
  if ( !*(_DWORD *)(a2 + 8) )
  {
    JsonBuilder::AddValue(v9, (unsigned int)&v12, 0, *a1, a1[3], 254, 0, 0LL);
    *(_OWORD *)a2 = v12;
  }
  return a2;
}
