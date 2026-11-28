/*
 * XREFs of ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x180088FB0
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180087880 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18003B060 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18003C1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     _lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_::operator() @ 0x180081EB4 (_lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_--operator().c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x1800831E0 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x1800835B0 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180086410 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800876A0 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800BE7E0 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x1800C0930 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ??$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY00$$CB_W@Z @ 0x1800ED5D4 (--$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddBufferSyncedPartAFields(
        void **a1,
        __int64 a2,
        __int128 *a3,
        __m128i *a4,
        __m128i *a5,
        char a6)
{
  __int64 v6; // r10
  void **v7; // r14
  int v8; // r13d
  const wchar_t *v9; // rcx
  __int64 v10; // rax
  __m128i *v11; // rax
  _QWORD *v12; // rdi
  char *v13; // r9
  __int64 v14; // r10
  __int64 v15; // rax
  char *v16; // r8
  unsigned __int64 v17; // r11
  __int64 v18; // rax
  signed __int64 v19; // r8
  unsigned __int16 v20; // cx
  __int64 v21; // rdi
  void (__fastcall *v22)(__int64, __int64, _QWORD, _QWORD, int, JsonBuilder **); // rbx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  char **v27; // rax
  __m128i v28; // xmm1
  char *v29; // rbx
  _OWORD *v30; // rax
  _UNICODE_STRING *v31; // rsi
  _UNICODE_STRING *v32; // r15
  unsigned int v33; // ebx
  _QWORD *v34; // rcx
  __int64 v35; // rax
  __int64 (__fastcall *v36)(__int64, _QWORD, _QWORD, _QWORD, int, __m128i *); // r14
  _QWORD *v37; // rax
  __int64 v38; // rcx
  unsigned __int64 v39; // rbx
  __int64 v40; // r8
  _WORD *v41; // r9
  __int32 v42; // edx
  unsigned __int64 v43; // rdx
  __int64 v44; // rbx
  __int128 *v45; // r12
  __int128 *ExtensionObject; // rax
  __int64 v47; // rbx
  void **v48; // rax
  __int64 v49; // rcx
  __int32 v50; // r9d
  unsigned __int32 *v51; // r12
  __int64 v52; // rax
  unsigned __int32 v53; // r13d
  __int32 i; // r10d
  unsigned __int32 *v55; // r8
  _WORD *v56; // rdx
  unsigned __int64 v57; // xmm0_8
  unsigned __int64 v58; // rcx
  __int64 v59; // r11
  unsigned __int32 *v60; // rdx
  unsigned __int64 v61; // r12
  size_t v62; // r8
  unsigned int v63; // r13d
  unsigned __int32 *v64; // r13
  __int64 v65; // rax
  unsigned __int32 *v66; // r13
  char *v67; // r9
  unsigned __int32 v68; // r8d
  unsigned __int32 *v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rdx
  unsigned int *v73; // rdx
  __int64 v74; // rbx
  __int64 v75; // rbx
  __int64 v76; // r10
  JsonBuilder *v77; // r11
  unsigned __int64 v78; // rdx
  __int64 v79; // r13
  __int64 v80; // r8
  size_t v81; // r9
  __int64 v82; // r12
  __int64 v83; // rcx
  __int64 v84; // r11
  __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rdx
  _DWORD *v88; // rcx
  const struct std::nothrow_t *v89; // rdx
  void *v90; // rcx
  const struct std::nothrow_t *v91; // rdx
  _BYTE *v92; // rcx
  int v93; // [rsp+20h] [rbp-2F8h]
  unsigned int v94; // [rsp+40h] [rbp-2D8h]
  int v95; // [rsp+44h] [rbp-2D4h]
  unsigned __int8 *v96; // [rsp+48h] [rbp-2D0h]
  __m128i v97; // [rsp+50h] [rbp-2C8h] BYREF
  __int128 v98; // [rsp+60h] [rbp-2B8h] BYREF
  __int64 v99; // [rsp+70h] [rbp-2A8h]
  __int128 *v100; // [rsp+78h] [rbp-2A0h] BYREF
  void **v101; // [rsp+80h] [rbp-298h]
  __int128 *v102; // [rsp+88h] [rbp-290h]
  __m128i *v103; // [rsp+90h] [rbp-288h]
  __m128i v104; // [rsp+A0h] [rbp-278h] BYREF
  __m128i v105; // [rsp+B0h] [rbp-268h] BYREF
  JsonBuilder *v106[2]; // [rsp+C0h] [rbp-258h] BYREF
  __int128 v107; // [rsp+D0h] [rbp-248h] BYREF
  __int128 v108; // [rsp+E0h] [rbp-238h] BYREF
  __m128i v109; // [rsp+F0h] [rbp-228h] BYREF
  __m128i v110; // [rsp+100h] [rbp-218h] BYREF
  void *v111[2]; // [rsp+110h] [rbp-208h] BYREF
  void **v112; // [rsp+120h] [rbp-1F8h]
  __int64 v113; // [rsp+128h] [rbp-1F0h]
  __m128i *v114; // [rsp+130h] [rbp-1E8h]
  void **v115; // [rsp+140h] [rbp-1D8h]
  _QWORD v116[3]; // [rsp+148h] [rbp-1D0h] BYREF
  __m128i v117; // [rsp+160h] [rbp-1B8h]
  __int128 v118; // [rsp+170h] [rbp-1A8h]
  __int128 v119; // [rsp+180h] [rbp-198h]
  __int128 v120; // [rsp+190h] [rbp-188h]
  __int64 v121[2]; // [rsp+1A0h] [rbp-178h] BYREF
  __m128i v122; // [rsp+1B0h] [rbp-168h]
  __int128 v123; // [rsp+1C0h] [rbp-158h] BYREF
  __m128i v124; // [rsp+1D0h] [rbp-148h] BYREF
  char v125[16]; // [rsp+1E0h] [rbp-138h] BYREF
  __int128 v126; // [rsp+1F0h] [rbp-128h] BYREF
  __int128 v127; // [rsp+200h] [rbp-118h] BYREF
  void *Src[2]; // [rsp+210h] [rbp-108h] BYREF
  __int64 v129; // [rsp+220h] [rbp-F8h]
  unsigned __int64 v130; // [rsp+228h] [rbp-F0h]
  __int128 v131; // [rsp+230h] [rbp-E8h] BYREF
  __m128i v132; // [rsp+240h] [rbp-D8h]
  _BYTE *v133; // [rsp+250h] [rbp-C8h] BYREF
  unsigned __int64 v134; // [rsp+268h] [rbp-B0h]
  char *v135[4]; // [rsp+270h] [rbp-A8h] BYREF
  char *v136[9]; // [rsp+290h] [rbp-88h] BYREF
  _BYTE v137[6]; // [rsp+2DAh] [rbp-3Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  v6 = a2;
  v99 = a2;
  v7 = a1;
  v96 = (unsigned __int8 *)a1;
  v112 = a1;
  v115 = a1;
  v113 = a2;
  v114 = a5;
  v8 = 0;
  v9 = L"ticketKeys";
  if ( !a6 )
    v9 = L"tickets";
  v116[0] = v9;
  v10 = -1LL;
  do
    ++v10;
  while ( v9[v10] );
  v116[1] = v10;
  if ( a6 )
  {
    v105.m128i_i64[0] = (__int64)(v7 + 1);
    v105.m128i_i32[2] = 0;
    v110 = v105;
    v11 = &v110;
  }
  else
  {
    v109 = *a4;
    v11 = &v109;
  }
  v124 = *v11;
  v100 = (__int128 *)&v124;
  v101 = v7;
  v102 = a3;
  v103 = (__m128i *)v116;
  v12 = &unk_180383908;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180385A90, 0LL, 0LL) )
  {
    v31 = (_UNICODE_STRING *)&Microsoft::Diagnostics::AsimovEventBuffer::k_userIdentifierHeaderPrefixes;
    v32 = &stru_18037D110;
    v105.m128i_i64[0] = (__int64)&stru_18037D110;
    while ( 1 )
    {
      *(_QWORD *)&v107 = v31;
      if ( v31 == v32 )
        break;
      v33 = *(_DWORD *)&v31->Length;
      v34 = &unk_180383908;
      if ( v7[2 * *(unsigned int *)&v31->Length + 52] )
        v34 = v7[2 * *(unsigned int *)&v31->Length + 52];
      v35 = v34[2];
      if ( v34[3] >= 8uLL )
        v34 = (_QWORD *)*v34;
      *(_QWORD *)&v108 = v34;
      *((_QWORD *)&v108 + 1) = v35;
      if ( v35 )
      {
        try
        {
          v36 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, __m128i *))(*(_QWORD *)v6 + 96LL);
          *(_OWORD *)v111 = v108;
          v37 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(
                            (__int64)&v133,
                            (__int64)v111);
          v38 = v37[2];
          if ( v37[3] >= 0x10uLL )
            v37 = (_QWORD *)*v37;
          v117.m128i_i64[0] = (__int64)v37;
          v117.m128i_i64[1] = v38;
          v97 = v117;
          LOBYTE(v93) = v96[271];
          v39 = v36(v99, v33, v96[274], v96[269], v93, &v97);
          if ( v134 >= 0x10 )
          {
            v91 = (const struct std::nothrow_t *)(v134 + 1);
            v92 = v133;
            if ( v134 + 1 >= 0x1000 )
            {
              v91 = (const struct std::nothrow_t *)(v134 + 40);
              v92 = (_BYTE *)*((_QWORD *)v133 - 1);
              if ( (unsigned __int64)(v133 - v92 - 8) > 0x1F )
              {
                _o__invalid_parameter_noinfo_noreturn(v92, v91);
                __debugbreak();
              }
            }
            operator delete(v92, v91);
          }
          v106[0] = (JsonBuilder *)(v96 + 8);
          v41 = v137;
          do
          {
            *--v41 = v39 % 0xA + 48;
            v39 /= 0xAuLL;
            v42 = v39;
          }
          while ( v39 );
          v129 = 0LL;
          v130 = 7LL;
          LOWORD(Src[0]) = 0;
          if ( v41 != (_WORD *)v137 )
          {
            v43 = (v137 - (_BYTE *)v41) >> 1;
            if ( v43 > 7 )
            {
              std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(
                Src,
                v43,
                v40,
                v41);
              v42 = 0;
            }
            else
            {
              v129 = (v137 - (_BYTE *)v41) >> 1;
              v44 = 2 * v43;
              memmove_0(Src, v41, 2 * v43);
              v42 = 0;
              *(_WORD *)((char *)Src + v44) = 0;
            }
          }
          v95 = v8 | 6;
          v7 = Src;
          v111[0] = Src[0];
          if ( v130 >= 8 )
            v7 = (void **)Src[0];
          v45 = v100;
          if ( *((_DWORD *)v100 + 2) )
          {
            v123 = *v100;
            ExtensionObject = &v123;
          }
          else
          {
            v122.m128i_i64[0] = (__int64)L"protocol";
            v122.m128i_i64[1] = 8LL;
            v104 = v122;
            v98 = *v102;
            ExtensionObject = (__int128 *)Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
                                            (__int64)v101,
                                            (__int64)v125,
                                            (__int64)&v98,
                                            &v104);
            v42 = 0;
          }
          *v45 = *ExtensionObject;
          v47 = (__int64)(v101 + 1);
          v48 = *(void ***)v45;
          *(_QWORD *)&v98 = v48;
          if ( v48 != v101 + 1 )
            __int2c();
          v49 = *((unsigned int *)v45 + 2);
          v50 = v42;
          if ( !*((_DWORD *)v101 + 4) )
            goto LABEL_105;
          v51 = *(unsigned __int32 **)v47;
          if ( *(_BYTE *)(*(_QWORD *)v47 + 4 * v49 + 7) < 0xFEu )
            goto LABEL_104;
          v52 = (unsigned int)v49 + ((2 * (v51[v49 + 1] & 0xFFFFFF) + 15) >> 2);
          v53 = v51[v49 + 2];
          if ( (_DWORD)v52 == v53 )
            goto LABEL_103;
          for ( i = v51[v52]; ; i = *v55 )
          {
            v55 = &v51[i];
            if ( *((_BYTE *)v55 + 7) == 0xFD )
              goto LABEL_100;
            v97 = *v103;
            v56 = v55 + 3;
            v57 = _mm_srli_si128(v97, 8).m128i_u64[0];
            v58 = v57;
            if ( (v55[1] & 0xFFFFFF) != v57 )
              goto LABEL_100;
            if ( !v57 )
              break;
            v59 = v97.m128i_i64[0] - (_QWORD)v56;
            while ( *v56 >= *(_WORD *)((char *)v56 + v59) && *v56 <= *(_WORD *)((char *)v56 + v59) )
            {
              if ( v58 == 1 )
                goto LABEL_102;
              --v58;
              ++v56;
            }
LABEL_100:
            if ( i == v53 )
              goto LABEL_103;
          }
LABEL_102:
          v50 = i;
LABEL_103:
          v48 = (void **)v98;
LABEL_104:
          v45 = v100;
LABEL_105:
          v109.m128i_i64[0] = (__int64)(v101 + 1);
          v109.m128i_i32[2] = v50;
          v97 = v109;
          if ( !v50 )
          {
            if ( v48 != (void **)v47 )
              __int2c();
            JsonBuilder::EnsureRootExists((JsonBuilder *)(v101 + 1));
            v60 = *(unsigned __int32 **)v47;
            *(_QWORD *)&v98 = v60;
            if ( HIBYTE(v60[*((unsigned int *)v45 + 2) + 1]) < 0xFEu )
              __int2c();
            v61 = v103->m128i_u64[1];
            if ( v61 > 0xFFFFFF )
              std::_Xlength_error("JsonBuilder - cchName too large");
            v94 = *(_DWORD *)(v47 + 8);
            v62 = 2LL * (unsigned int)v61;
            v104.m128i_i64[0] = v62;
            v97.m128i_i64[0] = v94 + (unsigned int)((v62 + 15) >> 2);
            v63 = v97.m128i_i32[0] + 2;
            if ( v97.m128i_i32[0] + 2 <= v94 )
              std::_Xlength_error("JsonBuilder - too much data");
            if ( *(_DWORD *)(v47 + 12) < v63 )
            {
              JsonInternal::PodVector<unsigned int>::GrowTo(v47, v63);
              v60 = (unsigned __int32 *)v98;
              v62 = v104.m128i_i64[0];
            }
            *(_DWORD *)(v47 + 8) = v63;
            v64 = *(unsigned __int32 **)v47;
            v65 = v94;
            v104.m128i_i64[0] = v65 * 4;
            v66 = &v64[v65];
            *v66 = 0;
            v66[1] &= 0xFF000000;
            v66[1] |= v61 & 0xFFFFFF;
            *((_BYTE *)v66 + 7) = -2;
            v67 = (char *)v103->m128i_i64[0];
            if ( v60 != *(unsigned __int32 **)v47 && v60 < (unsigned __int32 *)v67 && v67 < (char *)&v60[v65] )
              v67 += *(_QWORD *)v47 - (_QWORD)v60;
            memcpy_0(v66 + 3, v67, v62);
            v68 = v97.m128i_i32[0];
            v66[2] = v97.m128i_i32[0];
            v69 = *(unsigned __int32 **)v47;
            v70 = *(_QWORD *)v47 + 4LL * v68;
            *(_DWORD *)v70 = **(_DWORD **)v47;
            *(_DWORD *)(v70 + 4) &= 0xFF000000;
            *(_BYTE *)(v70 + 7) = -3;
            *v69 = v68;
            v71 = *((unsigned int *)v100 + 2);
            v72 = *(unsigned int *)(*(_QWORD *)v47 + 4 * v71 + 8);
            *(_DWORD *)(*(_QWORD *)v47 + 4 * v71 + 8) = v94;
            v73 = (unsigned int *)(*(_QWORD *)v47 + 4 * v72);
            *(_DWORD *)(v104.m128i_i64[0] + *(_QWORD *)v47) = *v73;
            *v73 = v94;
            v110.m128i_i64[0] = v47;
            v110.m128i_i32[2] = v94;
            v97 = v110;
          }
          v74 = -1LL;
          do
            ++v74;
          while ( *((_WORD *)v7 + v74) );
          v75 = (unsigned int)(2 * v74);
          if ( (JsonBuilder *)v97.m128i_i64[0] != v106[0] )
            __int2c();
          JsonBuilder::EnsureRootExists(v106[0]);
          v76 = 4LL * v97.m128i_u32[2];
          *(_QWORD *)&v98 = v76;
          v77 = v106[0];
          v78 = *(_QWORD *)v106[0];
          v97.m128i_i64[0] = v78;
          if ( *(_BYTE *)(v76 + v78 + 7) < 0xFEu )
            __int2c();
          if ( (unsigned int)v75 > 0xF0000000 )
            std::_Xlength_error("JsonBuilder - cbValue too large");
          v79 = *((unsigned int *)v106[0] + 2);
          v80 = (unsigned int)(v79 + 3);
          v81 = (unsigned int)v75;
          v104.m128i_i64[0] = (unsigned int)v75;
          LODWORD(v82) = v80 + ((unsigned __int64)(v75 + 3) >> 2);
          if ( (unsigned int)v82 <= (unsigned int)v79 )
            std::_Xlength_error("JsonBuilder - too much data");
          if ( *((_DWORD *)v106[0] + 3) < (unsigned int)v82 )
            goto LABEL_93;
          while ( 2 )
          {
            *((_DWORD *)v77 + 2) = v82;
            v83 = *(_QWORD *)v77;
            v82 = 4 * v79;
            *(_DWORD *)(v83 + v82) = 0;
            *(_DWORD *)(v83 + v82 + 4) &= 0xFF000000;
            *(_BYTE *)(v83 + v82 + 7) = -11;
            v84 = *(_QWORD *)v77;
            *(_DWORD *)(v83 + v82 + 8) = v75;
            if ( v7 )
            {
              if ( v78 != v84 && v78 < (unsigned __int64)v7 && (unsigned __int64)v7 < v82 + v78 )
                v7 = (void **)((char *)v7 + v84 - v78);
              memcpy_0((void *)(*((_QWORD *)v96 + 1) + 4 * v80), v7, v81);
              v76 = v98;
            }
            v7 = (void **)v96;
            v85 = *((_QWORD *)v96 + 1);
            v86 = *(unsigned int *)(v76 + v85 + 8);
            *(_DWORD *)(v76 + v85 + 8) = v79;
            v87 = *((_QWORD *)v96 + 1);
            v88 = (_DWORD *)(v87 + 4 * v86);
            *(_DWORD *)(v82 + v87) = *v88;
            *v88 = v79;
            if ( v130 >= 8 )
            {
              v89 = (const struct std::nothrow_t *)(2 * v130 + 2);
              v90 = v111[0];
              if ( (unsigned __int64)v89 >= 0x1000 )
              {
                v89 = (const struct std::nothrow_t *)(2 * v130 + 41);
                v90 = (void *)*((_QWORD *)v111[0] - 1);
                if ( (unsigned __int64)((char *)v111[0] - (char *)v90 - 8) > 0x1F )
                {
                  _o__invalid_parameter_noinfo_noreturn(v90, v89);
LABEL_93:
                  JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v77, v82);
                  v78 = v97.m128i_i64[0];
                  v80 = (unsigned int)(v79 + 3);
                  v81 = v104.m128i_i64[0];
                  v76 = v98;
                  v77 = v106[0];
                  continue;
                }
              }
              operator delete(v90, v89);
            }
            break;
          }
          v6 = v99;
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x284,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
            (const char *)v81);
          v12 = &unk_180383908;
          v31 = (_UNICODE_STRING *)v107;
          v32 = (_UNICODE_STRING *)v105.m128i_i64[0];
          v7 = v112;
          v96 = (unsigned __int8 *)v112;
          v6 = v113;
          v99 = v113;
        }
        v8 = v95;
      }
      v31 = (_UNICODE_STRING *)((char *)v31 + 24);
    }
  }
  v13 = (char *)v7[65];
  if ( v13 )
  {
    v14 = *((_QWORD *)v13 + 2);
    if ( v14 )
    {
      if ( v115[54] )
        v12 = v115[54];
      v15 = v12[2];
      if ( v12[3] >= 8uLL )
        v12 = (_QWORD *)*v12;
      v16 = (char *)v7[65];
      v17 = *((_QWORD *)v13 + 3);
      if ( v17 >= 8 )
        v16 = *(char **)v13;
      if ( v14 == v15 )
      {
        v18 = *((_QWORD *)v13 + 2);
        v19 = v16 - (char *)v12;
        while ( 1 )
        {
          v20 = *(_WORD *)((char *)v12 + v19);
          if ( v20 < *(_WORD *)v12 || v20 > *(_WORD *)v12 )
            break;
          if ( v18 == 1 )
            return;
          --v18;
          v12 = (_QWORD *)((char *)v12 + 2);
        }
      }
      v21 = v99;
      v22 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, JsonBuilder **))(*(_QWORD *)v99 + 96LL);
      if ( v17 >= 8 )
        v13 = *(char **)v13;
      *(_QWORD *)&v119 = v13;
      *((_QWORD *)&v119 + 1) = v14;
      v107 = v119;
      v23 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString((__int64)v136, (__int64)&v107);
      v24 = v23[2];
      if ( v23[3] >= 0x10uLL )
        v23 = (_QWORD *)*v23;
      *(_QWORD *)&v120 = v23;
      *((_QWORD *)&v120 + 1) = v24;
      *(_OWORD *)v106 = v120;
      LOBYTE(v93) = *((_BYTE *)v7 + 271);
      v22(v21, 1LL, *((unsigned __int8 *)v7 + 274), *((unsigned __int8 *)v7 + 269), v93, v106);
      std::string::_Tidy_deallocate(v136);
      std::_Integral_to_string<wchar_t,unsigned __int64>(v135);
      v27 = std::wstring::append(v135, L":A", v25, v26);
      v131 = *(_OWORD *)v27;
      v132 = *((__m128i *)v27 + 1);
      v28 = v132;
      v27[2] = 0LL;
      v27[3] = (char *)7;
      *(_WORD *)v27 = 0;
      v29 = (char *)&v131;
      if ( _mm_srli_si128(v28, 8).m128i_u64[0] >= 8 )
        v29 = (char *)v131;
      v121[0] = (__int64)word_1802EF930;
      v121[1] = 0LL;
      v30 = lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_::operator()(&v100, &v126);
      JsonImplementType<wchar_t *>::AddValue(&v127, (size_t)(v7 + 1), 0, (__int64)v30, (char **)v121, v29);
      std::wstring::_Tidy_deallocate((char **)&v131);
      std::wstring::_Tidy_deallocate(v135);
    }
    else
    {
      *(_QWORD *)&v118 = L"userId";
      *((_QWORD *)&v118 + 1) = 6LL;
      v108 = v118;
      v105 = *v114;
      Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t [1]>(v7, &v105, &v108);
    }
  }
}
