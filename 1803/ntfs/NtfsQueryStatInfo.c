/*
 * XREFs of NtfsQueryStatInfo @ 0x1C01B87D0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C0100020 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C0100F00 (NtfsCommonCreate.c)
 *     NtfsQueryInformationForCreate @ 0x1C01B8658 (NtfsQueryInformationForCreate.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C0053CAC (TxfCheckForDefaultReader.c)
 *     TxfDereferenceTxfVscb @ 0x1C012DA84 (TxfDereferenceTxfVscb.c)
 *     NtfsFillStatInfo @ 0x1C019AB04 (NtfsFillStatInfo.c)
 */

void __fastcall NtfsQueryStatInfo(
        __int64 a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        __int64 a3,
        __int64 a4,
        ACCESS_MASK *a5,
        _DWORD *a6,
        __int64 a7)
{
  __int64 v7; // rsi
  bool v8; // r12
  _QWORD *v9; // r13
  char v10; // di
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // r15
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // [rsp+30h] [rbp-78h]
  __int64 v21; // [rsp+C8h] [rbp+20h] BYREF

  v7 = a4;
  v8 = 0;
  v9 = *(_QWORD **)(a4 + 168);
  v10 = 0;
  v11 = 1LL;
  v12 = 0LL;
  v21 = 0LL;
  *a6 -= 72;
  v13 = *(_QWORD *)(a4 + 168);
  v14 = (_QWORD *)(v13 + 112);
  if ( v9[38] )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v13 + 304) + 128LL), 1u);
    v10 = 1;
    if ( a7 )
    {
      v15 = *(_QWORD *)(a7 + 80);
      if ( v15 )
      {
        v11 = *(_QWORD *)(v15 + 56);
        if ( *(_DWORD *)(v15 + 36) )
        {
          v12 = *(_QWORD *)(v15 + 8);
          v21 = v12;
        }
      }
    }
    else if ( a3 )
    {
      TxfCheckForDefaultReader(a3, v7, &v21);
      v12 = v21;
      v8 = v21 != 0;
    }
    if ( v12 )
    {
      v14 = (_QWORD *)(*(_QWORD *)(v12 + 104) + 16LL);
      if ( *(_QWORD *)(v12 + 112) )
        v7 = *(_QWORD *)(v12 + 112);
    }
  }
  NtfsFillStatInfo(a1, a2, a5, v9, v7, v14, v17, v11, v12);
  if ( v8 )
  {
    TxfDereferenceTxfVscb((volatile signed __int32 *)v12, 0, v16, v10);
    v10 = 0;
  }
  if ( v10 )
    ExReleaseResourceLite(*(PERESOURCE *)(v9[38] + 128LL));
}
