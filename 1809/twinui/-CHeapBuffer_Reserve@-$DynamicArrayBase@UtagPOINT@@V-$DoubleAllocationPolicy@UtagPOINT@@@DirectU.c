/*
 * XREFs of ?CHeapBuffer_Reserve@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x18028F4CC
 * Callers:
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x18028F92C (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800B19AC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     ?HReAlloc@DirectUI@@YAPEAXPEAX_K@Z @ 0x18028F898 (-HReAlloc@DirectUI@@YAPEAXPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::CHeapBuffer_Reserve(
        __int64 a1,
        unsigned int a2,
        unsigned __int64 a3)
{
  unsigned int v3; // esi
  unsigned __int64 v5; // rax
  unsigned int v6; // edi
  unsigned int v7; // edx
  unsigned __int64 v8; // rax
  DirectUI *v9; // rcx
  void *v10; // rax
  LPVOID v12; // rax

  v3 = 0;
  if ( a2 <= *(_DWORD *)(a1 + 16) )
    return v3;
  v5 = 2LL * *(unsigned int *)(a1 + 16);
  if ( v5 > 0xFFFFFFFF || (v6 = 2 * *(_DWORD *)(a1 + 16), (unsigned int)v5 < a2) )
    v6 = a2;
  v7 = -1;
  v8 = 8LL * v6;
  if ( v8 <= 0xFFFFFFFF )
    v7 = 8 * v6;
  v3 = v8 > 0xFFFFFFFF ? 0x80070216 : 0;
  if ( v8 > 0xFFFFFFFF )
  {
LABEL_11:
    *(_DWORD *)(a1 + 16) = v6;
    return v3;
  }
  v9 = *(DirectUI **)(a1 + 8);
  if ( v9 )
  {
    v10 = DirectUI::HReAlloc(v9, (void *)v7, a3);
    if ( v10 )
    {
      *(_QWORD *)(a1 + 8) = v10;
      goto LABEL_11;
    }
  }
  else
  {
    v12 = DirectUI::HAlloc((DirectUI *)v7);
    *(_QWORD *)(a1 + 8) = v12;
    if ( v12 )
      goto LABEL_11;
  }
  return 2147942414LL;
}
