/*
 * XREFs of ?IsDevHealthMonEvent@DevHealthMonTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180020C38
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x18005A890 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18001FDE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x180020650 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V01@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x180022770 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V01@@CaseInsensitiveLessTh.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800528A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x180063308 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
bool __fastcall Microsoft::Diagnostics::DevHealthMonTenant::IsDevHealthMonEvent(__int64 a1, void **a2, void **a3)
{
  std::_Mutex_base *v6; // r14
  char **v7; // rax
  __int64 v8; // rcx
  __int64 *v9; // rdi
  __int64 *v10; // rbx
  __int64 *v11; // rax
  bool v12; // zf
  bool v13; // bl
  char *Src[2]; // [rsp+38h] [rbp-51h] BYREF
  __m128i si128; // [rsp+48h] [rbp-41h]
  _OWORD v17[2]; // [rsp+58h] [rbp-31h] BYREF
  _QWORD v18[4]; // [rsp+78h] [rbp-11h] BYREF
  _QWORD v19[4]; // [rsp+98h] [rbp+Fh] BYREF

  v6 = (std::_Mutex_base *)(a1 + 192);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 192));
  std::wstring::wstring(v18, *a2);
  std::wstring::wstring(v19, *a3);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::reserve(Src, v18[2] + 1LL);
  std::wstring::append(Src, v18);
  std::wstring::append(Src, (void *)L":");
  v7 = std::wstring::append(Src, v19);
  v17[0] = *(_OWORD *)v7;
  v17[1] = *((_OWORD *)v7 + 1);
  v7[2] = 0LL;
  v7[3] = (char *)7;
  *(_WORD *)v7 = 0;
  std::wstring::_Tidy_deallocate(Src);
  v9 = *(__int64 **)(a1 + 144);
  v10 = (__int64 *)v9[1];
  v11 = v9;
  if ( !*((_BYTE *)v10 + 25) )
  {
    do
    {
      if ( (unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
                              v8,
                              v10 + 4,
                              v17) )
      {
        v10 = (__int64 *)v10[2];
      }
      else
      {
        v9 = v10;
        v10 = (__int64 *)*v10;
      }
    }
    while ( !*((_BYTE *)v10 + 25) );
    v11 = *(__int64 **)(a1 + 144);
  }
  if ( v9 == v11
    || (v12 = (unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
                                 v8,
                                 v17,
                                 v9 + 4) == 0,
        v11 = *(__int64 **)(a1 + 144),
        !v12) )
  {
    v9 = v11;
  }
  v13 = v9 != v11;
  std::wstring::_Tidy_deallocate(v17);
  std::wstring::_Tidy_deallocate(v19);
  std::wstring::_Tidy_deallocate(v18);
  std::_Mutex_base::unlock(v6);
  return v13;
}
