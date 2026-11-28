/*
 * XREFs of _lambda_1d724e6f70dbf2370ef0c0e989f18afc_::_lambda_1d724e6f70dbf2370ef0c0e989f18afc_ @ 0x180182574
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800B786C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_1d724e6f70dbf2370ef0c0e989f18afc_::_lambda_1d724e6f70dbf2370ef0c0e989f18afc_(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        _BYTE *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  *(_QWORD *)a1 = a2;
  *(_BYTE *)(a1 + 8) = *a3;
  *(_BYTE *)(a1 + 9) = *a4;
  *(_QWORD *)(a1 + 16) = a5;
  *(_QWORD *)(a1 + 24) = a6;
  *(_QWORD *)(a1 + 32) = a7;
  *(_QWORD *)(a1 + 40) = a8;
  return a1;
}
