/*
 * XREFs of NtfsQueryBasicInfo @ 0x1C010D774
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C0100020 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsFillBasicInfo @ 0x1C001CA80 (NtfsFillBasicInfo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C0053CAC (TxfCheckForDefaultReader.c)
 *     TxfDereferenceTxfVscb @ 0x1C012DA84 (TxfDereferenceTxfVscb.c)
 */

void __fastcall NtfsQueryBasicInfo(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4, __int64 a5)
{
  __int64 v5; // rsi
  __int64 v7; // r13
  char v8; // di
  bool v9; // r15
  _QWORD *v10; // rbx
  __int64 v11; // rcx
  _QWORD *v12; // r14
  __int64 v13; // rax
  _QWORD *v14; // [rsp+78h] [rbp+10h] BYREF
  _QWORD *v15; // [rsp+80h] [rbp+18h]
  __int64 v16; // [rsp+88h] [rbp+20h]

  v15 = a3;
  v5 = a2;
  v16 = *(_QWORD *)(a2 + 168);
  v7 = v16;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  v14 = 0LL;
  *a4 -= 40;
  v11 = *(_QWORD *)(a2 + 168);
  v12 = (_QWORD *)(v11 + 112);
  if ( *(_QWORD *)(v7 + 304) )
  {
    v8 = 1;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 304) + 128LL), 1u);
    if ( a5 )
    {
      v13 = *(_QWORD *)(a5 + 80);
      if ( v13 && *(_DWORD *)(v13 + 36) )
      {
        v10 = *(_QWORD **)(v13 + 8);
        v14 = v10;
      }
    }
    else if ( a1 )
    {
      TxfCheckForDefaultReader(a1, v5, (__int64 *)&v14);
      v10 = v14;
      v9 = v14 != 0LL;
    }
    if ( v10 )
    {
      v12 = (_QWORD *)(v10[13] + 16LL);
      if ( v10[14] )
        v5 = v10[14];
    }
  }
  NtfsFillBasicInfo(v15, v7, v5, v12);
  if ( v9 )
  {
    TxfDereferenceTxfVscb(v10);
    v8 = 0;
  }
  if ( v8 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 304) + 128LL));
}
