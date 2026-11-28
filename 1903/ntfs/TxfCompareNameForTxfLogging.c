/*
 * XREFs of TxfCompareNameForTxfLogging @ 0x1C00B06FC
 * Callers:
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C00D25C8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 * Callees:
 *     TxfMakeRmRelativeNormalizedName @ 0x1C00070D0 (TxfMakeRmRelativeNormalizedName.c)
 */

bool __fastcall TxfCompareNameForTxfLogging(__int64 a1, unsigned __int16 *a2, __int64 a3, unsigned __int16 *a4)
{
  __int64 v4; // rcx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rsi
  SIZE_T v10; // r8
  const void *v11; // rcx
  const void *v12; // rdx
  __int64 v14; // [rsp+20h] [rbp-18h] BYREF
  void *Source1; // [rsp+28h] [rbp-10h]

  v4 = *(_QWORD *)(a3 + 168);
  v14 = 0LL;
  Source1 = 0LL;
  v7 = *(_DWORD *)(v4 + 8);
  if ( v7 == 5 || (v8 = *(_QWORD *)(v4 + 312), *(_DWORD *)(v8 + 88) == v7) )
  {
    if ( *a4 != *a2 )
      return 0;
    v12 = (const void *)*((_QWORD *)a2 + 1);
    v11 = (const void *)*((_QWORD *)a4 + 1);
    v10 = *a4;
  }
  else
  {
    TxfMakeRmRelativeNormalizedName(v8, (unsigned __int16 *)(a3 + 624), (__int64)&v14);
    if ( (unsigned __int16)v14 + (unsigned int)*a4 + 2LL != *a2 )
      return 0;
    v9 = (unsigned __int16)v14;
    if ( RtlCompareMemory(Source1, *((const void **)a2 + 1), (unsigned __int16)v14) != v9
      || RtlCompareMemory(L"\\", (const void *)(v9 + *((_QWORD *)a2 + 1)), 2uLL) != 2 )
    {
      return 0;
    }
    v10 = *a4;
    v11 = (const void *)*((_QWORD *)a4 + 1);
    v12 = (const void *)(v9 + *((_QWORD *)a2 + 1) + 2LL);
  }
  return RtlCompareMemory(v11, v12, v10) == *a4;
}
