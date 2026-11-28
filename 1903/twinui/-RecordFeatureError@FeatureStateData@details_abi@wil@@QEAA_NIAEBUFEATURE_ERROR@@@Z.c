/*
 * XREFs of ?RecordFeatureError@FeatureStateData@details_abi@wil@@QEAA_NIAEBUFEATURE_ERROR@@@Z @ 0x18011D9F8
 * Callers:
 *     ?RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z @ 0x18011DB58 (-RecordFeatureError@FeatureStateManager@details@wil@@QEAAXIAEBUFEATURE_ERROR@@@Z.c)
 * Callees:
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18002B568 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003E248 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18007E874 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z @ 0x18011DC94 (-RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z.c)
 *     ?Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z @ 0x18011E0DC (-Serialize@SerializedFailure@details_abi@wil@@SA_NAEBUFEATURE_ERROR@@PEA_KPEAX_K@Z.c)
 */

bool __fastcall wil::details_abi::FeatureStateData::RecordFeatureError(
        wil::details_abi::FeatureStateData *this,
        unsigned int featureId,
        const FEATURE_ERROR *failure)
{
  unsigned __int8 *v4; // rdi
  unsigned __int8 *bufferEnd; // rsi
  void *value; // rbx
  unsigned __int8 *bufferAllocEnd; // r14
  bool v10; // di
  unsigned __int64 required; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int indexData; // [rsp+38h] [rbp-C8h] BYREF
  wil::details_abi::heap_buffer buffer; // [rsp+40h] [rbp-C0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int8 bufferStack[256]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v17[8]; // [rsp+170h] [rbp+70h] BYREF

  v4 = bufferStack;
  buffer.buffer = bufferStack;
  bufferEnd = bufferStack;
  value = 0LL;
  buffer.bufferEnd = bufferStack;
  required = 0LL;
  bufferAllocEnd = (unsigned __int8 *)v17;
  buffer.bufferAllocEnd = (unsigned __int8 *)v17;
  buffer.allocation.__ptr_.__value_ = 0LL;
  if ( !wil::details_abi::SerializedFailure::Serialize(failure, &required, bufferStack, 0x100uLL) )
  {
    if ( !wil::details_abi::heap_buffer::ensure(&buffer, required)
      || (v4 = buffer.buffer,
          bufferAllocEnd = buffer.bufferAllocEnd,
          !wil::details_abi::SerializedFailure::Serialize(
             failure,
             &required,
             buffer.buffer,
             buffer.bufferAllocEnd - buffer.buffer)) )
    {
      value = buffer.allocation.__ptr_.__value_;
      v10 = 0;
      goto LABEL_8;
    }
    value = buffer.allocation.__ptr_.__value_;
    bufferEnd = buffer.bufferEnd;
  }
  if ( &v4[required] <= bufferAllocEnd )
    bufferEnd = &v4[required];
  wil::srwlock::lock_exclusive(&this->m_lock, &lock);
  indexData = featureId;
  v10 = wil::details_abi::RawUsageIndex::RecordUsage(&this->m_usage.error, &indexData, 4uLL, v4, bufferEnd - v4, 1u);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock((CAutoSRWExclusiveLock *)&lock);
LABEL_8:
  if ( value )
    DirectUI::HFree(value);
  return v10;
}
