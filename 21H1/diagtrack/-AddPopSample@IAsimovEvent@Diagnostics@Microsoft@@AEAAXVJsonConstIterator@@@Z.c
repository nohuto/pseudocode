/*
 * XREFs of ?AddPopSample@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x180064E54
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800499B0 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x180181390 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800462C0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?CreateValue@JsonBuilder@@AEAAIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180064F10 (-CreateValue@JsonBuilder@@AEAAIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@W4JsonType.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddPopSample(__int64 a1, __int64 a2)
{
  __int64 *v3; // rbx
  __int64 v4; // rdi
  unsigned int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // r9
  int v8[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h]
  __int64 Src; // [rsp+50h] [rbp+8h] BYREF

  if ( *(double *)(a1 + 280) != 100.0 )
  {
    v3 = (__int64 *)(a1 + 8);
    Src = *(_QWORD *)(a1 + 280);
    v9 = 9LL;
    *(_QWORD *)v8 = L"popSample";
    if ( *(_QWORD *)a2 != a1 + 8 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)(a1 + 8));
    v4 = *(unsigned int *)(a2 + 8);
    if ( *(_BYTE *)(*v3 + 4 * v4 + 7) < 0xFEu )
      __int2c();
    v5 = JsonBuilder::CreateValue((int)v3, (int)v8, 248, 8, &Src);
    v6 = *(unsigned int *)(*v3 + 4 * v4 + 8);
    *(_DWORD *)(*v3 + 4 * v4 + 8) = v5;
    v7 = *v3;
    *(_DWORD *)(v7 + 4LL * v5) = *(_DWORD *)(*v3 + 4 * v6);
    *(_DWORD *)(v7 + 4LL * (unsigned int)v6) = v5;
  }
}
