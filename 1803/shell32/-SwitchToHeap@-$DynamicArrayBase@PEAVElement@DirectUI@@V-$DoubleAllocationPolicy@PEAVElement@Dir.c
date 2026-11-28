/*
 * XREFs of ?SwitchToHeap@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@AEAAJI@Z @ 0x180408150
 * Callers:
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x18040806C (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990EC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x1800ECC30 (memcpy_0.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::SwitchToHeap(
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
  v5 = 8LL * v2;
  if ( v5 <= 0xFFFFFFFF )
    v4 = 8 * v2;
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
      memcpy_0(v7, v10, 8LL * (*a1 & 0xFFFFFFF));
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
