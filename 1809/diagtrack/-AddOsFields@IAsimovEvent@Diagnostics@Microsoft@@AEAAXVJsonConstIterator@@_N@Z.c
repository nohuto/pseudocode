/*
 * XREFs of ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180065908
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800683A8 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddOsFields(__int64 a1, int a2, char a3)
{
  const wchar_t *v3; // r9
  __int64 v6; // rbx
  __int64 v7; // rax
  const wchar_t *v9; // rax
  __int64 v10; // rcx
  const wchar_t *v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+48h] [rbp-20h]
  _BYTE v14[16]; // [rsp+50h] [rbp-18h] BYREF

  v3 = L"name";
  if ( !a3 )
    v3 = L"os";
  v6 = -1LL;
  v12 = v3;
  v7 = -1LL;
  do
    ++v7;
  while ( v3[v7] );
  v13 = v7;
  JsonBuilder::AddValue(a1 + 8, (unsigned int)v14, 0, a2, (__int64)&v12, 245, 14, (__int64)L"Windows");
  v9 = L"ver";
  if ( !a3 )
    v9 = L"osVer";
  v12 = v9;
  do
    ++v6;
  while ( v9[v6] );
  v13 = v6;
  v10 = a1 + 192;
  if ( *(_QWORD *)(a1 + 216) >= 8uLL )
    v10 = *(_QWORD *)(a1 + 192);
  return JsonBuilder::AddValue(
           (int)a1 + 8,
           (unsigned int)v14,
           0,
           a2,
           (__int64)&v12,
           245,
           2 * *(_DWORD *)(a1 + 208),
           v10);
}
