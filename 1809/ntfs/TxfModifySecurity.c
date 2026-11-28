/*
 * XREFs of TxfModifySecurity @ 0x1C014DA08
 * Callers:
 *     NtfsModifySecurity @ 0x1C00EDE0C (NtfsModifySecurity.c)
 * Callees:
 *     NtfsDereferenceSharedSecurity @ 0x1C0013A48 (NtfsDereferenceSharedSecurity.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00C38E8 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     TxfMakeTxfFcbLarge @ 0x1C014CB20 (TxfMakeTxfFcbLarge.c)
 *     TxfLogModifySecurityRecord @ 0x1C014FD20 (TxfLogModifySecurityRecord.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0158BB4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C022271C (TxfChargeQuotaToTxfFcb.c)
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
  volatile signed __int32 *v23[2]; // [rsp+78h] [rbp-60h] BYREF
  __int16 v24; // [rsp+88h] [rbp-50h]
  __int64 v25; // [rsp+90h] [rbp-48h]
  volatile signed __int32 *v26; // [rsp+E0h] [rbp+8h] BYREF
  __int64 v27; // [rsp+F0h] [rbp+18h]
  int v28; // [rsp+F8h] [rbp+20h]

  v28 = a4;
  v27 = a3;
  v9 = *(_QWORD *)(a1 + 360);
  v10 = 0LL;
  v11 = 0;
  v26 = 0LL;
  v23[0] = 0LL;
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
      v24 = *(_WORD *)(a2 + 16) - v14;
      v25 = *(_QWORD *)(a2 + 24) + v14;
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
  v26 = v17;
  v18 = (volatile signed __int32 *)NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(a3 + 96), *(_DWORD *)(a3 + 272));
  v23[0] = v18;
  if ( v11 )
    v20 = *v12;
  else
    v20 = 0LL;
  LOWORD(v19) = (*(_DWORD *)(v9 + 16) & 0x2000000) != 0 ? 3 : 1;
  v23[1] = (volatile signed __int32 *)TxfLogModifySecurityRecord(
                                        a1,
                                        v9,
                                        v19,
                                        a3,
                                        v10 & -(__int64)((*(_DWORD *)(v9 + 16) & 0x2000000) != 0),
                                        v28,
                                        *(_DWORD *)(a3 + 264),
                                        (__int64)v17,
                                        (__int64)v18,
                                        v20,
                                        0LL);
  TxfUpdateTxfDataAttributeMembers(a1, a3, v21, v22);
  NtfsDereferenceSharedSecurity(&v26);
  NtfsDereferenceSharedSecurity(v23);
}
