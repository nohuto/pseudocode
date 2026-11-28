/*
 * XREFs of TxfCheckTargetForRename @ 0x1C0146614
 * Callers:
 *     NtfsSetLinkInfo @ 0x1C00F561C (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C014364C (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfLookupIsoName @ 0x1C0171B40 (TxfLookupIsoName.c)
 *     TxfLookupNextIsoName @ 0x1C0171BD8 (TxfLookupNextIsoName.c)
 */

__int64 __fastcall TxfCheckTargetForRename(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r14
  __int64 v7; // rsi
  __int64 v8; // rdi
  int v9; // eax
  __int64 i; // rax
  __int64 v11; // r8
  __int64 v12; // r8
  char v14; // [rsp+30h] [rbp-48h]
  _OWORD v15[3]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16; // [rsp+80h] [rbp+8h] BYREF
  __int64 v17; // [rsp+90h] [rbp+18h]
  __int64 v18; // [rsp+98h] [rbp+20h] BYREF

  v17 = a3;
  v5 = 0;
  v14 = 0;
  v15[0] = 0LL;
  v16 = 0LL;
  v18 = 0LL;
  v6 = *(_QWORD *)(a1 + 392);
  v7 = *(_QWORD *)(a3 + 512);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 64);
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v8 + 136), 1u);
    v14 = 1;
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 0x200000) != 0 )
    {
      v5 = -1072103423;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_18;
      v12 = 2623454LL;
LABEL_14:
      NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, v12);
      goto LABEL_18;
    }
    if ( (v9 & 0x104) != 0 && v6 != *(_QWORD *)(v8 + 24) )
    {
      v5 = -1072103423;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_18;
      v12 = 2623470LL;
      goto LABEL_14;
    }
    LOWORD(v15[0]) = 4;
    WORD1(v15[0]) = (unsigned __int8)(*(_WORD *)a2 >> 1);
    *((_QWORD *)&v15[0] + 1) = *(_QWORD *)(a2 + 8);
    for ( i = TxfLookupIsoName(v7, v15, 0LL, &v18, &v16); i; i = TxfLookupNextIsoName(v7, v15, v11, &v18, &v16) )
    {
      if ( !v6 || v6 != *(_QWORD *)(v16 + 24) )
      {
        v5 = -1072103423;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3222863873LL, 2623505LL);
        break;
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v8 + 136));
    v14 = 0;
  }
LABEL_18:
  if ( v14 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 512) + 64LL) + 136LL));
  return v5;
}
