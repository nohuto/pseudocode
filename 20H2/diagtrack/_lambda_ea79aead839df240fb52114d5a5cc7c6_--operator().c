/*
 * XREFs of _lambda_ea79aead839df240fb52114d5a5cc7c6_::operator() @ 0x18002A344
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180089BE0 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@Z @ 0x18002CA60 (--$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@-$basic_string@_WU-$c.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180058BF8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180058BF8.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A09E0 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800BE7E0 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x18013AB68 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=4
_BYTE *__fastcall lambda_ea79aead839df240fb52114d5a5cc7c6_::operator()(__int64 a1, _OWORD *a2, char a3, __int64 a4)
{
  void *v7; // r13
  const wchar_t *v8; // r14
  unsigned __int64 v9; // rbx
  size_t v10; // rbx
  __int64 v11; // r15
  __int64 v12; // rcx
  char *v13; // rdi
  size_t v14; // rbx
  __int64 v15; // rcx
  unsigned __int64 v16; // xmm1_8
  unsigned __int64 v17; // xmm0_8
  __int64 v18; // rdx
  unsigned __int64 v19; // rdi
  void **v20; // rbx
  void **v21; // rax
  const struct std::nothrow_t *v22; // rdx
  void *v23; // rcx
  wchar_t *v24; // rdx
  _BYTE *result; // rax
  void *v26; // rdi
  const wchar_t *v27; // rdx
  _QWORD *v28; // rax
  void *v29; // rcx
  void *Src[2]; // [rsp+30h] [rbp-39h] BYREF
  int v31; // [rsp+40h] [rbp-29h]
  __int128 v32; // [rsp+48h] [rbp-21h] BYREF
  __m128i v33; // [rsp+58h] [rbp-11h]
  void *v34[2]; // [rsp+68h] [rbp-1h] BYREF
  __m128i v35; // [rsp+78h] [rbp+Fh]

  v31 = 0;
  if ( !**(_BYTE **)(a1 + 8) )
    Microsoft::Diagnostics::WideStringStream::operator<<(*(void **)a1, L",");
  if ( *(_BYTE *)(a1 + 16) )
  {
    v24 = L"s:";
    if ( !a3 )
      v24 = L"x:";
    Microsoft::Diagnostics::WideStringStream::operator<<(*(void **)a1, v24);
  }
  else if ( *(_BYTE *)(a1 + 17) )
  {
    gslp::container_to_bytes<std::wstring_view>(Src, a2);
    PiiHash(*(unsigned int *)(a1 + 20), Src);
    v26 = *(void **)a1;
    std::_Integral_to_string<wchar_t,unsigned __int64>(v34);
    v27 = L"sd:";
    if ( !a3 )
      v27 = L"d:";
    v28 = (_QWORD *)std::operator+<wchar_t>(&v32, v27, v34);
    v29 = (void *)v28[2];
    if ( v28[3] >= 8uLL )
      v28 = (_QWORD *)*v28;
    Src[0] = v28;
    Src[1] = v29;
    Microsoft::Diagnostics::WideStringStream::AppendString(v26);
    std::wstring::_Tidy_deallocate(&v32);
    std::wstring::_Tidy_deallocate(v34);
  }
  else
  {
    v7 = *(void **)a1;
    v8 = L"s:";
    if ( !a3 )
      v8 = L"x:";
    v33.m128i_i64[0] = 0LL;
    v33.m128i_i64[1] = 7LL;
    LOWORD(v32) = 0;
    v9 = -1LL;
    do
      ++v9;
    while ( v8[v9] );
    if ( v9 > 7 )
    {
      v11 = 0x7FFFFFFFFFFFFFFELL;
      if ( v9 > 0x7FFFFFFFFFFFFFFELL )
        std::string::_Xlen(a1, a2, -1LL, a4);
      if ( (v9 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v11 = v9 | 7;
        if ( (v9 | 7) < 0xA )
          v11 = 10LL;
      }
      v12 = 2 * (v11 + 1);
      if ( (unsigned __int64)(v11 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        v12 = -1LL;
      v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
      v33.m128i_i64[0] = v9;
      v33.m128i_i64[1] = v11;
      v14 = 2 * v9;
      memcpy_0(v13, v8, v14);
      *(_WORD *)&v13[v14] = 0;
      *(_QWORD *)&v32 = v13;
    }
    else
    {
      v33.m128i_i64[0] = v9;
      v10 = 2 * v9;
      memmove_0(&v32, v8, v10);
      *(_WORD *)((char *)&v32 + v10) = 0;
    }
    *(_OWORD *)v34 = v32;
    v35 = v33;
    v33.m128i_i64[0] = 0LL;
    v33.m128i_i64[1] = 7LL;
    LOWORD(v32) = 0;
    v31 = 2;
    *(_OWORD *)Src = *a2;
    v15 = v35.m128i_i64[0];
    v16 = _mm_srli_si128(v35, 8).m128i_u64[0];
    v17 = _mm_srli_si128(*(__m128i *)Src, 8).m128i_u64[0];
    v18 = v17;
    if ( v17 > v16 - v35.m128i_i64[0] )
      goto LABEL_28;
    v19 = v35.m128i_i64[0] + v17;
    v35.m128i_i64[0] += v17;
    v20 = v34;
    if ( v16 >= 8 )
      v20 = (void **)v34[0];
    memmove_0((char *)v20 + 2 * v15, Src[0], 2 * v17);
    *((_WORD *)v20 + v19) = 0;
    while ( 1 )
    {
      v21 = v34;
      if ( v35.m128i_i64[1] >= 8uLL )
        v21 = (void **)v34[0];
      Src[0] = v21;
      Src[1] = (void *)v35.m128i_i64[0];
      Microsoft::Diagnostics::WideStringStream::AppendString(v7);
      if ( v35.m128i_i64[1] < 8uLL )
        break;
      v22 = (const struct std::nothrow_t *)(2 * v35.m128i_i64[1] + 2);
      v23 = v34[0];
      if ( (unsigned __int64)v22 < 0x1000
        || (v22 = (const struct std::nothrow_t *)(2 * v35.m128i_i64[1] + 41),
            v23 = (void *)*((_QWORD *)v34[0] - 1),
            (unsigned __int64)((char *)v34[0] - (char *)v23 - 8) <= 0x1F) )
      {
        operator delete(v23, v22);
        break;
      }
      _o__invalid_parameter_noinfo_noreturn(v23, v22);
LABEL_28:
      std::wstring::_Reallocate_grow_by<_lambda_1dfe18491bcca09701d8ccb01d0b0af4_,wchar_t const *,unsigned __int64>(
        v34,
        v18);
    }
  }
  result = *(_BYTE **)(a1 + 8);
  *result = 0;
  return result;
}
