/*
 * XREFs of _lambda_ea79aead839df240fb52114d5a5cc7c6_::operator() @ 0x180063BBC
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800499B0 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_W$$QEAV10@@Z @ 0x180025124 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180025124.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x180052480 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@Z @ 0x180062C50 (--$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@-$basic_string@_WU-$c.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800E74B0 (--$container_to_bytes@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@gslp@@YA-AV-$span@$$C.c)
 *     ?PiiHash@@YA_K_KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x180147268 (-PiiHash@@YA_K_KV-$span@$$CBW4byte@gsl@@$0-0@gsl@@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180171FD8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=4
_BYTE *__fastcall lambda_ea79aead839df240fb52114d5a5cc7c6_::operator()(__int64 a1, _OWORD *a2, char a3)
{
  unsigned __int64 *v6; // r13
  const wchar_t *v7; // r14
  unsigned __int64 v8; // rbx
  size_t v9; // rbx
  __int64 v10; // r15
  size_t v11; // rcx
  _QWORD *v12; // rdi
  size_t v13; // rbx
  __int64 v14; // rcx
  unsigned __int64 v15; // xmm1_8
  __int64 v16; // r8
  unsigned __int64 v17; // xmm0_8
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdi
  void **v20; // rbx
  void **v21; // rax
  const struct std::nothrow_t *v22; // rdx
  void *v23; // rcx
  wchar_t *v24; // rdx
  _BYTE *result; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 *v27; // rdi
  const wchar_t *v28; // rdx
  _QWORD *v29; // rax
  void *v30; // rcx
  void *Src[2]; // [rsp+30h] [rbp-39h] BYREF
  int v32; // [rsp+40h] [rbp-29h]
  __int128 v33; // [rsp+48h] [rbp-21h] BYREF
  __m128i v34; // [rsp+58h] [rbp-11h]
  void *v35[2]; // [rsp+68h] [rbp-1h] BYREF
  __m128i v36; // [rsp+78h] [rbp+Fh]

  v32 = 0;
  if ( !**(_BYTE **)(a1 + 8) )
    Microsoft::Diagnostics::WideStringStream::operator<<(*(unsigned __int64 **)a1, L",");
  if ( *(_BYTE *)(a1 + 16) )
  {
    v24 = L"s:";
    if ( !a3 )
      v24 = L"x:";
    Microsoft::Diagnostics::WideStringStream::operator<<(*(unsigned __int64 **)a1, v24);
  }
  else if ( *(_BYTE *)(a1 + 17) )
  {
    gslp::container_to_bytes<std::wstring_view>(Src, a2);
    v26 = PiiHash(*(unsigned int *)(a1 + 20), Src);
    v27 = *(unsigned __int64 **)a1;
    std::_Integral_to_string<wchar_t,unsigned __int64>((char *)v35, v26);
    v28 = L"sd:";
    if ( !a3 )
      v28 = L"d:";
    v29 = (_QWORD *)std::operator+<wchar_t>((__int64)&v33, (__int64)v28, v35);
    v30 = (void *)v29[2];
    if ( v29[3] >= 8uLL )
      v29 = (_QWORD *)*v29;
    Src[0] = v29;
    Src[1] = v30;
    Microsoft::Diagnostics::WideStringStream::AppendString(v27);
    std::wstring::_Tidy_deallocate(&v33);
    std::wstring::_Tidy_deallocate(v35);
  }
  else
  {
    v6 = *(unsigned __int64 **)a1;
    v7 = L"s:";
    if ( !a3 )
      v7 = L"x:";
    v34.m128i_i64[0] = 0LL;
    v34.m128i_i64[1] = 7LL;
    LOWORD(v33) = 0;
    v8 = -1LL;
    do
      ++v8;
    while ( v7[v8] );
    if ( v8 > 7 )
    {
      v10 = 0x7FFFFFFFFFFFFFFELL;
      if ( v8 > 0x7FFFFFFFFFFFFFFELL )
        std::string::_Xlen(a1);
      if ( (v8 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v10 = v8 | 7;
        if ( (v8 | 7) < 0xA )
          v10 = 10LL;
      }
      v11 = 2 * (v10 + 1);
      if ( (unsigned __int64)(v10 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        v11 = -1LL;
      v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(v11);
      v34.m128i_i64[0] = v8;
      v34.m128i_i64[1] = v10;
      v13 = 2 * v8;
      memcpy_0(v12, v7, v13);
      *(_WORD *)((char *)v12 + v13) = 0;
      *(_QWORD *)&v33 = v12;
    }
    else
    {
      v34.m128i_i64[0] = v8;
      v9 = 2 * v8;
      memmove_0(&v33, v7, v9);
      *(_WORD *)((char *)&v33 + v9) = 0;
    }
    *(_OWORD *)v35 = v33;
    v36 = v34;
    v34.m128i_i64[0] = 0LL;
    v34.m128i_i64[1] = 7LL;
    LOWORD(v33) = 0;
    v32 = 2;
    *(_OWORD *)Src = *a2;
    v14 = v36.m128i_i64[0];
    v15 = _mm_srli_si128(v36, 8).m128i_u64[0];
    v16 = v15;
    v17 = _mm_srli_si128(*(__m128i *)Src, 8).m128i_u64[0];
    v18 = v17;
    if ( v17 > v15 - v36.m128i_i64[0] )
      goto LABEL_28;
    v19 = v36.m128i_i64[0] + v17;
    v36.m128i_i64[0] += v17;
    v20 = v35;
    if ( v15 >= 8 )
      v20 = (void **)v35[0];
    memmove_0((char *)v20 + 2 * v14, Src[0], 2 * v17);
    *((_WORD *)v20 + v19) = 0;
    while ( 1 )
    {
      v21 = v35;
      if ( v36.m128i_i64[1] >= 8uLL )
        v21 = (void **)v35[0];
      Src[0] = v21;
      Src[1] = (void *)v36.m128i_i64[0];
      Microsoft::Diagnostics::WideStringStream::AppendString(v6);
      if ( v36.m128i_i64[1] < 8uLL )
        break;
      v22 = (const struct std::nothrow_t *)(2 * v36.m128i_i64[1] + 2);
      v23 = v35[0];
      if ( (unsigned __int64)v22 < 0x1000
        || (v22 = (const struct std::nothrow_t *)(2 * v36.m128i_i64[1] + 41),
            v23 = (void *)*((_QWORD *)v35[0] - 1),
            (unsigned __int64)((char *)v35[0] - (char *)v23 - 8) <= 0x1F) )
      {
        operator delete(v23, v22);
        break;
      }
      _o__invalid_parameter_noinfo_noreturn(v23, v22);
LABEL_28:
      std::wstring::_Reallocate_grow_by<_lambda_1dfe18491bcca09701d8ccb01d0b0af4_,wchar_t const *,unsigned __int64>(
        v35,
        v18,
        v16,
        Src[0],
        v18);
    }
  }
  result = *(_BYTE **)(a1 + 8);
  *result = 0;
  return result;
}
