/*
 * XREFs of TcpCcmSpuriousTimeout @ 0x1C00BAB30
 * Callers:
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BA490 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BA548 (TcpContinueSpuriousRtoDetection.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005597C (TcpConvertPerformanceCounterToMicroseconds.c)
 *     LedbatEtwEvent @ 0x1C014A1AC (LedbatEtwEvent.c)
 *     CTcpSpuriousTimeout @ 0x1C014CEA8 (CTcpSpuriousTimeout.c)
 */

void __fastcall TcpCcmSpuriousTimeout(__int64 a1, char a2)
{
  unsigned int *v3; // r10
  unsigned int v4; // r11d
  __int64 v5; // rax
  unsigned int v6; // r8d
  __int64 v7; // r9
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v13; // rbx
  KSPIN_LOCK *v14; // rsi
  unsigned __int64 v15; // rax

  if ( (*(_WORD *)(a1 + 642) & 0x800) != 0 )
  {
    v3 = (unsigned int *)(a1 + 196);
    v4 = 3 - (HIBYTE(*(unsigned __int16 *)(a1 + 120)) & 3);
    v5 = *(_QWORD *)(a1 + 744);
    if ( v5 )
    {
      v6 = *(_DWORD *)(v5 + 12);
      v7 = *(unsigned int *)(v5 + 16);
    }
    else
    {
      v6 = *v3;
      v7 = *v3;
    }
    v8 = (*(_BYTE *)(a1 + 632) & 7) - 1;
    if ( (*(_BYTE *)(a1 + 632) & 7) == 1 )
      goto LABEL_28;
    v9 = v8 - 1;
    if ( !v9 )
    {
      CTcpSpuriousTimeout(
        a1 + 208,
        a1 + 192,
        a1 + 196,
        *(_DWORD *)(a1 + 164),
        a2,
        v6,
        v7,
        3 - (HIBYTE(*(unsigned __int16 *)(a1 + 120)) & 3));
      return;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
LABEL_28:
      if ( a2 )
      {
        *v3 = v6;
        *(_DWORD *)(a1 + 192) = v7;
      }
      else if ( v4 > 1 )
      {
        *(_DWORD *)(a1 + 192) = 3 * *(_DWORD *)(a1 + 164);
      }
    }
    else
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        if ( v11 == 1 )
        {
          if ( a2 )
          {
            *v3 = v6;
            *(_DWORD *)(a1 + 192) = v7;
          }
          else if ( v4 > 1 )
          {
            *(_DWORD *)(a1 + 192) = 3 * *(_DWORD *)(a1 + 164);
          }
          if ( *(_DWORD *)(a1 + 192) >= *v3 )
          {
            LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
            if ( (TcpStartedModules & 0x100) != 0 )
            {
              v13 = MEMORY[0xFFFFF78000000008];
              v14 = &TimerTable[51 * LockArray_high];
              if ( MEMORY[0xFFFFF78000000008] != v14[3] )
              {
                v14[2] = TcpConvertPerformanceCounterToMicroseconds(
                           (__int64)&TimerTable[51 * LockArray_high],
                           MEMORY[0xFFFFF78000000008]);
                v14[3] = v13;
              }
              v15 = v14[2];
            }
            else
            {
              v15 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
            }
            *(_QWORD *)(a1 + 208) = v15 >> 10;
          }
        }
      }
      else
      {
        if ( a2 )
        {
          *v3 = v6;
          *(_DWORD *)(a1 + 192) = v7;
        }
        else if ( v4 > 1 )
        {
          *(_DWORD *)(a1 + 192) = 3 * *(_DWORD *)(a1 + 164);
        }
        LedbatEtwEvent(a1 + 208, 9LL, MEMORY[0xFFFFF78000000008] / 0x2710uLL, v7);
      }
    }
  }
}
