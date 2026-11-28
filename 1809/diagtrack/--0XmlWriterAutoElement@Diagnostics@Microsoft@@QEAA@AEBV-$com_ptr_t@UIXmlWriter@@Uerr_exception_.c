/*
 * XREFs of ??0XmlWriterAutoElement@Diagnostics@Microsoft@@QEAA@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021CF88
 * Callers:
 *     ?CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA?AVXmlWriterAutoElement@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021C3AC (-CreateElement@XmlWriterFacade@Diagnostics@Microsoft@@QEAA-AVXmlWriterAutoElement@23@V-$basic_st.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_BYTE *__fastcall Microsoft::Diagnostics::XmlWriterAutoElement::XmlWriterAutoElement(
        _BYTE *a1,
        __int64 *a2,
        __m128i *a3)
{
  __int64 v5; // rcx
  __m128i v6; // xmm1
  char *v7; // r8
  int v8; // eax
  char v10[16]; // [rsp+40h] [rbp-38h] BYREF
  __m128i si128; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5 = *a2;
  *(_QWORD *)a1 = *a2;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  a1[8] = 0;
  v6 = *a3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  *(_WORD *)v10 = 0;
  std::wstring::assign(v10, (const void *)v6.m128i_i64[0], _mm_srli_si128(v6, 8).m128i_u64[0]);
  v7 = v10;
  if ( si128.m128i_i64[1] >= 8uLL )
    v7 = *(char **)v10;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, _QWORD))(**(_QWORD **)a1 + 216LL))(
         *(_QWORD *)a1,
         0LL,
         v7,
         0LL);
  if ( v8 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      21LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlwriterautoelement.cpp",
      (const char *)(unsigned int)v8);
  std::wstring::_Tidy_deallocate((__int64)v10);
  return a1;
}
