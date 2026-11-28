/*
 * XREFs of _lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_::operator() @ 0x18005F7EC
 * Callers:
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x18005F9A8 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005F60C (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800629D8 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F736C (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_::operator()(__int64 *a1, __int64 a2)
{
  __int128 *v2; // rax
  __int128 *ExtensionObject; // rcx
  __int128 *v6; // rax
  __int64 v7; // rcx
  _OWORD *v8; // rax
  __int64 v9; // rcx
  __int128 v11; // [rsp+40h] [rbp-30h] BYREF
  __int128 v12; // [rsp+50h] [rbp-20h] BYREF
  __int128 v13; // [rsp+60h] [rbp-10h] BYREF

  v2 = (__int128 *)*a1;
  if ( *(_DWORD *)(*a1 + 8) )
  {
    ExtensionObject = &v11;
    v11 = *v2;
  }
  else
  {
    *((_QWORD *)&v11 + 1) = 8LL;
    *(_QWORD *)&v11 = L"protocol";
    v6 = (__int128 *)a1[2];
    v7 = a1[1];
    v12 = *v6;
    ExtensionObject = (__int128 *)Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(v7, &v13, &v12, &v11);
    v2 = (__int128 *)*a1;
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
