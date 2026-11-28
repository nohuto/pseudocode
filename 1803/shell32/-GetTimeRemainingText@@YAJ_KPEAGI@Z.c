/*
 * XREFs of ?GetTimeRemainingText@@YAJ_KPEAGI@Z @ 0x180339E64
 * Callers:
 *     ?_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x180285C90 (-_UpdateTimeRemaining@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ?GetTimeRemaining@CProgressTimer@@UEAAJPEAGIPEA_K@Z @ 0x180339E10 (-GetTimeRemaining@CProgressTimer@@UEAAJPEAGIPEA_K@Z.c)
 * Callees:
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1801A892C (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?GetGranularityForEstimate@@YA_K_K@Z @ 0x180339940 (-GetGranularityForEstimate@@YA_K_K@Z.c)
 */

int __fastcall GetTimeRemainingText(unsigned __int64 a1, unsigned __int16 *a2, DWORD a3)
{
  DWORD v3; // r11d
  unsigned __int16 *v4; // r10
  unsigned __int64 v5; // rcx
  unsigned __int64 GranularityForEstimate; // rax
  __int64 v7; // r9
  unsigned int v8; // r8d
  __int64 v9; // r9
  unsigned int v10; // edi
  unsigned int v11; // edx
  unsigned int v12; // ebx
  UINT v13; // ecx
  DWORD v14; // r8d
  UINT v15; // ecx
  WCHAR *v16; // rdx

  v3 = a3;
  *a2 = 0;
  v4 = a2;
  if ( a1 >= 0x1388 )
  {
    GranularityForEstimate = GetGranularityForEstimate(a1);
    v5 = (v7
        + GranularityForEstimate
        - (GranularityForEstimate >> 1)
        - 1
        - (v7 + GranularityForEstimate - (GranularityForEstimate >> 1) - 1) % GranularityForEstimate)
       / 0x3E8;
  }
  else
  {
    LODWORD(v5) = 5;
  }
  v8 = (unsigned int)v5 / 0x3C;
  v9 = (unsigned int)v5 / 0x3C / 0x3C;
  v10 = (unsigned int)v9 / 0x18;
  v11 = (unsigned int)v5 / 0x3C % 0x3C;
  v12 = (unsigned int)v5 % 0x3C;
  if ( (unsigned int)v9 / 0x18 > 1 )
  {
    v9 = v10;
    v13 = 32929;
LABEL_27:
    v14 = v3;
    goto LABEL_28;
  }
  if ( v10 == 1 )
  {
    v9 = 1LL;
    v13 = 32928;
    goto LABEL_27;
  }
  if ( (unsigned int)v9 > 1 )
  {
    v14 = v3;
    if ( !v11 )
    {
      v13 = 32931;
LABEL_28:
      v16 = v4;
      return _FormatMessageFromId(v13, v16, v14, v9);
    }
    v15 = 32933;
LABEL_11:
    v16 = v4;
    return _FormatMessageFromId(v15, v16, v14);
  }
  if ( (_DWORD)v9 == 1 )
  {
    v14 = v3;
    if ( !v11 )
    {
      v16 = v4;
      v15 = 32930;
      return _FormatMessageFromId(v15, v16, v14);
    }
    v15 = 32935;
    goto LABEL_11;
  }
  if ( v8 <= 1 )
  {
    if ( v8 != 1 )
    {
      v9 = (unsigned int)v5;
      v13 = 32941;
      goto LABEL_27;
    }
    v14 = v3;
    v16 = v4;
    if ( v12 )
      v15 = 32939;
    else
      v15 = 32938;
    return _FormatMessageFromId(v15, v16, v14);
  }
  v9 = v8;
  v14 = v3;
  v16 = v4;
  if ( v12 )
  {
    v15 = 32937;
    return _FormatMessageFromId(v15, v16, v14);
  }
  v13 = 32936;
  return _FormatMessageFromId(v13, v16, v14, v9);
}
