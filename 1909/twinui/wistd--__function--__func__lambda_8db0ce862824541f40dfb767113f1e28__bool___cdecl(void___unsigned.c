/*
 * XREFs of wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned___int64_void___unsigned___int64_unsigned_int)_::operator() @ 0x180071C80
 * Callers:
 *     <none>
 * Callees:
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x18001D7E4 (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x18001DA00 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x18002C710 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18008B4E0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 */

char __fastcall wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl_void___unsigned___int64_void___unsigned___int64_unsigned_int__::operator()(
        __int64 a1,
        void **a2,
        size_t *a3,
        void **a4,
        size_t *a5,
        unsigned int *a6)
{
  __int64 v7; // rdi
  void *v8; // r13
  size_t v9; // r15
  unsigned int v10; // r12d
  size_t v11; // r14
  char v12; // bl
  unsigned __int64 v14; // rdx
  void *v15; // rdx
  DirectUI *v16; // rcx
  DirectUI *v17; // rsi
  unsigned int v18; // [rsp+28h] [rbp-50h]
  void *v19[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v20; // [rsp+40h] [rbp-38h]
  void *v21; // [rsp+A8h] [rbp+30h]

  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16) )
    goto LABEL_3;
  v7 = *(_QWORD *)(a1 + 24);
  v8 = *a4;
  v9 = *a3;
  v10 = *a6;
  v18 = *a6;
  v11 = *a5;
  v21 = *a2;
  v12 = 0;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v7,
         *a2,
         *a3,
         *a4,
         *a5,
         v18) )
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
    *(_OWORD *)v19 = 0LL;
    v20 = 0LL;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v19, v14 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        (wil::details_abi::RawUsageIndex *)v7,
        (char *)v19[0],
        0LL,
        (const char *)(v20 - (unsigned __int64)v19[0]));
      v16 = *(DirectUI **)(v7 + 48);
      v17 = 0LL;
      *(_QWORD *)(v7 + 48) = *((_QWORD *)&v20 + 1);
      if ( v16 )
        DirectUI::HFree(v16, v15);
      *(_BYTE *)(v7 + 58) = 1;
    }
    else
    {
      v17 = (DirectUI *)*((_QWORD *)&v20 + 1);
    }
    if ( v17 )
      DirectUI::HFree(v17, v15);
  }
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v7,
         v21,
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
