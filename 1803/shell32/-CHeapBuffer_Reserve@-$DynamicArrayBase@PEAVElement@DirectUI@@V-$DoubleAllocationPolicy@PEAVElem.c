/*
 * XREFs of ?CHeapBuffer_Reserve@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@CAJPEAV12@I@Z @ 0x180407FA0
 * Callers:
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x18040806C (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 * Callees:
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800990EC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::CHeapBuffer_Reserve(
        __int64 a1,
        unsigned int a2)
{
  unsigned int v2; // esi
  unsigned __int64 v4; // rax
  unsigned int v5; // edi
  unsigned int v6; // ecx
  unsigned __int64 v7; // rax
  void *v8; // rbp
  unsigned int v9; // r14d
  HANDLE ProcessHeap; // rax
  LPVOID v11; // rax
  LPVOID v13; // rax

  v2 = 0;
  if ( a2 > *(_DWORD *)(a1 + 16) )
  {
    v4 = 2LL * *(unsigned int *)(a1 + 16);
    if ( v4 > 0xFFFFFFFF || (v5 = 2 * *(_DWORD *)(a1 + 16), (unsigned int)v4 < a2) )
      v5 = a2;
    v6 = -1;
    v7 = 8LL * v5;
    if ( v7 <= 0xFFFFFFFF )
      v6 = 8 * v5;
    v2 = v7 > 0xFFFFFFFF ? 0x80070216 : 0;
    if ( v7 <= 0xFFFFFFFF )
    {
      v8 = *(void **)(a1 + 8);
      v9 = v6;
      if ( v8 )
      {
        ProcessHeap = GetProcessHeap();
        v11 = HeapReAlloc(ProcessHeap, 0, v8, v9);
        if ( !v11 )
          return 2147942414LL;
        *(_QWORD *)(a1 + 8) = v11;
      }
      else
      {
        v13 = DirectUI::HAlloc((DirectUI *)v6);
        *(_QWORD *)(a1 + 8) = v13;
        if ( !v13 )
          return 2147942414LL;
      }
    }
    *(_DWORD *)(a1 + 16) = v5;
  }
  return v2;
}
