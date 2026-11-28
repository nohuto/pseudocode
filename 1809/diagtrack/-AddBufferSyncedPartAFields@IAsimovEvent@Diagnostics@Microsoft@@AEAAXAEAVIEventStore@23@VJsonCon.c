/*
 * XREFs of ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x180064EF8
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1800683A8 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18003DDD0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18005BCEC (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18005D5D0 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800641FC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800641FC.c)
 *     ??$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY00$$CB_W@Z @ 0x180064264 (--$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     _lambda_f95ad8f86fe9ceea648aaa2a7b7fb5f5_::operator() @ 0x180064CA8 (_lambda_f95ad8f86fe9ceea648aaa2a7b7fb5f5_--operator().c)
 *     ?GetUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VUserIdentityType@23@@Z @ 0x180067FD8 (-GetUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_trai.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801EF544 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        __int128 *a5,
        char a6)
{
  __int64 v6; // rsi
  __int128 *v7; // rdx
  int v8; // r12d
  const wchar_t *v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rax
  wchar_t ***v12; // rax
  wchar_t **v13; // rax
  wchar_t **v14; // r15
  unsigned int v15; // ebx
  _QWORD *v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  _QWORD *v19; // rcx
  __int64 v20; // rax
  unsigned __int64 v21; // rbx
  _WORD *v22; // rax
  _QWORD *v23; // rbx
  int v24; // eax
  __int64 v25; // rdx
  const char *v26; // r9
  __int64 v27; // r11
  __int64 v28; // r15
  unsigned __int16 **UserIdentifier; // rax
  __int64 *v30; // r11
  __int64 v31; // rcx
  _QWORD *v32; // r11
  _QWORD *v33; // rax
  __int64 v34; // r8
  __int64 v35; // r9
  _QWORD *v36; // rcx
  __int64 v37; // rax
  unsigned __int64 v38; // rbx
  _WORD *v39; // rax
  __int64 *v40; // rax
  __int64 v41; // rbx
  int v42; // eax
  int v44; // [rsp+20h] [rbp-318h]
  int v45; // [rsp+40h] [rbp-2F8h]
  __int64 v46; // [rsp+60h] [rbp-2D8h]
  wchar_t **i; // [rsp+70h] [rbp-2C8h] BYREF
  int v48; // [rsp+78h] [rbp-2C0h]
  __int128 v49; // [rsp+80h] [rbp-2B8h] BYREF
  __int64 v50; // [rsp+90h] [rbp-2A8h]
  __int64 v51; // [rsp+98h] [rbp-2A0h]
  _QWORD v52[2]; // [rsp+A0h] [rbp-298h] BYREF
  _QWORD v53[2]; // [rsp+B0h] [rbp-288h] BYREF
  __int128 v54; // [rsp+C0h] [rbp-278h] BYREF
  __int128 v55; // [rsp+D0h] [rbp-268h]
  _QWORD v56[2]; // [rsp+E0h] [rbp-258h] BYREF
  __m128i v57; // [rsp+F0h] [rbp-248h]
  __int128 v58; // [rsp+100h] [rbp-238h]
  __int128 v59; // [rsp+110h] [rbp-228h]
  __int64 v60[4]; // [rsp+120h] [rbp-218h] BYREF
  __int128 v61; // [rsp+140h] [rbp-1F8h] BYREF
  __int128 v62; // [rsp+150h] [rbp-1E8h] BYREF
  __int128 v63; // [rsp+160h] [rbp-1D8h] BYREF
  __m128i v64; // [rsp+170h] [rbp-1C8h] BYREF
  __int128 v65; // [rsp+180h] [rbp-1B8h] BYREF
  __int128 v66; // [rsp+190h] [rbp-1A8h] BYREF
  __int128 v67; // [rsp+1A0h] [rbp-198h] BYREF
  __int64 v68; // [rsp+1B0h] [rbp-188h]
  char v69; // [rsp+1B8h] [rbp-180h] BYREF
  _BYTE v70[16]; // [rsp+1C8h] [rbp-170h] BYREF
  _BYTE v71[16]; // [rsp+1D8h] [rbp-160h] BYREF
  char v72; // [rsp+1E8h] [rbp-150h] BYREF
  _BYTE v73[16]; // [rsp+1F8h] [rbp-140h] BYREF
  _QWORD v74[4]; // [rsp+208h] [rbp-130h] BYREF
  void *v75[4]; // [rsp+228h] [rbp-110h] BYREF
  _BYTE v76[32]; // [rsp+248h] [rbp-F0h] BYREF
  _BYTE v77[32]; // [rsp+268h] [rbp-D0h] BYREF
  _BYTE v78[74]; // [rsp+288h] [rbp-B0h] BYREF
  _WORD v79[24]; // [rsp+2D2h] [rbp-66h] BYREF
  _WORD v80[3]; // [rsp+302h] [rbp-36h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+0h]

  v68 = -2LL;
  v46 = a2;
  v6 = a1;
  v50 = a1;
  v51 = a2;
  v7 = a5;
  v8 = 0;
  v9 = L"ticketKeys";
  if ( !a6 )
    v9 = L"tickets";
  v53[0] = v9;
  v10 = -1LL;
  v11 = -1LL;
  do
    ++v11;
  while ( v9[v11] );
  v53[1] = v11;
  if ( a6 )
  {
    i = (wchar_t **)(v6 + 8);
    v48 = 0;
    v12 = &i;
  }
  else
  {
    v49 = *a4;
    v12 = (wchar_t ***)&v49;
  }
  v61 = *(_OWORD *)v12;
  v60[0] = (__int64)&v61;
  v60[1] = v6;
  v60[2] = a3;
  v60[3] = (__int64)v53;
  v13 = (wchar_t **)_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180345010 + 1, 0LL, 0LL);
  if ( v13 )
  {
    v14 = (wchar_t **)&Microsoft::Diagnostics::AsimovEventBuffer::k_userIdentifierHeaderPrefixes;
    v13 = &Microsoft::Diagnostics::LifetimeManager::k_runtimeNames;
    for ( i = &Microsoft::Diagnostics::LifetimeManager::k_runtimeNames; ; v13 = i )
    {
      *(_QWORD *)&v49 = v14;
      if ( v14 == v13 )
        break;
      v15 = *(_DWORD *)v14;
      Microsoft::Diagnostics::IAsimovEvent::GetUserIdentifier(v6, &v54, *(unsigned int *)v14);
      if ( *((_QWORD *)&v54 + 1) )
      {
        try
        {
          v62 = v54;
          v16 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(
                            (__int64)v76,
                            (__int64)&v62);
          v19 = v16;
          if ( v16[3] >= 0x10uLL )
            v19 = (_QWORD *)*v16;
          v20 = v16[2];
          *(_QWORD *)&v55 = v19;
          *((_QWORD *)&v55 + 1) = v20;
          v63 = v55;
          LOBYTE(v44) = *(_BYTE *)(v6 + 47);
          LOBYTE(v18) = *(_BYTE *)(v6 + 45);
          LOBYTE(v17) = *(_BYTE *)(v6 + 50);
          v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, int, __int128 *))(*(_QWORD *)v46 + 96LL))(
                  v46,
                  v15,
                  v17,
                  v18,
                  v44,
                  &v63);
          std::string::_Tidy_deallocate((__int64)v76);
          v22 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v79, v21);
          std::wstring::wstring((__int64)v74, v22, v79);
          v8 |= 3u;
          v45 = v8;
          v23 = v74;
          if ( v74[3] >= 8uLL )
            v23 = (_QWORD *)v74[0];
          v56[0] = &pwsz;
          v56[1] = 0LL;
          v24 = lambda_f95ad8f86fe9ceea648aaa2a7b7fb5f5_::operator()(v60, (__int64)v73);
          v25 = -1LL;
          do
            ++v25;
          while ( *((_WORD *)v23 + v25) );
          JsonBuilder::AddValue(v6 + 8, (unsigned int)&v69, 0, v24, (__int64)v56, 245, 2 * v25, (__int64)v23);
          std::wstring::_Tidy_deallocate((__int64)v74);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x265,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
            v26);
          v10 = -1LL;
          v14 = (wchar_t **)v49;
          v8 = v45;
          v6 = v50;
          v46 = v51;
        }
      }
      v7 = a5;
      v14 += 3;
    }
  }
  v27 = *(_QWORD *)(v6 + 328);
  if ( v27 )
  {
    v28 = *(_QWORD *)(v27 + 16);
    if ( v28 )
    {
      UserIdentifier = (unsigned __int16 **)Microsoft::Diagnostics::IAsimovEvent::GetUserIdentifier(v6, v70, 1LL);
      v31 = (__int64)v30;
      if ( (unsigned __int64)v30[3] >= 8 )
        v31 = *v30;
      LOBYTE(v13) = std::_Traits_equal<std::char_traits<wchar_t>>(
                      v31,
                      v28,
                      *UserIdentifier,
                      _mm_srli_si128(*(__m128i *)UserIdentifier, 8).m128i_i64[0]);
      if ( !(_BYTE)v13 )
      {
        if ( v32[3] >= 8uLL )
          v32 = (_QWORD *)*v32;
        *(_QWORD *)&v58 = v32;
        *((_QWORD *)&v58 + 1) = v28;
        v66 = v58;
        v33 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v77, (__int64)&v66);
        v36 = v33;
        if ( v33[3] >= 0x10uLL )
          v36 = (_QWORD *)*v33;
        v37 = v33[2];
        *(_QWORD *)&v59 = v36;
        *((_QWORD *)&v59 + 1) = v37;
        v67 = v59;
        LOBYTE(v44) = *(_BYTE *)(v6 + 47);
        LOBYTE(v35) = *(_BYTE *)(v6 + 45);
        LOBYTE(v34) = *(_BYTE *)(v6 + 50);
        v38 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, __int128 *))(*(_QWORD *)v46 + 96LL))(
                v46,
                1LL,
                v34,
                v35,
                v44,
                &v67);
        std::string::_Tidy_deallocate((__int64)v77);
        v39 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v80, v38);
        std::wstring::wstring((__int64)v75, v39, v80);
        v40 = (__int64 *)std::operator+<wchar_t>((__int64)v78, v75, L":A");
        v41 = (__int64)v40;
        if ( (unsigned __int64)v40[3] >= 8 )
          v41 = *v40;
        v52[0] = &pwsz;
        v52[1] = 0LL;
        v42 = lambda_f95ad8f86fe9ceea648aaa2a7b7fb5f5_::operator()(v60, (__int64)v71);
        do
          ++v10;
        while ( *(_WORD *)(v41 + 2 * v10) );
        JsonBuilder::AddValue(v6 + 8, (unsigned int)&v72, 0, v42, (__int64)v52, 245, 2 * v10, v41);
        std::wstring::_Tidy_deallocate((__int64)v78);
        LOBYTE(v13) = std::wstring::_Tidy_deallocate((__int64)v75);
      }
    }
    else
    {
      v57.m128i_i64[0] = (__int64)L"userId";
      v57.m128i_i64[1] = 6LL;
      v64 = v57;
      v65 = *v7;
      LOBYTE(v13) = Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t [1]>(v6, (__int64)&v65, &v64);
    }
  }
  return (char)v13;
}
