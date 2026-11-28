/*
 * XREFs of TxfCompareNameForTxfLogging @ 0x1C01FA7D8
 * Callers:
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0121D1C (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 * Callees:
 *     TxfMakeRmRelativeNormalizedName @ 0x1C00242C4 (TxfMakeRmRelativeNormalizedName.c)
 */

bool __fastcall TxfCompareNameForTxfLogging(__int64 a1, unsigned __int16 *a2, __int64 a3, unsigned __int16 *a4)
{
  __int64 v4; // rcx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v10; // rsi
  SIZE_T v11; // r8
  const void *v12; // rcx
  const void *v13; // rdx
  unsigned __int16 v14; // [rsp+20h] [rbp-18h] BYREF
  void *Source1; // [rsp+28h] [rbp-10h]

  v4 = *(_QWORD *)(a3 + 168);
  v7 = *(_DWORD *)(v4 + 8);
  if ( v7 == 5 || (v8 = *(_QWORD *)(v4 + 288), *(_DWORD *)(v8 + 88) == v7) )
  {
    if ( *a4 != *a2 )
      return 0;
    v13 = (const void *)*((_QWORD *)a2 + 1);
    v12 = (const void *)*((_QWORD *)a4 + 1);
    v11 = *a4;
  }
  else
  {
    TxfMakeRmRelativeNormalizedName(v8, (unsigned __int16 *)(a3 + 624), (__int64)&v14);
    if ( v14 + (unsigned int)*a4 + 2LL != *a2 )
      return 0;
    v10 = v14;
    if ( RtlCompareMemory(Source1, *((const void **)a2 + 1), v14) != v10
      || RtlCompareMemory(L"\\", (const void *)(v10 + *((_QWORD *)a2 + 1)), 2uLL) != 2 )
    {
      return 0;
    }
    v11 = *a4;
    v12 = (const void *)*((_QWORD *)a4 + 1);
    v13 = (const void *)(v10 + *((_QWORD *)a2 + 1) + 2LL);
  }
  return RtlCompareMemory(v12, v13, v11) == *a4;
}
