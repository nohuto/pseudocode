/*
 * XREFs of ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x180055B68
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180059710 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180035080 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18004D708 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x18004E5E4 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005512C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005512C.c)
 *     ??$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY00$$CB_W@Z @ 0x180055194 (--$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005570C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     _lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_::operator() @ 0x1800559AC (_lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_--operator().c)
 *     ?GetUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VUserIdentityType@23@@Z @ 0x180059364 (-GetUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_trai.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18005A250 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801F75B8 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields(
        __int64 a1,
        const char *a2,
        __int64 a3,
        __int128 *a4,
        __int128 *a5,
        char a6)
{
  const char *v7; // r9
  __int64 v8; // rsi
  __int128 *v9; // rdx
  int v10; // r12d
  const wchar_t *v11; // rcx
  __int64 v12; // r15
  __int64 v13; // rax
  int **v14; // rax
  int *v15; // rax
  int *v16; // r14
  unsigned int v17; // ebx
  _QWORD *v18; // rax
  __int64 v19; // r8
  __int64 v20; // r9
  _QWORD *v21; // rdx
  unsigned __int64 v22; // rbx
  _WORD *v23; // rax
  _QWORD *v24; // rbx
  int v25; // eax
  __int64 v26; // rcx
  char *v27; // r14
  __int64 v28; // r12
  char **UserIdentifier; // rax
  char *v30; // rcx
  _QWORD *v31; // rax
  __int64 v32; // r8
  __int64 v33; // r9
  _QWORD *v34; // rcx
  __int64 v35; // rdx
  unsigned __int64 v36; // rbx
  _WORD *v37; // rax
  __int64 *v38; // rax
  __int64 v39; // rbx
  int v40; // eax
  int v42; // [rsp+20h] [rbp-308h]
  int v43; // [rsp+40h] [rbp-2E8h]
  const char *v44; // [rsp+48h] [rbp-2E0h]
  int *i; // [rsp+50h] [rbp-2D8h] BYREF
  int v46; // [rsp+58h] [rbp-2D0h]
  __int128 *v47; // [rsp+60h] [rbp-2C8h]
  __m128i v48; // [rsp+70h] [rbp-2B8h] BYREF
  __int128 v49; // [rsp+80h] [rbp-2A8h] BYREF
  __int64 v50; // [rsp+90h] [rbp-298h]
  const char *v51; // [rsp+98h] [rbp-290h]
  _QWORD v52[2]; // [rsp+A0h] [rbp-288h] BYREF
  _QWORD v53[2]; // [rsp+B0h] [rbp-278h] BYREF
  __int128 v54; // [rsp+C0h] [rbp-268h] BYREF
  unsigned __int128 v55; // [rsp+D0h] [rbp-258h]
  _QWORD v56[2]; // [rsp+E0h] [rbp-248h] BYREF
  __m128i v57; // [rsp+F0h] [rbp-238h]
  __int128 v58; // [rsp+100h] [rbp-228h]
  __int128 v59; // [rsp+110h] [rbp-218h]
  __int64 v60[4]; // [rsp+120h] [rbp-208h] BYREF
  __int128 v61; // [rsp+140h] [rbp-1E8h] BYREF
  __int128 v62; // [rsp+150h] [rbp-1D8h] BYREF
  unsigned __int128 v63; // [rsp+160h] [rbp-1C8h] BYREF
  __int128 v64; // [rsp+170h] [rbp-1B8h] BYREF
  __int128 v65; // [rsp+180h] [rbp-1A8h] BYREF
  __int128 v66; // [rsp+190h] [rbp-198h] BYREF
  __int64 v67; // [rsp+1A0h] [rbp-188h]
  char v68; // [rsp+1A8h] [rbp-180h] BYREF
  char v69[16]; // [rsp+1B8h] [rbp-170h] BYREF
  char v70[16]; // [rsp+1C8h] [rbp-160h] BYREF
  char v71; // [rsp+1D8h] [rbp-150h] BYREF
  char v72[16]; // [rsp+1E8h] [rbp-140h] BYREF
  _QWORD v73[4]; // [rsp+1F8h] [rbp-130h] BYREF
  void *v74[4]; // [rsp+218h] [rbp-110h] BYREF
  _BYTE v75[32]; // [rsp+238h] [rbp-F0h] BYREF
  _BYTE v76[32]; // [rsp+258h] [rbp-D0h] BYREF
  _BYTE v77[74]; // [rsp+278h] [rbp-B0h] BYREF
  _WORD v78[24]; // [rsp+2C2h] [rbp-66h] BYREF
  _WORD v79[3]; // [rsp+2F2h] [rbp-36h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+328h] [rbp+0h]

  v67 = -2LL;
  v7 = a2;
  v44 = a2;
  v8 = a1;
  v50 = a1;
  v51 = a2;
  v9 = a5;
  v47 = a5;
  v10 = 0;
  v11 = L"ticketKeys";
  if ( !a6 )
    v11 = L"tickets";
  v53[0] = v11;
  v12 = -1LL;
  v13 = -1LL;
  do
    ++v13;
  while ( v11[v13] );
  v53[1] = v13;
  if ( a6 )
  {
    i = (int *)(v8 + 8);
    v46 = 0;
    v14 = &i;
  }
  else
  {
    v49 = *a4;
    v14 = (int **)&v49;
  }
  v61 = *(_OWORD *)v14;
  v60[0] = (__int64)&v61;
  v60[1] = v8;
  v60[2] = a3;
  v60[3] = (__int64)v53;
  v15 = (int *)_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180381300 + 1, 0LL, 0LL);
  if ( v15 )
  {
    v16 = (int *)&Microsoft::Diagnostics::AsimovEventBuffer::k_userIdentifierHeaderPrefixes;
    v15 = &dword_18037D340;
    for ( i = &dword_18037D340; ; v15 = i )
    {
      v48.m128i_i64[0] = (__int64)v16;
      if ( v16 == v15 )
        break;
      v17 = *v16;
      Microsoft::Diagnostics::IAsimovEvent::GetUserIdentifier(v8, &v54, (unsigned int)*v16, v7);
      if ( *((_QWORD *)&v54 + 1) )
      {
        try
        {
          *(_QWORD *)&v49 = *(_QWORD *)(*(_QWORD *)v7 + 96LL);
          v62 = v54;
          v18 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(v75, &v62);
          v21 = v18;
          if ( v18[3] >= 0x10uLL )
            v21 = (_QWORD *)*v18;
          v55 = __PAIR128__(v18[2], (unsigned __int64)v21);
          v63 = v55;
          LOBYTE(v42) = *(_BYTE *)(v8 + 271);
          LOBYTE(v20) = *(_BYTE *)(v8 + 269);
          LOBYTE(v19) = *(_BYTE *)(v8 + 274);
          v22 = ((__int64 (__fastcall *)(const char *, _QWORD, __int64, __int64, int, unsigned __int128 *))v49)(
                  v44,
                  v17,
                  v19,
                  v20,
                  v42,
                  &v63);
          std::string::_Tidy_deallocate((__int64)v75);
          v23 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v78, v22);
          std::wstring::wstring((__int64)v73, v23, v78);
          v10 |= 3u;
          v43 = v10;
          v24 = v73;
          if ( v73[3] >= 8uLL )
            v24 = (_QWORD *)v73[0];
          v56[0] = &pwsz;
          v56[1] = 0LL;
          v25 = lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_::operator()(v60, (__int64)v72);
          v26 = -1LL;
          do
            ++v26;
          while ( *((_WORD *)v24 + v26) );
          JsonBuilder::AddValue(v8 + 8, (unsigned int)&v68, 0, v25, (__int64)v56, 245, 2 * v26, (__int64)v24);
          std::wstring::_Tidy_deallocate((__int64)v73);
          v7 = v44;
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x265,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
            v7);
          v12 = -1LL;
          v16 = (int *)v48.m128i_i64[0];
          v10 = v43;
          v8 = v50;
          v7 = v51;
          v44 = v51;
        }
      }
      v9 = v47;
      v16 += 6;
    }
  }
  v27 = *(char **)(v8 + 520);
  if ( v27 )
  {
    v28 = *((_QWORD *)v27 + 2);
    if ( v28 )
    {
      UserIdentifier = (char **)Microsoft::Diagnostics::IAsimovEvent::GetUserIdentifier(v8, v69, 1LL, v7);
      v30 = v27;
      if ( *((_QWORD *)v27 + 3) >= 8uLL )
        v30 = *(char **)v27;
      LOBYTE(v15) = std::_Traits_equal<std::char_traits<wchar_t>>(
                      v30,
                      v28,
                      *UserIdentifier,
                      _mm_srli_si128(*(__m128i *)UserIdentifier, 8).m128i_i64[0]);
      if ( !(_BYTE)v15 )
      {
        i = *(int **)(*(_QWORD *)v44 + 96LL);
        if ( *((_QWORD *)v27 + 3) >= 8uLL )
          v27 = *(char **)v27;
        *(_QWORD *)&v58 = v27;
        *((_QWORD *)&v58 + 1) = v28;
        v65 = v58;
        v31 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(v76, &v65);
        v34 = v31;
        if ( v31[3] >= 0x10uLL )
          v34 = (_QWORD *)*v31;
        v35 = v31[2];
        *(_QWORD *)&v59 = v34;
        *((_QWORD *)&v59 + 1) = v35;
        v66 = v59;
        LOBYTE(v42) = *(_BYTE *)(v8 + 271);
        LOBYTE(v33) = *(_BYTE *)(v8 + 269);
        LOBYTE(v32) = *(_BYTE *)(v8 + 274);
        v36 = ((__int64 (__fastcall *)(const char *, __int64, __int64, __int64, int, __int128 *))i)(
                v44,
                1LL,
                v32,
                v33,
                v42,
                &v66);
        std::string::_Tidy_deallocate((__int64)v76);
        v37 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v79, v36);
        std::wstring::wstring((__int64)v74, v37, v79);
        v38 = (__int64 *)std::operator+<wchar_t>((__int64)v77, v74, L":A");
        v39 = (__int64)v38;
        if ( (unsigned __int64)v38[3] >= 8 )
          v39 = *v38;
        v52[0] = &pwsz;
        v52[1] = 0LL;
        v40 = lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_::operator()(v60, (__int64)v70);
        do
          ++v12;
        while ( *(_WORD *)(v39 + 2 * v12) );
        JsonBuilder::AddValue(v8 + 8, (unsigned int)&v71, 0, v40, (__int64)v52, 245, 2 * v12, v39);
        std::wstring::_Tidy_deallocate((__int64)v77);
        LOBYTE(v15) = std::wstring::_Tidy_deallocate((__int64)v74);
      }
    }
    else
    {
      v57.m128i_i64[0] = (__int64)L"userId";
      v57.m128i_i64[1] = 6LL;
      v48 = v57;
      v64 = *v9;
      LOBYTE(v15) = Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t [1]>(v8, (__int64)&v64, &v48);
    }
  }
  return (char)v15;
}
