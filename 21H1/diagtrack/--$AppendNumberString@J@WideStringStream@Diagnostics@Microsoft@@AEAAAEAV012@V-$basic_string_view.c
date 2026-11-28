/*
 * XREFs of ??$AppendNumberString@J@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@J@Z @ 0x180062040
 * Callers:
 *     ?Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180061C84 (-Get8601TimeZoneString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18001E648 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x180061390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_19662282d61fd793232134d409f2e084_@@@Z @ 0x180062AB0 (--$_Reallocate_grow_by@V_lambda_19662282d61fd793232134d409f2e084_@@$$V@-$basic_string@_WU-$char_.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800630E0 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?back@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_WXZ @ 0x180105A90 (-back@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_WXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     swprintf_s @ 0x180164AEC (swprintf_s.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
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
  size_t v10; // rcx
  __int16 v11; // ax
  const wchar_t *v12; // r8
  int v13; // eax
  const char *v14; // r9
  __int64 v15; // rdx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  size_t v18; // rdx
  __int64 v19; // rdi
  const struct std::nothrow_t *v20; // rdx
  wchar_t *v21; // rcx
  void *v22; // rcx
  size_t v23; // r8
  _QWORD *v24; // rdi
  const struct std::nothrow_t *v25; // rdx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  size_t v29; // rcx
  __int64 v30; // rcx
  unsigned __int64 v31; // rcx
  __int64 v32; // rdi
  __int16 *v33; // rax
  __int16 v34; // cx
  __m128i Srca; // [rsp+20h] [rbp-49h]
  wchar_t *Srcb; // [rsp+20h] [rbp-49h]
  wchar_t *Format[2]; // [rsp+30h] [rbp-39h] BYREF
  unsigned __int64 v38; // [rsp+40h] [rbp-29h]
  unsigned __int64 v39; // [rsp+48h] [rbp-21h]
  wchar_t Buffer[8]; // [rsp+50h] [rbp-19h] BYREF
  __int128 v41; // [rsp+60h] [rbp-9h]
  __int64 v42; // [rsp+70h] [rbp+7h]
  __int16 v43; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v5 = a3;
  *(_OWORD *)Buffer = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0;
  v7 = 0LL;
  v38 = 0LL;
  v39 = 7LL;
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
    v10 = 2 * (v4 + 1);
    if ( v4 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      v10 = -1LL;
    v3 = (unsigned __int64)std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
    v38 = v9;
    v39 = v4;
    memcpy_0((void *)v3, (const void *)Srca.m128i_i64[0], 2 * v9);
    *(_WORD *)(2 * v9 + v3) = 0;
    Format[0] = (wchar_t *)v3;
  }
  else
  {
    v38 = v9;
    memmove_0(Format, (const void *)Srca.m128i_i64[0], 2 * v9);
    *((_WORD *)Format + v9) = 0;
  }
  v11 = Src[16];
  if ( v11 == 1 )
  {
    v33 = (__int16 *)std::wstring::back(Format);
    v34 = 88;
  }
  else
  {
    if ( v11 != 2 )
      goto LABEL_12;
    v33 = (__int16 *)std::wstring::back(Format);
    v34 = 111;
  }
  *v33 = v34;
LABEL_12:
  v12 = (const wchar_t *)Format;
  if ( v39 >= 8 )
    v12 = Format[0];
  v13 = swprintf_s(Buffer, 0x15uLL, v12, (unsigned int)v5, Srca.m128i_i64[0]);
  if ( v13 == -1 )
  {
    if ( v39 >= 8 )
    {
      v20 = (const struct std::nothrow_t *)(2 * v39 + 2);
      v21 = Format[0];
      if ( (unsigned __int64)v20 >= 0x1000 )
      {
        v20 = (const struct std::nothrow_t *)(2 * v39 + 41);
        v21 = (wchar_t *)*((_QWORD *)Format[0] - 1);
        if ( (unsigned __int64)((char *)Format[0] - (char *)v21 - 8) > 0x1F )
          goto LABEL_27;
      }
LABEL_33:
      operator delete(v21, v20);
    }
  }
  else
  {
    v4 = v13;
    Srcb = Buffer;
    v15 = v13;
    if ( (unsigned __int64)v13 < *((_QWORD *)Src + 5) )
      v15 = *((_QWORD *)Src + 5);
    v3 = *((_QWORD *)Src + 2);
    v16 = v3 + v15;
    v17 = (v16 & 0xFFFFFFFFFFFFFF80uLL) + 128;
    if ( v17 <= v16 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF6,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\WideStringStream.h",
        v14);
      __debugbreak();
    }
    if ( v3 <= v17 )
      goto LABEL_50;
LABEL_19:
    v18 = *((_QWORD *)Src + 5);
    if ( !v18 )
    {
      v19 = *((_QWORD *)Src + 2);
      v5 = *((_QWORD *)Src + 3);
      if ( v4 <= v5 - v19 )
      {
        v7 = v19 + v4;
        *((_QWORD *)Src + 2) = v19 + v4;
        v3 = (unsigned __int64)Src;
        if ( v5 >= 8 )
          v3 = *(_QWORD *)Src;
        memmove_0((void *)(v3 + 2 * v19), Buffer, 2 * v4);
        *(_WORD *)(v3 + 2 * v7) = 0;
        goto LABEL_30;
      }
      if ( v8 - v19 < v4 )
        std::_Xlength_error("string too long");
      Srcb = (wchar_t *)(v19 + v4);
      v27 = (v19 + v4) | 7;
      if ( v27 <= v8 )
      {
        v28 = v5 >> 1;
        if ( v5 <= v8 - (v5 >> 1) )
        {
          v8 = v5 + v28;
          if ( v27 >= v5 + v28 )
            v8 = (v19 + v4) | 7;
        }
      }
      v29 = 2 * (v8 + 1);
      if ( v8 + 1 > 0x7FFFFFFFFFFFFFFFLL )
        v29 = -1LL;
      v3 = (unsigned __int64)std::_Allocate<16,std::_Default_allocate_traits,0>(v29);
      *((_QWORD *)Src + 2) = v19 + v4;
      *((_QWORD *)Src + 3) = v8;
      v23 = 2 * v19;
      v4 *= 2LL;
      v7 = 2 * v19 + v3;
      v22 = (void *)v3;
      if ( v5 < 8 )
      {
        memcpy_0((void *)v3, Src, v23);
        memcpy_0((void *)v7, Buffer, v4);
        *(_WORD *)(v3 + 2LL * (_QWORD)Srcb) = 0;
        *(_QWORD *)Src = v3;
        goto LABEL_30;
      }
      goto LABEL_28;
    }
    if ( v4 < v18 )
      std::wstring::append(Src, v18 - v4, Src[17]);
    std::wstring::append<std::wstring_view,void>(Src);
    *((_QWORD *)Src + 5) = v7;
LABEL_30:
    while ( v39 >= 8 )
    {
      v20 = (const struct std::nothrow_t *)(2 * v39 + 2);
      v21 = Format[0];
      if ( (unsigned __int64)v20 < 0x1000 )
        goto LABEL_33;
      v20 = (const struct std::nothrow_t *)(2 * v39 + 41);
      v21 = (wchar_t *)*((_QWORD *)Format[0] - 1);
      if ( (unsigned __int64)((char *)Format[0] - (char *)v21 - 8) <= 0x1F )
        goto LABEL_33;
LABEL_27:
      _o__invalid_parameter_noinfo_noreturn(v21, v20);
LABEL_28:
      v24 = *(_QWORD **)Src;
      memcpy_0(v22, *(const void **)Src, v23);
      memcpy_0((void *)v7, Buffer, v4);
      *(_WORD *)(v3 + 2LL * (_QWORD)Srcb) = 0;
      v25 = (const struct std::nothrow_t *)(2 * v5 + 2);
      if ( (unsigned __int64)v25 >= 0x1000 )
      {
        v25 = (const struct std::nothrow_t *)(2 * v5 + 41);
        v30 = *(v24 - 1);
        if ( (unsigned __int64)v24 - v30 - 8 > 0x1F )
        {
          v17 = _o__invalid_parameter_noinfo_noreturn(v30, v25);
          __debugbreak();
LABEL_50:
          v31 = *((_QWORD *)Src + 3);
          if ( v31 != v17 )
          {
            if ( v31 < v17 )
            {
              std::wstring::_Reallocate_grow_by<_lambda_19662282d61fd793232134d409f2e084_,>(Src);
              *((_QWORD *)Src + 2) = v3;
            }
            else if ( v17 < 8 && v31 >= 8 )
            {
              v32 = *(_QWORD *)Src;
              memcpy_0(Src, *(const void **)Src, 2 * v3 + 2);
              std::_Deallocate<16,0>(v32, 2LL * *((_QWORD *)Src + 3) + 2);
              *((_QWORD *)Src + 3) = 7LL;
            }
          }
          goto LABEL_19;
        }
        v24 = (_QWORD *)*(v24 - 1);
      }
      operator delete(v24, v25);
      *(_QWORD *)Src = v3;
    }
  }
  return Src;
}
