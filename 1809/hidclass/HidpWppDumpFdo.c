/*
 * XREFs of HidpWppDumpFdo @ 0x1C0008D80
 * Callers:
 *     HidClassWppEnableCallback @ 0x1C0015AF0 (HidClassWppEnableCallback.c)
 *     HidpCreateClientPDOs @ 0x1C002D1A0 (HidpCreateClientPDOs.c)
 * Callees:
 *     WPP_RECORDER_SF_qDlll @ 0x1C0004AA0 (WPP_RECORDER_SF_qDlll.c)
 *     WPP_RECORDER_SF_qDDDLd @ 0x1C00087D4 (WPP_RECORDER_SF_qDDDLd.c)
 *     WPP_RECORDER_SF_qqLS @ 0x1C00088B4 (WPP_RECORDER_SF_qqLS.c)
 *     WPP_RECORDER_SF_qLLLLL @ 0x1C00089B8 (WPP_RECORDER_SF_qLLLLL.c)
 *     WPP_RECORDER_SF_qLid @ 0x1C0008A98 (WPP_RECORDER_SF_qLid.c)
 *     HidpWppDumpFdoPowerData @ 0x1C0008B60 (HidpWppDumpFdoPowerData.c)
 *     HidpWppDumpCollection @ 0x1C0008F30 (HidpWppDumpCollection.c)
 *     WPP_RECORDER_SF_ @ 0x1C0012610 (WPP_RECORDER_SF_.c)
 */

PVOID __fastcall HidpWppDumpFdo(__int64 a1)
{
  int v2; // edx
  int v3; // r8d
  int v4; // r9d
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  int v8; // edx
  int v9; // r8d
  int v10; // r9d
  int v11; // edx
  int v12; // r8d
  int v13; // r9d
  int v14; // edx
  PVOID v15; // rcx
  PVOID result; // rax
  unsigned int i; // ebx

  WPP_RECORDER_SF_qDDDLd(
    *(_QWORD *)(a1 + 608),
    *(unsigned __int16 *)(a1 + 36),
    *(unsigned __int16 *)(a1 + 34),
    *(unsigned __int16 *)(a1 + 32));
  WPP_RECORDER_SF_qqLS(*(_QWORD *)(a1 + 608), v2, v3, v4);
  WPP_RECORDER_SF_qLLLLL(*(_QWORD *)(a1 + 608), v5, v6, v7);
  WPP_RECORDER_SF_qLid(*(_QWORD *)(a1 + 608), v8, v9, v10);
  HidpWppDumpFdoPowerData(a1, *(_QWORD *)(a1 + 608), (_DWORD *)(a1 + 1656));
  WPP_RECORDER_SF_qDlll(*(_QWORD *)(a1 + 608), v11, v12, v13);
  v15 = *(PVOID *)(a1 + 80);
  if ( !v15 || (result = MmBadPointer, v15 == MmBadPointer) )
  {
    LOBYTE(v14) = 4;
    return (PVOID)WPP_RECORDER_SF_(
                    *(_QWORD *)(a1 + 608),
                    v14,
                    2,
                    78,
                    (__int64)&WPP_bf80e86408dd3e2f2f7b052be81835b5_Traceguids);
  }
  else
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 96); ++i )
      result = (PVOID)HidpWppDumpCollection(a1, *(_QWORD *)(a1 + 80) + 352LL * i);
  }
  return result;
}
