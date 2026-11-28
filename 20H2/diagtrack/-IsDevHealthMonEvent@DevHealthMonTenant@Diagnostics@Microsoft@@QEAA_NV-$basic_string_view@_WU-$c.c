/*
 * XREFs of ?IsDevHealthMonEvent@DevHealthMonTenant@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18002EE44
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x180029460 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18002DB34 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?reserve@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K@Z @ 0x18002E1C0 (-reserve@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K@Z.c)
 *     ??$?RV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V01@@CaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@QEBA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@0@Z @ 0x180030210 (--$-RV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V01@@CaseInsensitiveLessTh.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800BEC00 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
bool __fastcall Microsoft::Diagnostics::DevHealthMonTenant::IsDevHealthMonEvent(__int64 a1, void **a2, void **a3)
{
  std::_Mutex_base *v6; // r14
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // r9
  char **v13; // rax
  __int64 v14; // rcx
  __int64 *v15; // rdi
  __int64 *v16; // rbx
  __int64 *v17; // rax
  bool v18; // zf
  bool v19; // bl
  char *Src[2]; // [rsp+38h] [rbp-51h] BYREF
  __m128i si128; // [rsp+48h] [rbp-41h]
  _OWORD v23[2]; // [rsp+58h] [rbp-31h] BYREF
  _QWORD v24[4]; // [rsp+78h] [rbp-11h] BYREF
  _QWORD v25[4]; // [rsp+98h] [rbp+Fh] BYREF

  v6 = (std::_Mutex_base *)(a1 + 192);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 192));
  std::wstring::wstring(v24, *a2);
  std::wstring::wstring(v25, *a3);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::reserve(Src, v24[2] + 1LL);
  std::wstring::append(Src, v24, v7, v8);
  std::wstring::append(Src, L":", v9, v10);
  v13 = std::wstring::append(Src, v25, v11, v12);
  v23[0] = *(_OWORD *)v13;
  v23[1] = *((_OWORD *)v13 + 1);
  v13[2] = 0LL;
  v13[3] = (char *)7;
  *(_WORD *)v13 = 0;
  std::wstring::_Tidy_deallocate(Src);
  v15 = *(__int64 **)(a1 + 144);
  v16 = (__int64 *)v15[1];
  v17 = v15;
  if ( !*((_BYTE *)v16 + 25) )
  {
    do
    {
      if ( (unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
                              v14,
                              v16 + 4,
                              v23) )
      {
        v16 = (__int64 *)v16[2];
      }
      else
      {
        v15 = v16;
        v16 = (__int64 *)*v16;
      }
    }
    while ( !*((_BYTE *)v16 + 25) );
    v17 = *(__int64 **)(a1 + 144);
  }
  if ( v15 == v17
    || (v18 = (unsigned __int8)Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate::operator()<std::wstring,std::wstring>(
                                 v14,
                                 v23,
                                 v15 + 4) == 0,
        v17 = *(__int64 **)(a1 + 144),
        !v18) )
  {
    v15 = v17;
  }
  v19 = v15 != v17;
  std::wstring::_Tidy_deallocate(v23);
  std::wstring::_Tidy_deallocate(v25);
  std::wstring::_Tidy_deallocate(v24);
  std::_Mutex_base::unlock(v6);
  return v19;
}
