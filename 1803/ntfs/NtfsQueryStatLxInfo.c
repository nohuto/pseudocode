/*
 * XREFs of NtfsQueryStatLxInfo @ 0x1C01B89C4
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C0100020 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsQueryInformationForCreate @ 0x1C01B8658 (NtfsQueryInformationForCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C0053CAC (TxfCheckForDefaultReader.c)
 *     TxfDereferenceTxfVscb @ 0x1C012DA84 (TxfDereferenceTxfVscb.c)
 *     NtfsFillStatLxInfo @ 0x1C019B444 (NtfsFillStatLxInfo.c)
 */

__int64 __fastcall NtfsQueryStatLxInfo(
        __int64 a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6,
        __int64 a7,
        int a8)
{
  __int64 v8; // rsi
  bool v9; // r12
  _QWORD *v10; // r15
  char v11; // di
  __int64 v12; // r14
  __int64 v13; // rbx
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // esi
  __int64 v18; // r8
  __int64 v23; // [rsp+C8h] [rbp+20h] BYREF

  v8 = a4;
  v9 = 0;
  v10 = *(_QWORD **)(a4 + 168);
  v11 = 0;
  v12 = 1LL;
  v13 = 0LL;
  v23 = 0LL;
  v14 = (__int64)(v10 + 14);
  v15 = v10[38];
  if ( v15 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 128), 1u);
    v11 = 1;
    if ( a7 )
    {
      v16 = *(_QWORD *)(a7 + 80);
      if ( v16 )
      {
        v12 = *(_QWORD *)(v16 + 56);
        if ( *(_DWORD *)(v16 + 36) )
        {
          v13 = *(_QWORD *)(v16 + 8);
          v23 = v13;
        }
      }
    }
    else if ( a3 )
    {
      TxfCheckForDefaultReader(a3, v8, &v23);
      v13 = v23;
      v9 = v23 != 0;
    }
    if ( v13 )
    {
      v14 = *(_QWORD *)(v13 + 104) + 16LL;
      if ( *(_QWORD *)(v13 + 112) )
        v8 = *(_QWORD *)(v13 + 112);
    }
  }
  v17 = NtfsFillStatLxInfo(a1, a2, a5, v10, v8, v14, a7, a8, v12, v13);
  if ( v17 >= 0 )
    *a6 -= 96;
  if ( v9 )
  {
    TxfDereferenceTxfVscb((volatile signed __int32 *)v13, 0, v18, v11);
    v11 = 0;
  }
  if ( v11 )
    ExReleaseResourceLite(*(PERESOURCE *)(v10[38] + 128LL));
  return (unsigned int)v17;
}
