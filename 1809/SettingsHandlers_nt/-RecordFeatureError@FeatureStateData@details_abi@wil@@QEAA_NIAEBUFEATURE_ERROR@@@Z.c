/*
 * XREFs of ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x1800BBC98
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x1800BBDF8 (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180013060 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18001E540 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x1800910F8 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x1800BC16C (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z @ 0x1800BCC78 (-Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800BE954 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

bool __fastcall wil::details_abi::FeatureStateData::RecordFeatureError(
        RTL_SRWLOCK *this,
        int a2,
        const struct FEATURE_ERROR *a3)
{
  _BYTE *v4; // rdi
  _BYTE *v7; // rsi
  void *v8; // rbx
  _QWORD *v9; // r14
  bool v10; // di
  unsigned __int64 v12; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  void *v14; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v15; // [rsp+48h] [rbp-B8h]
  _QWORD *v16; // [rsp+50h] [rbp-B0h]
  void *v17; // [rsp+58h] [rbp-A8h]
  RTL_SRWLOCK *v18[2]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v19[256]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v20[8]; // [rsp+170h] [rbp+70h] BYREF

  v4 = v19;
  v14 = v19;
  v7 = v19;
  v8 = 0LL;
  v15 = v19;
  v12 = 0LL;
  v9 = v20;
  v16 = v20;
  v17 = 0LL;
  if ( !wil::details_abi::SerializedFailure::Serialize(a3, &v12, v19, 0x100uLL) )
  {
    if ( !wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&v14, v12)
      || (v4 = v14, v9 = v16, !wil::details_abi::SerializedFailure::Serialize(a3, &v12, v14, (char *)v16 - (_BYTE *)v14)) )
    {
      v8 = v17;
      v10 = 0;
      goto LABEL_8;
    }
    v8 = v17;
    v7 = v15;
  }
  if ( &v4[v12] <= (_BYTE *)v9 )
    v7 = &v4[v12];
  wil::srwlock::lock_exclusive(this, v18);
  v13 = a2;
  v10 = wil::details_abi::RawUsageIndex::RecordUsage(
          (wil::details_abi::RawUsageIndex *)&this[17],
          &v13,
          4uLL,
          v4,
          v7 - v4,
          1u);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(v18);
LABEL_8:
  if ( v8 )
    MemoryFree(v8);
  return v10;
}
