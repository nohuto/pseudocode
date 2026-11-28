/*
 * XREFs of wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned___int64_void___unsigned___int64_unsigned_int)_::operator() @ 0x180001AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x180001970 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x180002480 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180015174 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18001B408 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 */

bool __fastcall wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl_void___unsigned___int64_void___unsigned___int64_unsigned_int__::operator()(
        __int64 a1,
        void **a2,
        unsigned __int64 *a3,
        void **a4,
        size_t *a5,
        unsigned int *a6)
{
  __int64 v7; // rdi
  void *v8; // r15
  unsigned __int64 v9; // rbp
  unsigned int v10; // r14d
  void *v11; // r12
  size_t v12; // rsi
  bool result; // al
  unsigned __int64 v14; // rdx
  void *v15; // rcx
  void *v16[2]; // [rsp+30h] [rbp-38h] BYREF
  void *v17[2]; // [rsp+40h] [rbp-28h]

  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16) )
    goto LABEL_3;
  v7 = *(_QWORD *)(a1 + 24);
  v8 = *a4;
  v9 = *a3;
  v10 = *a6;
  v11 = *a2;
  v12 = *a5;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v7,
         *a2,
         *a3,
         *a4,
         *a5,
         *a6) )
  {
    goto LABEL_3;
  }
  v14 = v12 + v9 + 32;
  if ( *(_QWORD *)(v7 + 24) )
  {
    if ( *(_BYTE *)(v7 + 58) )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)(v7 + 24), v14);
  }
  else
  {
    *(_OWORD *)v16 = 0LL;
    *(_OWORD *)v17 = 0LL;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v16, v14 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        (wil::details_abi::RawUsageIndex *)v7,
        (char *)v16[0],
        0LL,
        (const char *)((char *)v17[0] - (char *)v16[0]));
      v15 = *(void **)(v7 + 48);
      *(void **)(v7 + 48) = v17[1];
      if ( v15 )
        MemoryFree(v15);
      *(_BYTE *)(v7 + 58) = 1;
    }
    else if ( v17[1] )
    {
      MemoryFree(v17[1]);
    }
  }
  result = wil::details_abi::RawUsageIndex::RecordUsageInternal(
             (wil::details_abi::RawUsageIndex *)v7,
             v11,
             v9,
             v8,
             v12,
             v10);
  if ( result )
  {
LABEL_3:
    ++**(_QWORD **)(a1 + 8);
    return 1;
  }
  return result;
}
