/*
 * XREFs of ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x18011E808
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x18011E968 (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18001D2D4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18001D2F8 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18001DA00 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008B4E0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18011EAA4 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z @ 0x18011EEFC (-Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z.c)
 */

bool __fastcall wil::details_abi::FeatureStateData::RecordFeatureError(
        RTL_SRWLOCK *this,
        int a2,
        const struct FEATURE_ERROR *a3)
{
  _BYTE *v4; // rdi
  _BYTE *v7; // rsi
  DirectUI *v8; // rbx
  _QWORD *v9; // r14
  void *v10; // rdx
  bool v11; // di
  unsigned __int64 v13; // [rsp+30h] [rbp-D0h] BYREF
  int v14; // [rsp+38h] [rbp-C8h] BYREF
  void *v15; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v16; // [rsp+48h] [rbp-B8h]
  _QWORD *v17; // [rsp+50h] [rbp-B0h]
  DirectUI *v18; // [rsp+58h] [rbp-A8h]
  RTL_SRWLOCK *v19[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[256]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v21[8]; // [rsp+170h] [rbp+70h] BYREF

  v4 = v20;
  v15 = v20;
  v7 = v20;
  v8 = 0LL;
  v16 = v20;
  v13 = 0LL;
  v9 = v21;
  v17 = v21;
  v18 = 0LL;
  if ( !wil::details_abi::SerializedFailure::Serialize(a3, &v13, v20, 0x100uLL) )
  {
    if ( !wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&v15, v13)
      || (v4 = v15, v9 = v17, !wil::details_abi::SerializedFailure::Serialize(a3, &v13, v15, (char *)v17 - (_BYTE *)v15)) )
    {
      v8 = v18;
      v11 = 0;
      goto LABEL_8;
    }
    v8 = v18;
    v7 = v16;
  }
  if ( &v4[v13] <= (_BYTE *)v9 )
    v7 = &v4[v13];
  wil::srwlock::lock_exclusive(this, v19);
  v14 = a2;
  v11 = wil::details_abi::RawUsageIndex::RecordUsage(
          (wil::details_abi::RawUsageIndex *)&this[17],
          &v14,
          4uLL,
          v4,
          v7 - v4,
          1u);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v19);
LABEL_8:
  if ( v8 )
    DirectUI::HFree(v8, v10);
  return v11;
}
