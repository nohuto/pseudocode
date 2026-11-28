/*
 * XREFs of wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned___int64_void___unsigned___int64_unsigned_int)_::operator() @ 0x18002AD50
 * Callers:
 *     <none>
 * Callees:
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800146E8 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18002B568 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x1800475D0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18007B180 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 */

char __fastcall wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl_void___unsigned___int64_void___unsigned___int64_unsigned_int__::operator()(
        void **<__arg_0>,
        unsigned int **<__arg_1>,
        void **<__arg_2>,
        void **<__arg_3>,
        unsigned int *<__arg_4>,
        unsigned int *a6)
{
  wil::details_abi::RawUsageIndex *v7; // rdi
  void *v8; // r13
  unsigned __int64 v9; // r15
  unsigned int v10; // r12d
  unsigned __int64 valueSize; // r14
  char v12; // bl
  unsigned __int64 v14; // rdx
  void *value; // rcx
  void *v16; // rsi
  unsigned int addend; // [rsp+28h] [rbp-50h]
  wil::details_abi::heap_buffer v18; // [rsp+30h] [rbp-48h] BYREF
  unsigned int *v19; // [rsp+A8h] [rbp+30h]

  if ( *(_QWORD *)<__arg_0>[1] < *(_QWORD *)<__arg_0>[2] )
    goto LABEL_3;
  v7 = (wil::details_abi::RawUsageIndex *)<__arg_0>[3];
  v8 = *<__arg_3>;
  v9 = (unsigned __int64)*<__arg_2>;
  v10 = *a6;
  addend = *a6;
  valueSize = *(_QWORD *)<__arg_4>;
  v19 = *<__arg_1>;
  v12 = 0;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         v7,
         *<__arg_1>,
         (unsigned __int64)*<__arg_2>,
         *<__arg_3>,
         *(_QWORD *)<__arg_4>,
         addend) )
  {
    goto LABEL_3;
  }
  v14 = v9 + valueSize + 32;
  if ( v7->m_buffer.buffer )
  {
    if ( v7->m_allowGrowth )
      wil::details_abi::heap_buffer::ensure(&v7->m_buffer, v14);
  }
  else
  {
    memset(&v18, 0, sizeof(v18));
    if ( wil::details_abi::heap_buffer::ensure(&v18, v14 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(v7, v18.buffer, 0LL, v18.bufferAllocEnd - v18.buffer);
      value = v7->m_buffer.allocation.__ptr_.__value_;
      v16 = 0LL;
      v7->m_buffer.allocation.__ptr_.__value_ = v18.allocation.__ptr_.__value_;
      if ( value )
        DirectUI::HFree(value);
      v7->m_allowGrowth = 1;
    }
    else
    {
      v16 = v18.allocation.__ptr_.__value_;
    }
    if ( v16 )
      DirectUI::HFree(v16);
  }
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(v7, v19, v9, v8, valueSize, v10) )
  {
LABEL_3:
    v12 = 1;
    ++*(_QWORD *)<__arg_0>[1];
  }
  return v12;
}
