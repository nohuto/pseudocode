/*
 * XREFs of ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x180051A84
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180054374 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x18002D334 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180038D5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@6@K@Z @ 0x180049560 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z @ 0x18004B758 (--$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z.c)
 *     ??$AddValueIfNotPresent@$$BY00G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@PEBGAEAY00$$CBG@Z @ 0x1800510A8 (--$AddValueIfNotPresent@$$BY00G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@PEB.c)
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z @ 0x180051478 (--$_Traits_equal@U-$char_traits@G@std@@@std@@YA_NQEBG_K01@Z.c)
 *     _lambda_f95ad8f86fe9ceea648aaa2a7b7fb5f5_::operator() @ 0x180051828 (_lambda_f95ad8f86fe9ceea648aaa2a7b7fb5f5_--operator().c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x18005FE00 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1801943D4 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@GU-.c)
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
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int128 *v8; // rcx
  int v9; // r13d
  const wchar_t *v10; // rax
  wchar_t ***v11; // rax
  wchar_t **v12; // rax
  unsigned __int64 *v13; // r15
  wchar_t **v14; // r12
  __int64 v15; // r14
  __int64 v16; // rbx
  __int64 *v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // r8
  unsigned __int64 v21; // rbx
  _WORD *v22; // rax
  _QWORD *v23; // rbx
  int v24; // eax
  __int64 v25; // rdx
  const char *v26; // r9
  __int64 *v27; // r11
  __int64 v28; // rdx
  unsigned __int16 *v29; // r8
  __int64 v30; // rcx
  __int64 *v31; // r11
  __int64 v32; // rax
  __int64 v33; // r9
  __int64 v34; // r8
  unsigned __int64 v35; // rbx
  _WORD *v36; // rax
  __int64 *v37; // rax
  __int64 v38; // rbx
  int v39; // eax
  int v41; // [rsp+20h] [rbp-258h]
  int v42; // [rsp+40h] [rbp-238h]
  __int64 v43; // [rsp+48h] [rbp-230h]
  wchar_t **v44; // [rsp+50h] [rbp-228h] BYREF
  int v45; // [rsp+58h] [rbp-220h]
  __int128 *v46; // [rsp+60h] [rbp-218h]
  __int128 v47; // [rsp+70h] [rbp-208h] BYREF
  const wchar_t *v48; // [rsp+80h] [rbp-1F8h] BYREF
  __int64 v49; // [rsp+88h] [rbp-1F0h]
  __int64 v50; // [rsp+90h] [rbp-1E8h]
  _QWORD v51[2]; // [rsp+98h] [rbp-1E0h] BYREF
  _QWORD v52[2]; // [rsp+A8h] [rbp-1D0h] BYREF
  _QWORD v53[5]; // [rsp+B8h] [rbp-1C0h] BYREF
  __int128 v54; // [rsp+E0h] [rbp-198h] BYREF
  __int128 v55; // [rsp+F0h] [rbp-188h] BYREF
  _BYTE v56[16]; // [rsp+100h] [rbp-178h] BYREF
  char v57; // [rsp+110h] [rbp-168h] BYREF
  _BYTE v58[16]; // [rsp+120h] [rbp-158h] BYREF
  char v59; // [rsp+130h] [rbp-148h] BYREF
  _QWORD v60[4]; // [rsp+140h] [rbp-138h] BYREF
  const void *v61[4]; // [rsp+160h] [rbp-118h] BYREF
  _BYTE v62[32]; // [rsp+180h] [rbp-F8h] BYREF
  _BYTE v63[32]; // [rsp+1A0h] [rbp-D8h] BYREF
  _BYTE v64[74]; // [rsp+1C0h] [rbp-B8h] BYREF
  _WORD v65[24]; // [rsp+20Ah] [rbp-6Eh] BYREF
  _WORD v66[3]; // [rsp+23Ah] [rbp-3Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v53[4] = -2LL;
  v6 = a2;
  v43 = a2;
  v7 = a1;
  v49 = a1;
  v50 = a2;
  v8 = a5;
  v46 = a5;
  v9 = 0;
  v10 = L"ticketKeys";
  if ( !a6 )
    v10 = L"tickets";
  v48 = v10;
  if ( a6 )
  {
    v44 = (wchar_t **)(v7 + 8);
    v45 = 0;
    v11 = &v44;
  }
  else
  {
    v47 = *a4;
    v11 = (wchar_t ***)&v47;
  }
  v54 = *(_OWORD *)v11;
  v53[0] = &v54;
  v53[1] = v7;
  v53[2] = a3;
  v53[3] = &v48;
  v12 = (wchar_t **)_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1802D68B8, 0LL, 0LL);
  v13 = qword_1802D5C90;
  if ( v12 )
  {
    v14 = (wchar_t **)&Microsoft::Diagnostics::AsimovEventBuffer::k_userIdentifierHeaderPrefixes;
    v12 = &Microsoft::Diagnostics::MetadataEngine::m_staticMetadataNames;
    v44 = &Microsoft::Diagnostics::MetadataEngine::m_staticMetadataNames;
    v15 = -1LL;
    while ( 1 )
    {
      *(_QWORD *)&v47 = v14;
      if ( v14 == v12 )
        break;
      v16 = *(unsigned int *)v14;
      v17 = (__int64 *)qword_1802D5C90;
      if ( *(_QWORD *)(v7 + 16 * (v16 + 14)) )
        v17 = *(__int64 **)(v7 + 16 * (v16 + 14));
      if ( v17[2] )
      {
        try
        {
          v18 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v62, v17, 0xFDE9u);
          LOBYTE(v41) = *(_BYTE *)(v7 + 47);
          LOBYTE(v19) = *(_BYTE *)(v7 + 45);
          LOBYTE(v20) = *(_BYTE *)(v7 + 50);
          v21 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, int, __int64))(*(_QWORD *)v43 + 88LL))(
                  v43,
                  (unsigned int)v16,
                  v20,
                  v19,
                  v41,
                  v18);
          std::string::_Tidy_deallocate((__int64)v62);
          v22 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v65, v21);
          std::wstring::wstring(v60, v22, v65);
          v9 |= 3u;
          v42 = v9;
          v23 = v60;
          if ( v60[3] >= 8uLL )
            v23 = (_QWORD *)v60[0];
          v51[0] = &pwsz;
          v51[1] = 0LL;
          v24 = lambda_f95ad8f86fe9ceea648aaa2a7b7fb5f5_::operator()((__int64)v53, (__int64)v56);
          v25 = -1LL;
          do
            ++v25;
          while ( *((_WORD *)v23 + v25) );
          JsonBuilder::AddValue(v7 + 8, (unsigned int)&v57, 0, v24, (__int64)v51, 245, 2 * v25, (__int64)v23);
          std::wstring::_Tidy_deallocate((__int64)v60);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x252,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
            v26);
          v13 = qword_1802D5C90;
          v15 = -1LL;
          v14 = (wchar_t **)v47;
          v9 = v42;
          v7 = v49;
          v6 = v50;
          v43 = v50;
          v8 = v46;
          goto LABEL_20;
        }
        v8 = v46;
      }
      v6 = v43;
LABEL_20:
      v14 += 2;
      v12 = v44;
    }
  }
  else
  {
    v15 = -1LL;
  }
  v27 = *(__int64 **)(v7 + 328);
  if ( v27 )
  {
    v28 = v27[2];
    if ( v28 )
    {
      if ( *(_QWORD *)(v7 + 240) )
        v13 = *(unsigned __int64 **)(v7 + 240);
      v29 = (unsigned __int16 *)v13;
      if ( v13[3] >= 8 )
        v29 = (unsigned __int16 *)*v13;
      v30 = *(_QWORD *)(v7 + 328);
      if ( (unsigned __int64)v27[3] >= 8 )
        v30 = *v27;
      LOBYTE(v12) = std::_Traits_equal<std::char_traits<unsigned short>>(v30, v28, v29, v13[2]);
      if ( !(_BYTE)v12 )
      {
        v32 = Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v63, v31, 0xFDE9u);
        LOBYTE(v41) = *(_BYTE *)(v7 + 47);
        LOBYTE(v33) = *(_BYTE *)(v7 + 45);
        LOBYTE(v34) = *(_BYTE *)(v7 + 50);
        v35 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, int, __int64))(*(_QWORD *)v6 + 88LL))(
                v6,
                1LL,
                v34,
                v33,
                v41,
                v32);
        std::string::_Tidy_deallocate((__int64)v63);
        v36 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v66, v35);
        std::wstring::wstring(v61, v36, v66);
        v37 = (__int64 *)std::operator+<unsigned short>((__int64)v64, v61, L":A");
        v38 = (__int64)v37;
        if ( (unsigned __int64)v37[3] >= 8 )
          v38 = *v37;
        v52[0] = &pwsz;
        v52[1] = 0LL;
        v39 = lambda_f95ad8f86fe9ceea648aaa2a7b7fb5f5_::operator()((__int64)v53, (__int64)v58);
        do
          ++v15;
        while ( *(_WORD *)(v38 + 2 * v15) );
        JsonBuilder::AddValue(v7 + 8, (unsigned int)&v59, 0, v39, (__int64)v52, 245, 2 * v15, v38);
        std::wstring::_Tidy_deallocate((__int64)v64);
        LOBYTE(v12) = std::wstring::_Tidy_deallocate((__int64)v61);
      }
    }
    else
    {
      v55 = *v8;
      LOBYTE(v12) = Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned short [1]>(v7, (__int64)&v55);
    }
  }
  return (char)v12;
}
