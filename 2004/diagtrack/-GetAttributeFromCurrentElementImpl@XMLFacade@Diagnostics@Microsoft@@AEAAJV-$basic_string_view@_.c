/*
 * XREFs of ?GetAttributeFromCurrentElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004ADAC
 * Callers:
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004A878 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@Z @ 0x18004C1F0 (--$_Reallocate_grow_by@V_lambda_1dfe18491bcca09701d8ccb01d0b0af4_@@PEB_W_K@-$basic_string@_WU-$c.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004C680 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x1800553C0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElementImpl(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        void *a4)
{
  int v7; // eax
  const char *v8; // r9
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // eax
  unsigned int v13; // ebx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // rdi
  _QWORD *v17; // rbx
  _QWORD *v18; // rcx
  int v19; // ebx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // xmm0_8
  int v22; // eax
  int v23; // ebx
  __int64 *v24; // rcx
  __int64 v25; // rax
  unsigned int v26; // ebx
  __int64 result; // rax
  int v28; // eax
  unsigned int v29; // ebx
  const struct std::nothrow_t *v30; // rdx
  void *v31; // rcx
  int v32; // [rsp+20h] [rbp-98h]
  int v33; // [rsp+30h] [rbp-88h] BYREF
  void *Src; // [rsp+38h] [rbp-80h] BYREF
  void *v35; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v36[8]; // [rsp+48h] [rbp-70h] BYREF
  _QWORD v37[2]; // [rsp+50h] [rbp-68h] BYREF
  unsigned __int64 v38; // [rsp+60h] [rbp-58h]
  unsigned __int64 v39; // [rsp+68h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  try
  {
    std::wstring::assign(a4, word_1802EBAA0);
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 64LL))(*(_QWORD *)(a1 + 48));
    v9 = v7;
    if ( v7 )
    {
      if ( v7 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x235,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v7,
          v32);
      result = v9;
    }
    else
    {
      while ( 1 )
      {
        v38 = 0LL;
        v39 = 7LL;
        LOWORD(v37[0]) = 0;
        v10 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, int *))(**(_QWORD **)(a1 + 48) + 120LL))(
                *(_QWORD *)(a1 + 48),
                v36,
                &v33);
        v11 = v10;
        if ( v10 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x23E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v10,
            v32);
          std::wstring::_Tidy_deallocate(v37);
          return v11;
        }
        if ( v33 )
          std::wstring::append<std::wstring_view,void>(v37);
        v12 = (*(__int64 (__fastcall **)(_QWORD, void **, _QWORD))(**(_QWORD **)(a1 + 48) + 112LL))(
                *(_QWORD *)(a1 + 48),
                &Src,
                0LL);
        v13 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x247,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v12,
            v32);
          std::wstring::_Tidy_deallocate(v37);
          return v13;
        }
        v14 = -1LL;
        do
          ++v14;
        while ( *((_WORD *)Src + v14) );
        v15 = v38;
        if ( v14 > v39 - v38 )
        {
          std::wstring::_Reallocate_grow_by<_lambda_1dfe18491bcca09701d8ccb01d0b0af4_,wchar_t const *,unsigned __int64>(
            v37,
            v14);
        }
        else
        {
          v16 = v38 + v14;
          v38 += v14;
          v17 = v37;
          if ( v39 >= 8 )
            v17 = (_QWORD *)v37[0];
          memmove_0((char *)v17 + 2 * v15, Src, 2 * v14);
          *((_WORD *)v17 + v16) = 0;
        }
        v18 = v37;
        if ( v39 >= 8 )
          v18 = (_QWORD *)v37[0];
        v19 = v38;
        v20 = v38;
        v21 = _mm_srli_si128(*a3, 8).m128i_u64[0];
        if ( v21 < v38 )
          v20 = v21;
        v22 = _o__wcsnicmp(v18, a3->m128i_i64[0], v20);
        v23 = v22 ? v22 : v19 - v21;
        v24 = *(__int64 **)(a1 + 48);
        v25 = *v24;
        if ( !v23 )
          break;
        v26 = (*(__int64 (**)(void))(v25 + 72))();
        if ( v39 >= 8 )
        {
          v30 = (const struct std::nothrow_t *)(2 * v39 + 2);
          v31 = (void *)v37[0];
          if ( (unsigned __int64)v30 >= 0x1000 )
          {
            v30 = (const struct std::nothrow_t *)(2 * v39 + 41);
            v31 = *(void **)(v37[0] - 8LL);
            if ( (unsigned __int64)(v37[0] - (_QWORD)v31 - 8LL) > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v31, v30);
              __debugbreak();
            }
          }
          operator delete(v31, v30);
        }
        if ( v26 )
          return v26;
      }
      v28 = (*(__int64 (__fastcall **)(__int64 *, void **, _QWORD))(v25 + 128))(v24, &v35, 0LL);
      v29 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x24E,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v28,
          v32);
        std::wstring::_Tidy_deallocate(v37);
        result = v29;
      }
      else
      {
        std::wstring::assign(a4, v35);
        std::wstring::_Tidy_deallocate(v37);
        result = 0LL;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x25A,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v8);
  }
  return result;
}
