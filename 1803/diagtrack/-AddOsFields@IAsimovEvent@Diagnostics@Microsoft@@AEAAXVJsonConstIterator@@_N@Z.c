/*
 * XREFs of ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x18005231C
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180054374 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::AddOsFields(__int64 a1, int a2, char a3)
{
  const unsigned __int16 *v3; // r9
  __int64 v6; // rbx
  __int64 v7; // rax
  _QWORD *v9; // rdx
  const wchar_t *v10; // rcx
  __int64 v11; // rax
  const unsigned __int16 *v13; // [rsp+40h] [rbp-28h] BYREF
  __int64 v14; // [rsp+48h] [rbp-20h]
  _BYTE v15[16]; // [rsp+50h] [rbp-18h] BYREF

  v3 = L"name";
  if ( !a3 )
    v3 = L"os";
  v6 = -1LL;
  v13 = v3;
  v7 = -1LL;
  do
    ++v7;
  while ( v3[v7] );
  v14 = v7;
  JsonBuilder::AddValue(a1 + 8, (unsigned int)v15, 0, a2, (__int64)&v13, 245, 14, (__int64)L"Windows");
  v9 = (_QWORD *)(a1 + 192);
  if ( *(_QWORD *)(a1 + 216) >= 8uLL )
    v9 = (_QWORD *)*v9;
  v10 = L"ver";
  if ( !a3 )
    v10 = L"osVer";
  v11 = -1LL;
  v13 = v10;
  do
    ++v11;
  while ( v10[v11] );
  v14 = v11;
  do
    ++v6;
  while ( *((_WORD *)v9 + v6) );
  return JsonBuilder::AddValue((int)a1 + 8, (unsigned int)v15, 0, a2, (__int64)&v13, 245, 2 * (int)v6, (__int64)v9);
}
