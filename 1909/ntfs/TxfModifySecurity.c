/*
 * XREFs of TxfModifySecurity @ 0x1C010A6E4
 * Callers:
 *     NtfsModifySecurity @ 0x1C0103930 (NtfsModifySecurity.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0013234 (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddStructToRollbackList @ 0x1C00CAC80 (NtfsAddStructToRollbackList.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00E2170 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C010D314 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfLogModifySecurityRecord @ 0x1C010E70C (TxfLogModifySecurityRecord.c)
 *     TxfMakeTxfFcbLarge @ 0x1C0110868 (TxfMakeTxfFcbLarge.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C022D17C (TxfChargeQuotaToTxfFcb.c)
 */

void __fastcall TxfModifySecurity(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, __int64 *a6)
{
  __int64 v9; // r13
  __int64 v10; // r12
  char v11; // r15
  __int64 *v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  PSLIST_ENTRY v16; // rax
  volatile signed __int32 *v17; // rdi
  volatile signed __int32 *v18; // rax
  int v19; // r8d
  __int64 v20; // rdx
  int v21; // r8d
  int v22; // r9d
  int v23; // [rsp+20h] [rbp-B8h]
  volatile signed __int32 *v24; // [rsp+78h] [rbp-60h] BYREF
  __int64 v25; // [rsp+80h] [rbp-58h] BYREF
  __int16 v26; // [rsp+88h] [rbp-50h]
  __int64 v27; // [rsp+90h] [rbp-48h]
  volatile signed __int32 *v28; // [rsp+E0h] [rbp+8h] BYREF
  __int64 v29; // [rsp+F0h] [rbp+18h]
  int v30; // [rsp+F8h] [rbp+20h]

  v30 = a4;
  v29 = a3;
  v9 = *(_QWORD *)(a1 + 392);
  v10 = 0LL;
  v11 = 0;
  v28 = 0LL;
  v24 = 0LL;
  v12 = a6;
  if ( (a6[2] & 1) != 0 )
    v11 = TxfChargeQuotaToTxfFcb(a1, a3, a6[1], *a6);
  if ( a2 )
  {
    v13 = *(_QWORD *)(a2 + 72);
    if ( v13 )
    {
      v10 = *(_QWORD *)(v13 + 24);
      v14 = *(unsigned __int16 *)(a2 + 32);
      v26 = *(_WORD *)(a2 + 16) - v14;
      v27 = *(_QWORD *)(a2 + 24) + v14;
    }
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 320) + 136LL), 1u);
  TxfMakeTxfFcbLarge(*(_QWORD *)(a3 + 320));
  v15 = *(_QWORD *)(a3 + 320);
  if ( !**(_DWORD **)(v15 + 48) )
  {
    v16 = NtfsAddStructToRollbackList(a1, 1828, *(_SLIST_ENTRY **)(a3 + 320), 1);
    HIDWORD(v16->Next) |= 1u;
    **(_DWORD **)(*(_QWORD *)(a3 + 320) + 48LL) = a5;
    v15 = *(_QWORD *)(a3 + 320);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
  v17 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 96), a5);
  v28 = v17;
  v18 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 96), *(_DWORD *)(a3 + 272));
  v24 = v18;
  if ( v11 )
    v20 = *v12;
  else
    v20 = 0LL;
  LOWORD(v19) = (*(_DWORD *)(v9 + 16) & 0x2000000) != 0 ? 3 : 1;
  v25 = TxfLogModifySecurityRecord(
          a1,
          v9,
          v19,
          a3,
          v10 & -(__int64)((*(_DWORD *)(v9 + 16) & 0x2000000) != 0),
          v30,
          *(_DWORD *)(a3 + 256),
          (__int64)v17,
          (__int64)v18,
          v20,
          0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a3,
    v21,
    v22,
    v23,
    0,
    (*(_DWORD *)(a3 + 4) & 0x100000) == 0,
    (__int64)&v25,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  NtfsDereferenceSharedSecurity(&v28);
  NtfsDereferenceSharedSecurity(&v24);
}
