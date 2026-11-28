/*
 * XREFs of wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned___int64_void___unsigned___int64_unsigned_int)_::operator() @ 0x1400161E0
 * Callers:
 *     <none>
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002FC0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x140014150 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1400162B0 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x140016E90 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 */

char __fastcall wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl_void___unsigned___int64_void___unsigned___int64_unsigned_int__::operator()(
        __int64 a1,
        void **a2,
        size_t *a3,
        void **a4,
        unsigned __int64 *a5,
        unsigned int *Buf1)
{
  __int64 v7; // rdi
  void *v8; // r13
  size_t v9; // r15
  unsigned int v10; // r12d
  unsigned __int64 v11; // r14
  char v12; // bl
  unsigned __int64 v14; // rdx
  void *v15; // rcx
  void *v16; // rsi
  unsigned int v17; // [rsp+28h] [rbp-50h]
  void *v18[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v19; // [rsp+40h] [rbp-38h]
  void *Buf1a; // [rsp+A8h] [rbp+30h]

  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16) )
    goto LABEL_3;
  v7 = *(_QWORD *)(a1 + 24);
  v8 = *a4;
  v9 = *a3;
  v10 = *Buf1;
  v17 = *Buf1;
  v11 = *a5;
  Buf1a = *a2;
  v12 = 0;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v7,
         *a2,
         *a3,
         *a4,
         *a5,
         v17) )
  {
    goto LABEL_3;
  }
  v14 = v9 + v11 + 32;
  if ( *(_QWORD *)(v7 + 24) )
  {
    if ( *(_BYTE *)(v7 + 58) )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)(v7 + 24), v14);
  }
  else
  {
    *(_OWORD *)v18 = 0LL;
    v19 = 0LL;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v18, v14 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        (wil::details_abi::RawUsageIndex *)v7,
        v18[0],
        0LL,
        v19 - (unsigned __int64)v18[0]);
      v15 = *(void **)(v7 + 48);
      v16 = 0LL;
      *(_QWORD *)(v7 + 48) = *((_QWORD *)&v19 + 1);
      if ( v15 )
        MemoryFree(v15);
      *(_BYTE *)(v7 + 58) = 1;
    }
    else
    {
      v16 = (void *)*((_QWORD *)&v19 + 1);
    }
    if ( v16 )
      MemoryFree(v16);
  }
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v7,
         Buf1a,
         v9,
         v8,
         v11,
         v10) )
  {
LABEL_3:
    v12 = 1;
    ++**(_QWORD **)(a1 + 8);
  }
  return v12;
}
