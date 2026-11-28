/*
 * XREFs of ?SwitchToHeap@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x180444108
 * Callers:
 *     ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180443868 (-Initialize@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x180443B14 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEA.c)
 * Callees:
 *     memcpy_0 @ 0x18009EA27 (memcpy_0.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B19AC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::SwitchToHeap(
        _DWORD *a1,
        unsigned int a2)
{
  unsigned int v2; // ebp
  unsigned int v4; // r8d
  unsigned __int64 v5; // rax
  unsigned int v6; // ecx
  void *v7; // rax
  const void *v8; // rsi
  const void **v9; // rdi
  const void *v10; // rdx

  v2 = a2;
  if ( !a2 )
    v2 = 0;
  v4 = -1;
  v5 = 4LL * v2;
  if ( v5 <= 0xFFFFFFFF )
    v4 = 4 * v2;
  v6 = v5 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v5 <= 0xFFFFFFFF )
  {
    v7 = DirectUI::HAlloc((DirectUI *)v4);
    v8 = v7;
    if ( v7 )
    {
      v9 = (const void **)(a1 + 2);
      if ( (*a1 & 0x10000000) != 0 )
        v10 = *v9;
      else
        v10 = a1 + 2;
      memcpy_0(v7, v10, 4LL * (*a1 & 0xFFFFFFF));
      *a1 |= 0x10000000u;
      v6 = 0;
      *v9 = v8;
      a1[4] = v2;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v6;
}
