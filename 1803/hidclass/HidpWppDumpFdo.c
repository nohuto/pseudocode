/*
 * XREFs of HidpWppDumpFdo @ 0x1C000D398
 * Callers:
 *     HidClassWppEnableCallback @ 0x1C000BC74 (HidClassWppEnableCallback.c)
 *     HidpCreateClientPDOs @ 0x1C002A440 (HidpCreateClientPDOs.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     HidpWppDumpCollection @ 0x1C000D290 (HidpWppDumpCollection.c)
 *     HidpWppDumpFdoPowerData @ 0x1C000D55C (HidpWppDumpFdoPowerData.c)
 *     WPP_RECORDER_SF_qDDDLd @ 0x1C000E8B4 (WPP_RECORDER_SF_qDDDLd.c)
 *     WPP_RECORDER_SF_qDlll @ 0x1C000EC70 (WPP_RECORDER_SF_qDlll.c)
 *     WPP_RECORDER_SF_qLLLLL @ 0x1C000EFB0 (WPP_RECORDER_SF_qLLLLL.c)
 *     WPP_RECORDER_SF_qLid @ 0x1C000F270 (WPP_RECORDER_SF_qLid.c)
 *     WPP_RECORDER_SF_qqLS @ 0x1C000FEF0 (WPP_RECORDER_SF_qqLS.c)
 */

__int64 __fastcall HidpWppDumpFdo(__int64 a1)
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
  unsigned int v16; // edi
  __int64 result; // rax

  WPP_RECORDER_SF_qDDDLd(
    *(_QWORD *)(a1 + 608),
    *(unsigned __int16 *)(a1 + 36),
    *(unsigned __int16 *)(a1 + 34),
    *(unsigned __int16 *)(a1 + 32));
  WPP_RECORDER_SF_qqLS(*(_QWORD *)(a1 + 608), v2, v3, v4);
  WPP_RECORDER_SF_qLLLLL(*(_QWORD *)(a1 + 608), v5, v6, v7);
  WPP_RECORDER_SF_qLid(*(_QWORD *)(a1 + 608), v8, v9, v10);
  HidpWppDumpFdoPowerData(a1, *(_QWORD *)(a1 + 608), a1 + 1656);
  WPP_RECORDER_SF_qDlll(*(_QWORD *)(a1 + 608), v11, v12, v13);
  v15 = *(PVOID *)(a1 + 80);
  v16 = 0;
  if ( !v15 || (result = (__int64)MmBadPointer, v15 == MmBadPointer) )
  {
    LOBYTE(v14) = 4;
    return WPP_RECORDER_SF_(
             *(_QWORD *)(a1 + 608),
             v14,
             2,
             78,
             (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids);
  }
  else if ( *(_DWORD *)(a1 + 96) )
  {
    do
      result = HidpWppDumpCollection(a1, *(_QWORD *)(a1 + 80) + 336LL * v16++);
    while ( v16 < *(_DWORD *)(a1 + 96) );
  }
  return result;
}
