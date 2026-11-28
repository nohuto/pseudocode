/*
 * XREFs of ?GetUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VUserIdentityType@23@@Z @ 0x180059364
 * Callers:
 *     ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x180055B68 (-AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonCon.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180056E48 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::GetUserIdentifier(__int64 a1, _OWORD *a2, unsigned int a3)
{
  __int64 v3; // rax
  _QWORD *v4; // r8
  __int64 v5; // rax
  _QWORD *v6; // rax
  _OWORD *result; // rax
  __int128 v8; // [rsp+0h] [rbp-18h]

  v3 = a3;
  v4 = &unk_180382010;
  v5 = 2 * (v3 + 26);
  if ( *(_QWORD *)(a1 + 8 * v5) )
    v4 = *(_QWORD **)(a1 + 8 * v5);
  v6 = v4;
  if ( v4[3] >= 8uLL )
    v6 = (_QWORD *)*v4;
  *(_QWORD *)&v8 = v6;
  *((_QWORD *)&v8 + 1) = v4[2];
  result = a2;
  *a2 = v8;
  return result;
}
