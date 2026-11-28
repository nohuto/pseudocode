/*
 * XREFs of NtfsQueryStatLxInfo @ 0x1C01E8B74
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C0118F90 (NtfsCommonQueryInformation.c)
 *     NtfsQueryInformationForCreate @ 0x1C0135B70 (NtfsQueryInformationForCreate.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1C013BC10 (NtfsQueryInformationForQueryOpen.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C0058428 (TxfCheckForDefaultReader.c)
 *     TxfDereferenceTxfVscb @ 0x1C01474A8 (TxfDereferenceTxfVscb.c)
 *     NtfsFillStatLxInfo @ 0x1C01CA370 (NtfsFillStatLxInfo.c)
 */

__int64 __fastcall NtfsQueryStatLxInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6,
        __int64 a7)
{
  __int64 v7; // rsi
  __int64 v8; // r15
  char v9; // di
  __int64 v10; // r14
  __int64 v11; // rbx
  __int64 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // esi
  __int64 v17; // r8
  __int64 v19[12]; // [rsp+58h] [rbp-60h] BYREF
  bool v23; // [rsp+D8h] [rbp+20h]
  int v24; // [rsp+F0h] [rbp+38h]

  v7 = a4;
  v23 = 0;
  v8 = *(_QWORD *)(a4 + 168);
  v19[1] = v8;
  v9 = 0;
  v10 = 1LL;
  v11 = 0LL;
  v19[0] = 0LL;
  if ( a7 )
    v24 = *(unsigned __int8 *)(a7 + 88);
  else
    v24 = 0;
  v13 = v8 + 128;
  v14 = *(_QWORD *)(v8 + 320);
  if ( v14 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v14 + 136), 1u);
    v9 = 1;
    if ( a7 )
    {
      v15 = *(_QWORD *)(a7 + 80);
      if ( v15 )
      {
        v10 = *(_QWORD *)(v15 + 56);
        v19[2] = v10;
        if ( *(_DWORD *)(v15 + 36) )
        {
          v11 = *(_QWORD *)(v15 + 8);
          v19[0] = v11;
        }
      }
    }
    else if ( a3 )
    {
      TxfCheckForDefaultReader(a3, v7, v19);
      v11 = v19[0];
      v23 = v19[0] != 0;
    }
    if ( v11 )
    {
      v13 = *(_QWORD *)(v11 + 104) + 16LL;
      v19[3] = v13;
      if ( *(_QWORD *)(v11 + 112) )
        v7 = *(_QWORD *)(v11 + 112);
    }
  }
  v16 = NtfsFillStatLxInfo(a1, a2, a5, v8, v7, v13, a7, v24, v10, v11);
  if ( v16 >= 0 )
    *a6 -= 96;
  if ( v23 )
  {
    TxfDereferenceTxfVscb((volatile signed __int32 *)v11, 0, v17, v9);
    v9 = 0;
  }
  if ( v9 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v8 + 320) + 136LL));
  return (unsigned int)v16;
}
