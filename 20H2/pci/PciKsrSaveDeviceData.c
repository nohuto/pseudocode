/*
 * XREFs of PciKsrSaveDeviceData @ 0x1C00255B0
 * Callers:
 *     PciDevice_SetPower @ 0x1C00038B0 (PciDevice_SetPower.c)
 *     PciKsrRecoveryCallback @ 0x1C00254C4 (PciKsrRecoveryCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciKsrSaveDeviceData(__int64 a1)
{
  unsigned int v2; // r9d
  int v3; // r11d
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  __int64 v7; // rax
  _OWORD *v8; // r9
  __int64 v9; // r10
  _OWORD *v10; // rax
  __int128 v11; // xmm1
  __int128 v12; // xmm1
  _OWORD *v13; // r9
  _OWORD *v14; // r8
  __int64 v15; // rax
  __int128 v16; // xmm1

  v2 = 0;
  if ( PciKsrDataCount )
  {
    v3 = *(_DWORD *)(a1 + 28);
    while ( 1 )
    {
      v4 = PciKsrData;
      v5 = 736LL * v2;
      if ( *(_DWORD *)(v5 + PciKsrData) == v3 )
      {
        result = *(unsigned int *)(a1 + 32);
        if ( *(_DWORD *)(v5 + PciKsrData + 4) == (_DWORD)result && (*(_BYTE *)(v5 + PciKsrData + 10) & 1) != 0 )
          break;
      }
      if ( ++v2 >= PciKsrDataCount )
        goto LABEL_7;
    }
    if ( *(_DWORD *)(a1 + 4) == 1 )
    {
      *(_WORD *)(v5 + PciKsrData + 10) = 0;
      if ( *(int *)(a1 + 24) > 0 )
        *(_BYTE *)(v5 + v4 + 26) = 1;
      v7 = *(_QWORD *)(a1 + 200);
      if ( v7 )
      {
        *(_OWORD *)(v5 + v4 + 712) = *(_OWORD *)(v7 + 392);
        *(_QWORD *)(v5 + v4 + 728) = *(_QWORD *)(v7 + 408);
      }
      v8 = (_OWORD *)(a1 + 488);
      *(_WORD *)(v5 + v4 + 12) = *(_WORD *)(a1 + 36);
      v9 = 3LL;
      *(_WORD *)(v5 + v4 + 14) = *(_WORD *)(a1 + 38);
      *(_BYTE *)(v5 + v4 + 16) = *(_BYTE *)(a1 + 40);
      *(_BYTE *)(v5 + v4 + 17) = *(_BYTE *)(a1 + 43);
      *(_BYTE *)(v5 + v4 + 19) = *(_BYTE *)(a1 + 41);
      *(_WORD *)(v5 + v4 + 20) = *(_WORD *)(a1 + 44);
      *(_WORD *)(v5 + v4 + 22) = *(_WORD *)(a1 + 46);
      *(_BYTE *)(v5 + v4 + 24) = *(_BYTE *)(a1 + 48);
      v10 = (_OWORD *)(v5 + v4 + 32);
      do
      {
        *v10 = *v8;
        v10[1] = v8[1];
        v10[2] = v8[2];
        v10[3] = v8[3];
        v10[4] = v8[4];
        v10[5] = v8[5];
        v10[6] = v8[6];
        v10 += 8;
        v11 = v8[7];
        v8 += 8;
        *(v10 - 1) = v11;
        --v9;
      }
      while ( v9 );
      *v10 = *v8;
      v12 = v8[1];
      v13 = (_OWORD *)(v5 + v4 + 448);
      v10[1] = v12;
      v14 = (_OWORD *)(a1 + 224);
      v15 = 2LL;
      do
      {
        *v13 = *v14;
        v13[1] = v14[1];
        v13[2] = v14[2];
        v13[3] = v14[3];
        v13[4] = v14[4];
        v13[5] = v14[5];
        v13[6] = v14[6];
        v13 += 8;
        v16 = v14[7];
        v14 += 8;
        *(v13 - 1) = v16;
        --v15;
      }
      while ( v15 );
      result = *(unsigned int *)v14;
      *(_DWORD *)v13 = result;
    }
  }
  else
  {
LABEL_7:
    result = PciKsrShutdownContext;
    if ( PciKsrShutdownContext )
      ++*(_BYTE *)(PciKsrShutdownContext + 11);
  }
  return result;
}
