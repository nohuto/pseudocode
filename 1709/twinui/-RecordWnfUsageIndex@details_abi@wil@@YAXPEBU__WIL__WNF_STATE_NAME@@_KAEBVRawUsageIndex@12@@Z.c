/*
 * XREFs of ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x1800633A8
 * Callers:
 *     ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ @ 0x180062CD4 (-Record@UsageIndexes@details_abi@wil@@QEAAXXZ.c)
 * Callees:
 *     ?Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV?$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z @ 0x18003CCE8 (-Iterate@RawUsageIndex@details_abi@wil@@QEBA_NV-$function@$$A6A_NPEAX_K01I@Z@wistd@@@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18003D3B0 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ??0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z @ 0x18003D574 (--0RawUsageIndex@details_abi@wil@@QEAA@GGW4CountSize@12@G0@Z.c)
 *     ?NtStatusToHr@details@wil@@YAJJ@Z @ 0x180063674 (-NtStatusToHr@details@wil@@YAJJ@Z.c)
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x18006368C (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800AE688 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800FCAB0 (_alloca_probe.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x180176B54 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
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
  char v12; // bl
  int updated; // eax
  const void *valueSize; // [rsp+20h] [rbp-E0h]
  const void *valueSizea; // [rsp+20h] [rbp-E0h]
  wil::details_abi::CountSize valueCountSize; // [rsp+28h] [rbp-D8h]
  unsigned int TypeId; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int BufferSize; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v21; // [rsp+58h] [rbp-A8h]
  wil::details_abi::RawUsageIndex *v22; // [rsp+68h] [rbp-98h]
  wil::details_abi::RawUsageIndex v23; // [rsp+70h] [rbp-90h] BYREF
  wistd::function<bool __cdecl(void *,unsigned __int64,void *,unsigned __int64,unsigned int)> v24; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int8 StateName[4096]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = &states[count];
  v20 = 0LL;
  v7 = states;
  while ( 1 )
  {
    LOBYTE(a4) = usage->c_indexCountSize[0];
    LOBYTE(valueCountSize) = usage->c_valueCountSize[0];
    wil::details_abi::RawUsageIndex::RawUsageIndex(
      &v23,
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
    wil::details_abi::RawUsageIndex::SetBuffer(&v23, StateName, v11, 0x1000uLL);
    if ( v23.m_sourceNewer )
      break;
    v19 = 0LL;
    *(_QWORD *)&v21 = &v19;
    *((_QWORD *)&v21 + 1) = &v20;
    v22 = &v23;
    v24._Space._Pfn[0] = (void (__fastcall *)())wistd::_Func_impl_wistd::_Callable_obj__lambda_2f784ef15c303f2c8d3bec493a729414__0__wistd::details::function_allocator_wistd::_Func_class_bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil____bool_void_____ptr64_unsigned___int64_void_____ptr64_unsigned___int64_unsigned_int_wistd::_Nil_wistd::_Nil_::_vftable_;
    v24._Impl = (wistd::_Func_base<bool,void *,unsigned __int64,void *,unsigned __int64,unsigned int,wistd::_Nil,wistd::_Nil> *)&v24;
    *(_OWORD *)&v24._Space._Buffer[8] = v21;
    *(_QWORD *)&v24._Space._Buffer[24] = &v23;
    v12 = wil::details_abi::RawUsageIndex::Iterate(usage, &v24);
    if ( v23.m_isDirty )
    {
      updated = wil_details_NtUpdateWnfStateData(
                  v7,
                  v23.m_buffer.buffer,
                  LODWORD(v23.m_buffer.bufferEnd) - LODWORD(v23.m_buffer.buffer),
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
          v23.m_buffer.buffer,
          LODWORD(v23.m_buffer.bufferEnd) - LODWORD(v23.m_buffer.buffer),
          a4,
          valueSizea,
          0,
          0);
    }
    ++v7;
    v20 = v19;
LABEL_7:
    if ( v23.m_buffer.allocation._Myptr )
      DirectUI::HFree(v23.m_buffer.allocation._Myptr);
    if ( v12 || v7 >= v5 || v4 >= 0x32 )
      return;
  }
  if ( v23.m_buffer.allocation._Myptr )
    DirectUI::HFree(v23.m_buffer.allocation._Myptr);
}
