/*
 * XREFs of GetLegacyComposition @ 0x1800B44D0
 * Callers:
 *     WideCharToMultiByte @ 0x18002AE80 (WideCharToMultiByte.c)
 * Callees:
 *     SetLastError_0 @ 0x18002B9A0 (SetLastError_0.c)
 */

__int64 __fastcall GetLegacyComposition(unsigned __int16 *a1, int a2, unsigned __int16 **a3)
{
  int v4; // ebx
  unsigned __int16 *Heap; // rax
  unsigned __int16 *v7; // r9
  unsigned __int16 *v9; // rcx
  unsigned __int16 v10; // r11
  unsigned __int16 v11; // r10
  int v12; // ecx
  int v13; // r8d
  int v14; // eax
  bool v15; // cf
  unsigned __int16 v16; // dx

  v4 = a2;
  Heap = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 2LL * a2);
  *a3 = Heap;
  v7 = Heap;
  if ( Heap )
  {
    v9 = Heap;
    if ( v4 > 1 )
    {
      do
      {
        v10 = a1[1];
        v11 = *a1;
        v12 = 0;
        v13 = 701;
        while ( 1 )
        {
          v14 = (v13 + v12) / 2;
          v15 = v11 < LegacyCompositionTable[3 * v14 + 1];
          if ( v11 == LegacyCompositionTable[3 * v14 + 1] )
          {
            v15 = v10 < LegacyCompositionTable[3 * v14 + 2];
            if ( v10 == LegacyCompositionTable[3 * v14 + 2] )
              break;
          }
          if ( v15 )
            v13 = v14 - 1;
          else
            v12 = v14 + 1;
          if ( v12 > v13 )
          {
            v16 = 0;
            goto LABEL_12;
          }
        }
        v16 = LegacyCompositionTable[3 * v14];
LABEL_12:
        v4 += -(v16 != 0) - 1;
        a1 = (unsigned __int16 *)((char *)a1 + (-(__int64)(v16 != 0) & 2) + 2);
        if ( v16 )
          v11 = v16;
        *v7++ = v11;
      }
      while ( v4 > 1 );
      v9 = *a3;
    }
    if ( v4 > 0 )
      *v7++ = *a1;
    return (unsigned int)(v7 - v9);
  }
  else
  {
    SetLastError_0(0xEu);
    return 0xFFFFFFFFLL;
  }
}
