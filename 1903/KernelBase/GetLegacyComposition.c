/*
 * XREFs of GetLegacyComposition @ 0x1800518F4
 * Callers:
 *     WideCharToMultiByte @ 0x180050550 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 */

__int64 __fastcall GetLegacyComposition(unsigned __int16 *a1, int a2, unsigned __int16 **a3)
{
  int v4; // ebx
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v7; // r9
  unsigned __int16 v8; // r11
  unsigned __int16 v9; // r10
  int v10; // ecx
  int v11; // r8d
  int v12; // eax
  bool v13; // cf
  unsigned __int16 v14; // dx

  v4 = a2;
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * a2);
  *a3 = Heap;
  v7 = Heap;
  if ( Heap )
  {
    for ( ; v4 > 1; ++v7 )
    {
      v8 = a1[1];
      v9 = *a1;
      v10 = 0;
      v11 = 701;
      while ( 1 )
      {
        v12 = (v11 + v10) / 2;
        v13 = v9 < LegacyCompositionTable[3 * v12 + 1];
        if ( v9 == LegacyCompositionTable[3 * v12 + 1] )
        {
          v13 = v8 < LegacyCompositionTable[3 * v12 + 2];
          if ( v8 == LegacyCompositionTable[3 * v12 + 2] )
            break;
        }
        if ( v13 )
          v11 = v12 - 1;
        else
          v10 = v12 + 1;
        if ( v10 > v11 )
        {
          v14 = 0;
          goto LABEL_9;
        }
      }
      v14 = LegacyCompositionTable[3 * v12];
LABEL_9:
      v4 += -(v14 != 0) - 1;
      a1 = (unsigned __int16 *)((char *)a1 + (-(__int64)(v14 != 0) & 2) + 2);
      if ( v14 )
        v9 = v14;
      *v7 = v9;
    }
    if ( v4 > 0 )
      *v7++ = *a1;
    return (unsigned int)(v7 - *a3);
  }
  else
  {
    SetLastError_0(0xEu);
    return 0xFFFFFFFFLL;
  }
}
