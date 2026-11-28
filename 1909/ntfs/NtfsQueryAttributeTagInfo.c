/*
 * XREFs of NtfsQueryAttributeTagInfo @ 0x1C01432F0
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C012B7B0 (NtfsCommonQueryInformation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCheckForDefaultReader @ 0x1C0057E68 (TxfCheckForDefaultReader.c)
 *     TxfGetCurrentFileInfo @ 0x1C0125A54 (TxfGetCurrentFileInfo.c)
 *     TxfDereferenceTxfVscb @ 0x1C0149C38 (TxfDereferenceTxfVscb.c)
 */

void __fastcall NtfsQueryAttributeTagInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  __int64 v7; // rdi
  __int64 v8; // rsi
  char v9; // r15
  _QWORD *v10; // r14
  __int64 v11; // r13
  int v12; // ecx
  int v13; // ecx
  __int16 v14; // ax
  __int64 v15; // rax
  _QWORD *v16; // [rsp+38h] [rbp-50h] BYREF
  __int64 v17; // [rsp+40h] [rbp-48h]
  __int64 v18; // [rsp+48h] [rbp-40h]
  bool v21; // [rsp+A0h] [rbp+18h]

  v7 = a3;
  v8 = 0LL;
  v9 = 0;
  v21 = 0;
  v10 = 0LL;
  v16 = 0LL;
  v17 = *(_QWORD *)(a3 + 168);
  v11 = v17;
  *(_QWORD *)a5 = 0LL;
  *a6 -= 8;
  if ( *(_QWORD *)(v11 + 320) )
  {
    v9 = 1;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 320LL) + 136LL), 1u);
    if ( a4 )
    {
      v15 = *(_QWORD *)(a4 + 80);
      if ( v15 && *(_DWORD *)(v15 + 36) )
      {
        v10 = *(_QWORD **)(v15 + 8);
        v16 = v10;
      }
    }
    else if ( a2 )
    {
      TxfCheckForDefaultReader(a2, v7, (__int64 *)&v16);
      v10 = v16;
      v21 = v16 != 0LL;
    }
    if ( v10 )
    {
      v8 = v10[13] + 16LL;
      v18 = v8;
      if ( v10[14] )
        v7 = v10[14];
    }
  }
  if ( v8 )
    v12 = *(_DWORD *)(v8 + 48);
  else
    v12 = *(_DWORD *)(v11 + 176);
  *(_DWORD *)a5 = v12;
  v13 = v12 & 0x5ABCB7;
  *(_DWORD *)a5 = v13;
  v14 = *(_WORD *)(v7 + 444);
  if ( v14 < 0 )
  {
    v13 |= 0x200u;
    *(_DWORD *)a5 = v13;
    v14 = *(_WORD *)(v7 + 444);
  }
  if ( (v14 & 0x4000) != 0 )
  {
    v13 |= 0x4000u;
    *(_DWORD *)a5 = v13;
  }
  if ( a4 && (*(_DWORD *)(a4 + 4) & 2) == 0 )
  {
    if ( *(_BYTE *)(v7 + 444) )
      v13 |= 0x800u;
    else
      v13 &= ~0x800u;
  }
  else
  {
    if ( (*(_DWORD *)(v11 + 176) & 0x30000000) == 0 )
      goto LABEL_13;
    v13 |= 0x10u;
  }
  *(_DWORD *)a5 = v13;
LABEL_13:
  if ( (*(_DWORD *)(v7 + 496) & 0x100) != 0 )
  {
    v13 |= 0x100u;
    *(_DWORD *)a5 = v13;
  }
  if ( !v13 )
  {
    LOWORD(v13) = 128;
    *(_DWORD *)a5 = 128;
  }
  if ( (v13 & 0x400) != 0 )
    *(_DWORD *)(a5 + 4) = TxfGetCurrentFileInfo(a1, v11, 0, 0, 0LL);
  else
    *(_DWORD *)(a5 + 4) = 0;
  if ( v21 )
  {
    TxfDereferenceTxfVscb(v10);
    v9 = 0;
  }
  if ( v9 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 320) + 136LL));
}
