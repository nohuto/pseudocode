/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180014318
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x180014954 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x18000D788 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x1800144D4 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800146E8 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x1800147F0 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x180014810 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x180014A90 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800C7AE0 (_alloca_probe.c)
 */

void __fastcall wil::details_abi::RecordWnfUsageIndex(
        const __WIL__WNF_STATE_NAME *states,
        unsigned __int64 count,
        wil::details_abi::RawUsageIndex *usage,
        const __WIL__WNF_TYPE_ID *a4)
{
  unsigned __int64 v4; // rsi
  const __WIL__WNF_STATE_NAME *v5; // r15
  const __WIL__WNF_STATE_NAME *v7; // rdi
  const __WIL__WNF_TYPE_ID *v8; // rdx
  const void *v9; // r8
  int v10; // ebx
  unsigned int v11; // eax
  bool v12; // bl
  void *value; // rcx
  int updated; // eax
  void *v15; // rcx
  const void *valueSize; // [rsp+20h] [rbp-E0h]
  const void *valueSizea; // [rsp+20h] [rbp-E0h]
  wil::details_abi::CountSize valueCountSize; // [rsp+28h] [rbp-D8h]
  unsigned int TypeId; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int BufferSize; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v21; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+58h] [rbp-A8h]
  wil::details_abi::RawUsageIndex *v24; // [rsp+68h] [rbp-98h]
  wil::details_abi::RawUsageIndex v25; // [rsp+70h] [rbp-90h] BYREF
  wistd::function<bool __cdecl(void *,unsigned __int64,void *,unsigned __int64,unsigned int)> v26; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE StateName[4096]; // [rsp+130h] [rbp+30h] BYREF

  v4 = 0LL;
  v5 = &states[count];
  v22 = 0LL;
  v7 = states;
  while ( 1 )
  {
    LOBYTE(a4) = usage->c_indexCountSize[0];
    LOBYTE(valueCountSize) = usage->c_valueCountSize[0];
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      &v25,
      usage->c_usageDataVersion,
      usage->c_indexSize,
      (wil::details_abi::CountSize)a4,
      usage->c_valueSize,
      valueCountSize);
    TypeId = 4096;
    v10 = wil_details_NtQueryWnfStateData(v7, v8, v9, &BufferSize, StateName, &TypeId);
    wil::details::NtStatusToHr(v10);
    if ( v10 )
    {
      v11 = 0;
      BufferSize = 0;
      TypeId = 0;
    }
    else
    {
      v11 = TypeId;
    }
    wil::details_abi::RawUsageIndex::SetBuffer(&v25, StateName, v11, 0x1000uLL);
    if ( v25.m_sourceNewer )
      break;
    v21 = 0LL;
    *(_QWORD *)&v23 = &v21;
    *((_QWORD *)&v23 + 1) = &v22;
    v24 = &v25;
    v26.__buf_.__align = (unsigned __int64)&ShadingEngine::t_currentInstance;
    v26.__f_ = (wistd::__function::__base<bool __cdecl(void *,unsigned __int64,void *,unsigned __int64,unsigned int)> *)&v26.__buf_;
    *(_OWORD *)&v26.__buf_.__data[8] = v23;
    *(_QWORD *)&v26.__buf_.__data[24] = &v25;
    v12 = wil::details_abi::RawUsageIndex::Iterate(usage, &v26);
    if ( v25.m_isDirty )
    {
      updated = wil_details_NtUpdateWnfStateData(
                  v7,
                  v25.m_buffer.buffer,
                  LODWORD(v25.m_buffer.bufferEnd) - LODWORD(v25.m_buffer.buffer),
                  a4,
                  valueSize,
                  BufferSize,
                  1u);
      if ( updated == -1073741823 )
      {
        ++v4;
        v12 = 0;
        goto LABEL_7;
      }
      if ( updated )
        wil_details_NtUpdateWnfStateData(
          v7,
          v25.m_buffer.buffer,
          LODWORD(v25.m_buffer.bufferEnd) - LODWORD(v25.m_buffer.buffer),
          a4,
          valueSizea,
          0,
          0);
    }
    ++v7;
    v22 = v21;
LABEL_7:
    value = v25.m_buffer.allocation.__ptr_.__value_;
    v25.m_buffer.allocation.__ptr_.__value_ = 0LL;
    if ( value )
      DirectUI::HFree(value);
    if ( v12 || v7 >= v5 || v4 >= 0x32 )
      return;
  }
  v15 = v25.m_buffer.allocation.__ptr_.__value_;
  v25.m_buffer.allocation.__ptr_.__value_ = 0LL;
  if ( v15 )
    DirectUI::HFree(v15);
}
