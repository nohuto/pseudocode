/*
 * XREFs of ?SwitchToHeap@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x18042A6F4
 * Callers:
 *     ?Initialize@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180429F48 (-Initialize@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJI_N.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEAPEAI@Z @ 0x18042A1EC (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QEAAJIPEA.c)
 * Callees:
 *     memcpy_0 @ 0x1800B854F (memcpy_0.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x18027C338 (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::SwitchToHeap(
        _DWORD *a1,
        unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // esi
  unsigned __int64 v5; // rax
  void *v6; // rax
  const void *v7; // rbp
  const void **v8; // r14
  const void *v9; // rdx

  v2 = 0;
  v3 = a2;
  if ( !a2 )
    v3 = 0;
  v5 = 4LL * v3;
  if ( v5 > 0xFFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v6 = DirectUI::HAlloc((DirectUI *)(unsigned int)v5);
    v7 = v6;
    if ( v6 )
    {
      v8 = (const void **)(a1 + 2);
      if ( (*a1 & 0x10000000) != 0 )
        v9 = *v8;
      else
        v9 = a1 + 2;
      memcpy_0(v6, v9, 4LL * (*a1 & 0xFFFFFFF));
      *a1 |= 0x10000000u;
      *v8 = v7;
      a1[4] = v3;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v2;
}
