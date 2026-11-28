/*
 * XREFs of ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x180105114
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x180105038 (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004902C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800B4A24 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1800B52CC (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z @ 0x180105230 (-Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

char __fastcall wil::details_abi::FeatureStateData::RecordFeatureError(
        PSRWLOCK SRWLock,
        int a2,
        const struct FEATURE_ERROR *a3)
{
  _BYTE *v4; // rdi
  _BYTE *v7; // rsi
  DirectUI *v8; // rbx
  _QWORD *v9; // r14
  void *v10; // rdx
  char v11; // di
  void *v13; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE *v14; // [rsp+38h] [rbp-C8h]
  _QWORD *v15; // [rsp+40h] [rbp-C0h]
  DirectUI *v16; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v19[256]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v20[8]; // [rsp+160h] [rbp+60h] BYREF

  v4 = v19;
  v13 = v19;
  v7 = v19;
  v8 = 0LL;
  v14 = v19;
  v17 = 0LL;
  v9 = v20;
  v15 = v20;
  v16 = 0LL;
  if ( !wil::details_abi::SerializedFailure::Serialize(a3, &v17, v19, 0x100uLL) )
  {
    if ( !wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&v13, v17)
      || (v4 = v13, v9 = v15, !wil::details_abi::SerializedFailure::Serialize(a3, &v17, v13, (char *)v15 - (_BYTE *)v13)) )
    {
      v8 = v16;
      v11 = 0;
      goto LABEL_6;
    }
    v8 = v16;
    v7 = v14;
  }
  if ( &v4[v17] <= (_BYTE *)v9 )
    v7 = &v4[v17];
  AcquireSRWLockExclusive(SRWLock);
  v18 = a2;
  v11 = wil::details_abi::RawUsageIndex::RecordUsage(
          (wil::details_abi::RawUsageIndex *)&SRWLock[17],
          (unsigned __int64)&v18,
          4uLL,
          v4,
          v7 - v4,
          1u);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
LABEL_6:
  if ( v8 )
    DirectUI::HFree(v8, v10);
  return v11;
}
