/*
 * XREFs of TcpSelectRcvScaleFactor @ 0x1C014DBA8
 * Callers:
 *     TcpTcbSelectRcvScaleFactor @ 0x1C013F61C (TcpTcbSelectRcvScaleFactor.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C01452EC (TcpApplySynOptionsToSynTcb.c)
 * Callees:
 *     TcpRcvWindScaleFactorFromAutoTuningLevel @ 0x1C014DB80 (TcpRcvWindScaleFactorFromAutoTuningLevel.c)
 */

char __fastcall TcpSelectRcvScaleFactor(__int64 a1, __int64 a2)
{
  char v2; // r11
  char v3; // r8
  int v5; // r9d
  unsigned __int8 v6; // dl
  unsigned __int8 v7; // r8
  int v8; // r9d
  int v9; // r10d
  int v10; // ecx
  unsigned __int8 v11; // cl

  v2 = *(_BYTE *)(a2 + 32);
  v3 = 0;
  if ( v2 >= 0 )
    goto LABEL_5;
  if ( *(_DWORD *)a2 > 0xFFFFu )
  {
    do
      ++v3;
    while ( *(_DWORD *)a2 >> v3 > 0xFFFFu );
  }
  if ( (*(_BYTE *)(a2 + 36) & 0x10) != 0 )
  {
LABEL_5:
    v5 = *(_DWORD *)(a1 + 192);
    if ( v5 == -2 )
      v5 = *(_DWORD *)(a1 + 188);
    if ( v5 > 0 && (v2 & 0x18) == 0x10 )
    {
      return 2;
    }
    else
    {
      v6 = TcpRcvWindScaleFactorFromAutoTuningLevel(v5);
      if ( v6 == v7 && !*(_BYTE *)(a1 + 152) && v9 == -2 )
      {
        v10 = v8 + 1;
        if ( v8 + 1 >= 4 )
          v10 = 4;
        v6 = TcpRcvWindScaleFactorFromAutoTuningLevel(v10);
      }
      v11 = v6;
      if ( v6 <= v7 )
        return v7;
      return v11;
    }
  }
  return v3;
}
