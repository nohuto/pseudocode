/*
 * XREFs of PciBridgeFixChildrenResourceHintAlignments @ 0x1C0037F80
 * Callers:
 *     PciProcessBus @ 0x1C0037A28 (PciProcessBus.c)
 * Callees:
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1C001AB74 (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 */

void __fastcall PciBridgeFixChildrenResourceHintAlignments(__int64 a1)
{
  __int64 i; // rdi
  int v3; // ebx
  __int64 v4; // rsi
  struct _KEVENT *v5; // rbp
  __int64 *v6; // rax
  __int64 *v7; // rsi
  unsigned __int64 v8; // rax
  int *v9; // r8
  unsigned __int64 v10; // rax

  if ( *(_QWORD *)(a1 + 936) )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a1 + 168), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(a1 + 152); i; i = *(_QWORD *)(i + 136) )
    {
      if ( *(_BYTE *)(i + 48) == 1 )
      {
        v3 = *(_DWORD *)(i + 32);
        v4 = *(_QWORD *)(a1 + 936);
        KeEnterCriticalRegion();
        v5 = (struct _KEVENT *)(v4 + 40);
        KeWaitForSingleObject((PVOID)(v4 + 40), Executive, 0, 0, 0LL);
        v6 = (__int64 *)(v4 + 16);
        v7 = *(__int64 **)(v4 + 16);
        if ( v7 == v6 )
        {
LABEL_10:
          v7 = 0LL;
        }
        else
        {
          while ( *((_DWORD *)v7 + 16) != v3 )
          {
            v7 = (__int64 *)*v7;
            if ( v7 == v6 )
              goto LABEL_10;
          }
        }
        KeSetEvent(v5, 0, 0);
        KeLeaveCriticalRegion();
        if ( v7 && (*(_DWORD *)(i + 1604) & 1) != 0 )
        {
          v8 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(2, *(_WORD *)(i + 1614) & 0xF, 0LL);
          if ( v8 > v7[13] )
          {
            v7[13] = v8;
            v7[12] = ~(v8 - 1) & (v7[12] + v8 - 1);
          }
          v10 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(3, *(_BYTE *)(i + 1615) & 0xF, v9);
          if ( v10 > v7[17] )
          {
            v7[17] = v10;
            v7[16] = ~(v10 - 1) & (v7[16] + v10 - 1);
          }
        }
      }
    }
    KeSetEvent((PRKEVENT)(a1 + 168), 0, 0);
    KeLeaveCriticalRegion();
  }
}
