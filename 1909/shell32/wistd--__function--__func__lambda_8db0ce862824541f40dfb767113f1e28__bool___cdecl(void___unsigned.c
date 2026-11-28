/*
 * XREFs of wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl(void___unsigned___int64_void___unsigned___int64_unsigned_int)_::operator() @ 0x1800A7710
 * Callers:
 *     <none>
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18004902C (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z @ 0x1800A7E70 (-RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z.c)
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z @ 0x1800B4A24 (-ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z.c)
 *     ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z @ 0x1800B4B5C (-SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

char __fastcall wistd::__function::__func__lambda_8db0ce862824541f40dfb767113f1e28__bool___cdecl_void___unsigned___int64_void___unsigned___int64_unsigned_int__::operator()(
        __int64 a1,
        void **a2,
        unsigned __int64 *a3,
        void **a4,
        unsigned __int64 *a5,
        unsigned int *a6)
{
  unsigned int v7; // r12d
  __int64 v8; // rdi
  void *v9; // r13
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // r14
  char v12; // bl
  unsigned __int64 v14; // rdx
  void *v15; // rdx
  DirectUI *v16; // rcx
  DirectUI *v17; // rsi
  void *v18; // [rsp+30h] [rbp-78h]
  void *v19[2]; // [rsp+38h] [rbp-70h] BYREF
  __int128 v20; // [rsp+48h] [rbp-60h]

  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16) )
    goto LABEL_3;
  v7 = *a6;
  v8 = *(_QWORD *)(a1 + 24);
  v9 = *a4;
  v10 = *a3;
  v11 = *a5;
  v18 = *a2;
  v12 = 0;
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v8,
         *a2,
         *a3,
         *a4,
         *a5,
         *a6) )
  {
    goto LABEL_3;
  }
  v14 = v10 + v11 + 32;
  if ( *(_QWORD *)(v8 + 24) )
  {
    if ( *(_BYTE *)(v8 + 58) )
      wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)(v8 + 24), v14);
  }
  else
  {
    *(_OWORD *)v19 = 0LL;
    v20 = 0LL;
    if ( wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)v19, v14 + 10) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(
        (wil::details_abi::RawUsageIndex *)v8,
        v19[0],
        0LL,
        v20 - (unsigned __int64)v19[0]);
      v16 = *(DirectUI **)(v8 + 48);
      v17 = 0LL;
      *(_QWORD *)(v8 + 48) = *((_QWORD *)&v20 + 1);
      if ( v16 )
        DirectUI::HFree(v16, v15);
      *(_BYTE *)(v8 + 58) = 1;
    }
    else
    {
      v17 = (DirectUI *)*((_QWORD *)&v20 + 1);
    }
    if ( v17 )
      DirectUI::HFree(v17, v15);
  }
  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(
         (wil::details_abi::RawUsageIndex *)v8,
         v18,
         v10,
         v9,
         v11,
         v7) )
  {
LABEL_3:
    v12 = 1;
    ++**(_QWORD **)(a1 + 8);
  }
  return v12;
}
