/*
 * XREFs of TcpSelectRcvScaleFactor @ 0x1C0110870
 * Callers:
 *     TcpTcbSelectRcvScaleFactor @ 0x1C00F8E04 (TcpTcbSelectRcvScaleFactor.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C01052DC (TcpApplySynOptionsToSynTcb.c)
 * Callees:
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C0110754 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

char __fastcall TcpSelectRcvScaleFactor(__int64 a1, __int64 a2)
{
  char v2; // r8
  int v3; // r9d
  unsigned __int8 v4; // dl
  unsigned __int8 v5; // r8
  int v6; // r9d
  int v7; // r10d
  __int64 v8; // r11
  int v9; // ecx
  unsigned __int8 v10; // cl

  v2 = 0;
  if ( (*(_BYTE *)(a2 + 33) & 2) == 0 )
    goto LABEL_5;
  if ( *(_DWORD *)a2 > 0xFFFFu )
  {
    do
      ++v2;
    while ( *(_DWORD *)a2 >> v2 > 0xFFFFu );
  }
  if ( (*(_BYTE *)(a2 + 36) & 0x40) != 0 )
  {
LABEL_5:
    v3 = *(_DWORD *)(a1 + 192);
    if ( v3 == -2 )
      v3 = *(_DWORD *)(a1 + 188);
    if ( v3 > 0 && (*(_BYTE *)(a2 + 32) & 0x18) == 0x10 )
    {
      return 2;
    }
    else
    {
      v4 = TcpRcvWindScaleFactorFromAutoTuningLevel(v3);
      if ( v4 == v5 && !*(_BYTE *)(v8 + 152) && v7 == -2 )
      {
        v9 = v6 + 1;
        if ( v6 + 1 >= 4 )
          v9 = 4;
        v4 = TcpRcvWindScaleFactorFromAutoTuningLevel(v9);
      }
      v10 = v4;
      if ( v4 <= v5 )
        return v5;
      return v10;
    }
  }
  return v2;
}
