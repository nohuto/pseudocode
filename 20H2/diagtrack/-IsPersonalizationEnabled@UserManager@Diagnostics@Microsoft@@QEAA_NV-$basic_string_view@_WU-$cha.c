/*
 * XREFs of ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003E3D4
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x180089BE0 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18003E184 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003E6EC (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::UserManager::IsPersonalizationEnabled(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v7; // xmm0_8
  __int64 v8; // rbx
  __int64 v9; // rcx
  void *v10; // rdi
  std::_Mutex_base *v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  _QWORD *i; // rcx
  __int64 v15; // r8
  _QWORD *v16; // r9
  __int64 v17; // rax
  char *v18; // r9
  int v19; // eax
  const struct std::nothrow_t *v20; // rdx
  void *v21; // rcx
  __int64 UserSidForSession; // rax
  __m128i Src; // [rsp+20h] [rbp-39h]
  void *v24[2]; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int64 v25; // [rsp+50h] [rbp-9h]
  unsigned __int64 v26; // [rsp+58h] [rbp-1h]
  char *v27[4]; // [rsp+60h] [rbp+7h] BYREF

  if ( !*(_QWORD *)(a1 + 424) )
    return 0;
  v25 = 0LL;
  v26 = 7LL;
  LOWORD(v24[0]) = 0;
  Src = *a2;
  v7 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( v7 > 7 )
  {
    v8 = 0x7FFFFFFFFFFFFFFELL;
    if ( v7 > 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_41;
    if ( (v7 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v8 = v7 | 7;
      if ( (v7 | 7) < 0xA )
        v8 = 10LL;
    }
    v9 = 2 * (v8 + 1);
    if ( (unsigned __int64)(v8 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v9 = -1LL;
    v10 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(v9);
    v25 = v7;
    v26 = v8;
    memcpy_0(v10, (const void *)Src.m128i_i64[0], 2 * v7);
    *((_WORD *)v10 + v7) = 0;
    v24[0] = v10;
  }
  else
  {
    v25 = v7;
    memmove_0(v24, (const void *)Src.m128i_i64[0], 2 * v7);
    *((_WORD *)v24 + v7) = 0;
  }
  v11 = (std::_Mutex_base *)(a1 + 8);
  v12 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v12 )
  {
    std::_Throw_C_error(v12);
LABEL_40:
    std::_Throw_C_error(v19);
LABEL_41:
    std::string::_Xlen(a1, a2, a3, a4);
  }
  v13 = *(_QWORD *)(a1 + 256);
LABEL_14:
  if ( v13 == *(_QWORD *)(a1 + 264) )
    goto LABEL_33;
  for ( i = *(_QWORD **)(v13 + 8); ; i += 10 )
  {
    if ( i == *(_QWORD **)(v13 + 16) )
    {
      v13 += 32LL;
      goto LABEL_14;
    }
    v15 = i[3];
    v16 = i + 1;
    if ( i[4] >= 8uLL )
      v16 = (_QWORD *)*v16;
    if ( v15 == _mm_srli_si128(*a2, 8).m128i_u64[0] )
      break;
LABEL_27:
    ;
  }
  v17 = a2->m128i_i64[0];
  if ( v15 )
  {
    v18 = (char *)v16 - a2->m128i_i64[0];
    while ( *(_WORD *)&v18[v17] >= *(_WORD *)v17 && *(_WORD *)&v18[v17] <= *(_WORD *)v17 )
    {
      if ( v15 == 1 )
        goto LABEL_28;
      --v15;
      v17 += 2LL;
    }
    goto LABEL_27;
  }
LABEL_28:
  v19 = _Mtx_unlock((_Mtx_t)(a1 + 8));
  if ( v19 )
    goto LABEL_40;
  while ( 1 )
  {
    LOBYTE(v11) = Microsoft::Diagnostics::PrivacyEvents::IsPersonalizationEnabled(*(_Mtx_t *)(a1 + 424));
    if ( v26 < 8 )
      break;
    v20 = (const struct std::nothrow_t *)(2 * v26 + 2);
    v21 = v24[0];
    if ( (unsigned __int64)v20 < 0x1000
      || (v20 = (const struct std::nothrow_t *)(2 * v26 + 41),
          v21 = (void *)*((_QWORD *)v24[0] - 1),
          (unsigned __int64)((char *)v24[0] - (char *)v21 - 8) <= 0x1F) )
    {
      operator delete(v21, v20);
      return (char)v11;
    }
    while ( 1 )
    {
      _o__invalid_parameter_noinfo_noreturn(v21, v20);
LABEL_33:
      std::_Mutex_base::unlock(v11);
      if ( *(_DWORD *)(a1 + 280) != -1 )
        break;
      if ( v26 < 8 )
        return 0;
      v20 = (const struct std::nothrow_t *)(2 * v26 + 2);
      v21 = v24[0];
      if ( (unsigned __int64)v20 >= 0x1000 )
      {
        v20 = (const struct std::nothrow_t *)(2 * v26 + 41);
        v21 = (void *)*((_QWORD *)v24[0] - 1);
        if ( (unsigned __int64)((char *)v24[0] - (char *)v21 - 8) > 0x1F )
          continue;
      }
      operator delete(v21, v20);
      return 0;
    }
    UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession(
                          a1,
                          (__int64)v27,
                          *(_DWORD *)(a1 + 280));
    std::wstring::operator=(v24, UserSidForSession);
    std::wstring::_Tidy_deallocate(v27);
  }
  return (char)v11;
}
