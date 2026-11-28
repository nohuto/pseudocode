/*
 * XREFs of ??$AppendNumberString@J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x18004B5E0
 * Callers:
 *     ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18004B224 (-Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_19662282d61fd793232134d409f2e084_@@@Z @ 0x18004C050 (--$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@-$basic_string@_WU-$char_.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004C680 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18004CCD0 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_WXZ @ 0x1800F88D0 (-back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_WXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     swprintf_s @ 0x18015E6EC (swprintf_s.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
_WORD *__fastcall Microsoft::Diagnostics::WideStringStream::AppendNumberString<long>(
        _WORD *Src,
        __m128i *a2,
        unsigned int a3)
{
  unsigned __int64 v3; // rsi
  size_t v4; // r15
  unsigned __int64 v5; // r14
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // xmm0_8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  size_t v13; // rcx
  __int16 v14; // ax
  const wchar_t *v15; // r8
  int v16; // eax
  const char *v17; // r9
  __int64 v18; // rdx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rax
  size_t v21; // rdx
  __int64 v22; // rdi
  const struct std::nothrow_t *v23; // rdx
  wchar_t *v24; // rcx
  void *v25; // rcx
  size_t v26; // r8
  _QWORD *v27; // rdi
  const struct std::nothrow_t *v28; // rdx
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  size_t v32; // rcx
  __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  __int64 v35; // rdi
  __int16 *v36; // rax
  __int16 v37; // cx
  __m128i Srca; // [rsp+20h] [rbp-49h]
  wchar_t *Srcb; // [rsp+20h] [rbp-49h]
  wchar_t *Format[2]; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v41; // [rsp+40h] [rbp-29h]
  unsigned __int64 v42; // [rsp+48h] [rbp-21h]
  wchar_t Buffer[8]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v44; // [rsp+60h] [rbp-9h]
  __int64 v45; // [rsp+70h] [rbp+7h]
  __int16 v46; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v5 = a3;
  *(_OWORD *)Buffer = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v46 = 0;
  v7 = 0LL;
  v41 = 0LL;
  v42 = 7LL;
  LOWORD(Format[0]) = 0;
  Srca = *a2;
  v8 = 0x7FFFFFFFFFFFFFFELL;
  v9 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( v9 > 7 )
  {
    if ( v9 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    v4 = v9 | 7;
    if ( (v9 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v4 = 0x7FFFFFFFFFFFFFFELL;
    }
    else if ( v4 < 0xA )
    {
      v4 = 10LL;
    }
    v13 = 2 * (v4 + 1);
    if ( v4 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      v13 = -1LL;
    v3 = (unsigned __int64)std::_Allocate<16,std::_Default_allocate_traits,0>(v13);
    v41 = v9;
    v42 = v4;
    memcpy_0((void *)v3, (const void *)Srca.m128i_i64[0], 2 * v9);
    *(_WORD *)(2 * v9 + v3) = 0;
    Format[0] = (wchar_t *)v3;
  }
  else
  {
    v41 = v9;
    memmove_0(Format, (const void *)Srca.m128i_i64[0], 2 * v9);
    *((_WORD *)Format + v9) = 0;
  }
  v14 = Src[16];
  if ( v14 == 1 )
  {
    v36 = (__int16 *)std::wstring::back(Format, v10, v11, v12);
    v37 = 88;
  }
  else
  {
    if ( v14 != 2 )
      goto LABEL_12;
    v36 = (__int16 *)std::wstring::back(Format, v10, v11, v12);
    v37 = 111;
  }
  *v36 = v37;
LABEL_12:
  v15 = (const wchar_t *)Format;
  if ( v42 >= 8 )
    v15 = Format[0];
  v16 = swprintf_s(Buffer, 0x15uLL, v15, (unsigned int)v5, Srca.m128i_i64[0]);
  if ( v16 == -1 )
  {
    if ( v42 >= 8 )
    {
      v23 = (const struct std::nothrow_t *)(2 * v42 + 2);
      v24 = Format[0];
      if ( (unsigned __int64)v23 >= 0x1000 )
      {
        v23 = (const struct std::nothrow_t *)(2 * v42 + 41);
        v24 = (wchar_t *)*((_QWORD *)Format[0] - 1);
        if ( (unsigned __int64)((char *)Format[0] - (char *)v24 - 8) > 0x1F )
          goto LABEL_27;
      }
LABEL_33:
      operator delete(v24, v23);
    }
  }
  else
  {
    v4 = v16;
    Srcb = Buffer;
    v18 = v16;
    if ( (unsigned __int64)v16 < *((_QWORD *)Src + 5) )
      v18 = *((_QWORD *)Src + 5);
    v3 = *((_QWORD *)Src + 2);
    v19 = v3 + v18;
    v20 = (v19 & 0xFFFFFFFFFFFFFF80uLL) + 128;
    if ( v20 <= v19 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF7,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WideStringStream.h",
        v17);
      __debugbreak();
    }
    if ( v3 <= v20 )
      goto LABEL_50;
LABEL_19:
    v21 = *((_QWORD *)Src + 5);
    if ( !v21 )
    {
      v22 = *((_QWORD *)Src + 2);
      v5 = *((_QWORD *)Src + 3);
      if ( v4 <= v5 - v22 )
      {
        v7 = v22 + v4;
        *((_QWORD *)Src + 2) = v22 + v4;
        v3 = (unsigned __int64)Src;
        if ( v5 >= 8 )
          v3 = *(_QWORD *)Src;
        memmove_0((void *)(v3 + 2 * v22), Buffer, 2 * v4);
        *(_WORD *)(v3 + 2 * v7) = 0;
        goto LABEL_30;
      }
      if ( v8 - v22 < v4 )
        std::_Xlength_error("string too long");
      Srcb = (wchar_t *)(v22 + v4);
      v30 = (v22 + v4) | 7;
      if ( v30 <= v8 )
      {
        v31 = v5 >> 1;
        if ( v5 <= v8 - (v5 >> 1) )
        {
          v8 = v5 + v31;
          if ( v30 >= v5 + v31 )
            v8 = (v22 + v4) | 7;
        }
      }
      v32 = 2 * (v8 + 1);
      if ( v8 + 1 > 0x7FFFFFFFFFFFFFFFLL )
        v32 = -1LL;
      v3 = (unsigned __int64)std::_Allocate<16,std::_Default_allocate_traits,0>(v32);
      *((_QWORD *)Src + 2) = v22 + v4;
      *((_QWORD *)Src + 3) = v8;
      v26 = 2 * v22;
      v4 *= 2LL;
      v7 = 2 * v22 + v3;
      v25 = (void *)v3;
      if ( v5 < 8 )
      {
        memcpy_0((void *)v3, Src, v26);
        memcpy_0((void *)v7, Buffer, v4);
        *(_WORD *)(v3 + 2LL * (_QWORD)Srcb) = 0;
        *(_QWORD *)Src = v3;
        goto LABEL_30;
      }
      goto LABEL_28;
    }
    if ( v4 < v21 )
      std::wstring::append(Src);
    std::wstring::append<std::wstring_view,void>(Src);
    *((_QWORD *)Src + 5) = v7;
LABEL_30:
    while ( v42 >= 8 )
    {
      v23 = (const struct std::nothrow_t *)(2 * v42 + 2);
      v24 = Format[0];
      if ( (unsigned __int64)v23 < 0x1000 )
        goto LABEL_33;
      v23 = (const struct std::nothrow_t *)(2 * v42 + 41);
      v24 = (wchar_t *)*((_QWORD *)Format[0] - 1);
      if ( (unsigned __int64)((char *)Format[0] - (char *)v24 - 8) <= 0x1F )
        goto LABEL_33;
LABEL_27:
      _o__invalid_parameter_noinfo_noreturn(v24, v23);
LABEL_28:
      v27 = *(_QWORD **)Src;
      memcpy_0(v25, *(const void **)Src, v26);
      memcpy_0((void *)v7, Buffer, v4);
      *(_WORD *)(v3 + 2LL * (_QWORD)Srcb) = 0;
      v28 = (const struct std::nothrow_t *)(2 * v5 + 2);
      if ( (unsigned __int64)v28 >= 0x1000 )
      {
        v28 = (const struct std::nothrow_t *)(2 * v5 + 41);
        v33 = *(v27 - 1);
        if ( (unsigned __int64)v27 - v33 - 8 > 0x1F )
        {
          v20 = _o__invalid_parameter_noinfo_noreturn(v33, v28);
          __debugbreak();
LABEL_50:
          v34 = *((_QWORD *)Src + 3);
          if ( v34 != v20 )
          {
            if ( v34 < v20 )
            {
              std::wstring::_Reallocate_grow_by<_lambda_19662282d61fd793232134d409f2e084_,>(Src);
              *((_QWORD *)Src + 2) = v3;
            }
            else if ( v20 < 8 && v34 >= 8 )
            {
              v35 = *(_QWORD *)Src;
              memcpy_0(Src, *(const void **)Src, 2 * v3 + 2);
              std::_Deallocate<16,0>(v35, 2LL * *((_QWORD *)Src + 3) + 2);
              *((_QWORD *)Src + 3) = 7LL;
            }
          }
          goto LABEL_19;
        }
        v27 = (_QWORD *)*(v27 - 1);
      }
      operator delete(v27, v28);
      *(_QWORD *)Src = v3;
    }
  }
  return Src;
}
