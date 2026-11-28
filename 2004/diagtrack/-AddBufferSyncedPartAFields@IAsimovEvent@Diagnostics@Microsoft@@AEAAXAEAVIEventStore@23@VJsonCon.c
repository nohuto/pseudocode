/*
 * XREFs of ?AddBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVIEventStore@23@VJsonConstIterator@@11_N@Z @ 0x1800397A0
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180038070 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     _lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_::operator() @ 0x1800326A0 (_lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_--operator().c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x1800339D0 (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180033DA0 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x180036C00 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180037E90 (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18004C8A8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180059060 (-WideStringToMultiByteString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_tr.c)
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x18005A1C0 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Integral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x1800B01F0 (--$_Integral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x1800B2340 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ??$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY00$$CB_W@Z @ 0x1800E6764 (--$AddValueIfNotPresent@$$BY00_W@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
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
  __int64 v25; // rax
  __m128i v26; // xmm1
  char *v27; // rbx
  _OWORD *v28; // rax
  _UNICODE_STRING *v29; // rsi
  _UNICODE_STRING *v30; // r15
  unsigned int v31; // ebx
  _QWORD *v32; // rcx
  __int64 v33; // rax
  __int64 (__fastcall *v34)(__int64, _QWORD, _QWORD, _QWORD, int, __m128i *); // r14
  _QWORD *v35; // rax
  __int64 v36; // rcx
  unsigned __int64 v37; // rbx
  _WORD *v38; // r9
  __int32 v39; // edx
  unsigned __int64 v40; // rdx
  __int64 v41; // rbx
  __int128 *v42; // r12
  __int128 *ExtensionObject; // rax
  __int64 v44; // rbx
  void **v45; // rax
  __int64 v46; // rcx
  __int32 v47; // r9d
  unsigned __int32 *v48; // r12
  __int64 v49; // rax
  unsigned __int32 v50; // r13d
  __int32 i; // r10d
  unsigned __int32 *v52; // r8
  _WORD *v53; // rdx
  unsigned __int64 v54; // xmm0_8
  unsigned __int64 v55; // rcx
  __int64 v56; // r11
  unsigned __int32 *v57; // rdx
  unsigned __int64 v58; // r12
  size_t v59; // r8
  unsigned int v60; // r13d
  unsigned __int32 *v61; // r13
  __int64 v62; // rax
  unsigned __int32 *v63; // r13
  char *v64; // r9
  unsigned __int32 v65; // r8d
  unsigned __int32 *v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // rcx
  __int64 v69; // rdx
  unsigned int *v70; // rdx
  __int64 v71; // rbx
  __int64 v72; // rbx
  __int64 v73; // r10
  JsonBuilder *v74; // r11
  unsigned __int64 v75; // rdx
  __int64 v76; // r13
  __int64 v77; // r8
  size_t v78; // r9
  __int64 v79; // r12
  __int64 v80; // rcx
  __int64 v81; // r11
  __int64 v82; // rax
  __int64 v83; // rcx
  __int64 v84; // rdx
  _DWORD *v85; // rcx
  const struct std::nothrow_t *v86; // rdx
  void *v87; // rcx
  const struct std::nothrow_t *v88; // rdx
  _BYTE *v89; // rcx
  int v90; // [rsp+20h] [rbp-2F8h]
  unsigned int v91; // [rsp+40h] [rbp-2D8h]
  int v92; // [rsp+44h] [rbp-2D4h]
  unsigned __int8 *v93; // [rsp+48h] [rbp-2D0h]
  __m128i v94; // [rsp+50h] [rbp-2C8h] BYREF
  __int128 v95; // [rsp+60h] [rbp-2B8h] BYREF
  __int64 v96; // [rsp+70h] [rbp-2A8h]
  __int128 *v97; // [rsp+78h] [rbp-2A0h] BYREF
  void **v98; // [rsp+80h] [rbp-298h]
  __int128 *v99; // [rsp+88h] [rbp-290h]
  __m128i *v100; // [rsp+90h] [rbp-288h]
  __m128i v101; // [rsp+A0h] [rbp-278h] BYREF
  __m128i v102; // [rsp+B0h] [rbp-268h] BYREF
  JsonBuilder *v103[2]; // [rsp+C0h] [rbp-258h] BYREF
  __int128 v104; // [rsp+D0h] [rbp-248h] BYREF
  __int128 v105; // [rsp+E0h] [rbp-238h] BYREF
  __m128i v106; // [rsp+F0h] [rbp-228h] BYREF
  __m128i v107; // [rsp+100h] [rbp-218h] BYREF
  void *v108[2]; // [rsp+110h] [rbp-208h] BYREF
  void **v109; // [rsp+120h] [rbp-1F8h]
  __int64 v110; // [rsp+128h] [rbp-1F0h]
  __m128i *v111; // [rsp+130h] [rbp-1E8h]
  void **v112; // [rsp+140h] [rbp-1D8h]
  _QWORD v113[3]; // [rsp+148h] [rbp-1D0h] BYREF
  __m128i v114; // [rsp+160h] [rbp-1B8h]
  __int128 v115; // [rsp+170h] [rbp-1A8h]
  __int128 v116; // [rsp+180h] [rbp-198h]
  __int128 v117; // [rsp+190h] [rbp-188h]
  __int64 v118[2]; // [rsp+1A0h] [rbp-178h] BYREF
  __m128i v119; // [rsp+1B0h] [rbp-168h]
  __int128 v120; // [rsp+1C0h] [rbp-158h] BYREF
  __m128i v121; // [rsp+1D0h] [rbp-148h] BYREF
  char v122[16]; // [rsp+1E0h] [rbp-138h] BYREF
  __int128 v123; // [rsp+1F0h] [rbp-128h] BYREF
  __int128 v124; // [rsp+200h] [rbp-118h] BYREF
  void *Src[2]; // [rsp+210h] [rbp-108h] BYREF
  __int64 v126; // [rsp+220h] [rbp-F8h]
  unsigned __int64 v127; // [rsp+228h] [rbp-F0h]
  __int128 v128; // [rsp+230h] [rbp-E8h] BYREF
  __m128i v129; // [rsp+240h] [rbp-D8h]
  _BYTE *v130; // [rsp+250h] [rbp-C8h] BYREF
  unsigned __int64 v131; // [rsp+268h] [rbp-B0h]
  _BYTE v132[32]; // [rsp+270h] [rbp-A8h] BYREF
  _BYTE v133[74]; // [rsp+290h] [rbp-88h] BYREF
  _BYTE v134[6]; // [rsp+2DAh] [rbp-3Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+318h] [rbp+0h]

  v6 = a2;
  v96 = a2;
  v7 = a1;
  v93 = (unsigned __int8 *)a1;
  v109 = a1;
  v112 = a1;
  v110 = a2;
  v111 = a5;
  v8 = 0;
  v9 = L"ticketKeys";
  if ( !a6 )
    v9 = L"tickets";
  v113[0] = v9;
  v10 = -1LL;
  do
    ++v10;
  while ( v9[v10] );
  v113[1] = v10;
  if ( a6 )
  {
    v102.m128i_i64[0] = (__int64)(v7 + 1);
    v102.m128i_i32[2] = 0;
    v107 = v102;
    v11 = &v107;
  }
  else
  {
    v106 = *a4;
    v11 = &v106;
  }
  v121 = *v11;
  v97 = (__int128 *)&v121;
  v98 = v7;
  v99 = a3;
  v100 = (__m128i *)v113;
  v12 = &unk_1803808C8;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A40, 0LL, 0LL) )
  {
    v29 = (_UNICODE_STRING *)&Microsoft::Diagnostics::AsimovEventBuffer::k_userIdentifierHeaderPrefixes;
    v30 = &stru_18037A150;
    v102.m128i_i64[0] = (__int64)&stru_18037A150;
    while ( 1 )
    {
      *(_QWORD *)&v104 = v29;
      if ( v29 == v30 )
        break;
      v31 = *(_DWORD *)&v29->Length;
      v32 = &unk_1803808C8;
      if ( v7[2 * *(unsigned int *)&v29->Length + 52] )
        v32 = v7[2 * *(unsigned int *)&v29->Length + 52];
      v33 = v32[2];
      if ( v32[3] >= 8uLL )
        v32 = (_QWORD *)*v32;
      *(_QWORD *)&v105 = v32;
      *((_QWORD *)&v105 + 1) = v33;
      if ( v33 )
      {
        try
        {
          v34 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, __m128i *))(*(_QWORD *)v6 + 96LL);
          *(_OWORD *)v108 = v105;
          v35 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(&v130, v108);
          v36 = v35[2];
          if ( v35[3] >= 0x10uLL )
            v35 = (_QWORD *)*v35;
          v114.m128i_i64[0] = (__int64)v35;
          v114.m128i_i64[1] = v36;
          v94 = v114;
          LOBYTE(v90) = v93[271];
          v37 = v34(v96, v31, v93[274], v93[269], v90, &v94);
          if ( v131 >= 0x10 )
          {
            v88 = (const struct std::nothrow_t *)(v131 + 1);
            v89 = v130;
            if ( v131 + 1 >= 0x1000 )
            {
              v88 = (const struct std::nothrow_t *)(v131 + 40);
              v89 = (_BYTE *)*((_QWORD *)v130 - 1);
              if ( (unsigned __int64)(v130 - v89 - 8) > 0x1F )
              {
                _o__invalid_parameter_noinfo_noreturn(v89, v88);
                __debugbreak();
              }
            }
            operator delete(v89, v88);
          }
          v103[0] = (JsonBuilder *)(v93 + 8);
          v38 = v134;
          do
          {
            *--v38 = v37 % 0xA + 48;
            v37 /= 0xAuLL;
            v39 = v37;
          }
          while ( v37 );
          v126 = 0LL;
          v127 = 7LL;
          LOWORD(Src[0]) = 0;
          if ( v38 != (_WORD *)v134 )
          {
            v40 = (v134 - (_BYTE *)v38) >> 1;
            if ( v40 > 7 )
            {
              std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(Src);
              v39 = 0;
            }
            else
            {
              v126 = (v134 - (_BYTE *)v38) >> 1;
              v41 = 2 * v40;
              memmove_0(Src, v38, 2 * v40);
              v39 = 0;
              *(_WORD *)((char *)Src + v41) = 0;
            }
          }
          v92 = v8 | 6;
          v7 = Src;
          v108[0] = Src[0];
          if ( v127 >= 8 )
            v7 = (void **)Src[0];
          v42 = v97;
          if ( *((_DWORD *)v97 + 2) )
          {
            v120 = *v97;
            ExtensionObject = &v120;
          }
          else
          {
            v119.m128i_i64[0] = (__int64)L"protocol";
            v119.m128i_i64[1] = 8LL;
            v101 = v119;
            v95 = *v99;
            ExtensionObject = (__int128 *)Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
                                            (__int64)v98,
                                            (__int64)v122,
                                            (__int64)&v95,
                                            &v101);
            v39 = 0;
          }
          *v42 = *ExtensionObject;
          v44 = (__int64)(v98 + 1);
          v45 = *(void ***)v42;
          *(_QWORD *)&v95 = v45;
          if ( v45 != v98 + 1 )
            __int2c();
          v46 = *((unsigned int *)v42 + 2);
          v47 = v39;
          if ( !*((_DWORD *)v98 + 4) )
            goto LABEL_105;
          v48 = *(unsigned __int32 **)v44;
          if ( *(_BYTE *)(*(_QWORD *)v44 + 4 * v46 + 7) < 0xFEu )
            goto LABEL_104;
          v49 = (unsigned int)v46 + ((2 * (v48[v46 + 1] & 0xFFFFFF) + 15) >> 2);
          v50 = v48[v46 + 2];
          if ( (_DWORD)v49 == v50 )
            goto LABEL_103;
          for ( i = v48[v49]; ; i = *v52 )
          {
            v52 = &v48[i];
            if ( *((_BYTE *)v52 + 7) == 0xFD )
              goto LABEL_100;
            v94 = *v100;
            v53 = v52 + 3;
            v54 = _mm_srli_si128(v94, 8).m128i_u64[0];
            v55 = v54;
            if ( (v52[1] & 0xFFFFFF) != v54 )
              goto LABEL_100;
            if ( !v54 )
              break;
            v56 = v94.m128i_i64[0] - (_QWORD)v53;
            while ( *v53 >= *(_WORD *)((char *)v53 + v56) && *v53 <= *(_WORD *)((char *)v53 + v56) )
            {
              if ( v55 == 1 )
                goto LABEL_102;
              --v55;
              ++v53;
            }
LABEL_100:
            if ( i == v50 )
              goto LABEL_103;
          }
LABEL_102:
          v47 = i;
LABEL_103:
          v45 = (void **)v95;
LABEL_104:
          v42 = v97;
LABEL_105:
          v106.m128i_i64[0] = (__int64)(v98 + 1);
          v106.m128i_i32[2] = v47;
          v94 = v106;
          if ( !v47 )
          {
            if ( v45 != (void **)v44 )
              __int2c();
            JsonBuilder::EnsureRootExists((JsonBuilder *)(v98 + 1));
            v57 = *(unsigned __int32 **)v44;
            *(_QWORD *)&v95 = v57;
            if ( HIBYTE(v57[*((unsigned int *)v42 + 2) + 1]) < 0xFEu )
              __int2c();
            v58 = v100->m128i_u64[1];
            if ( v58 > 0xFFFFFF )
              std::_Xlength_error("JsonBuilder - cchName too large");
            v91 = *(_DWORD *)(v44 + 8);
            v59 = 2LL * (unsigned int)v58;
            v101.m128i_i64[0] = v59;
            v94.m128i_i64[0] = v91 + (unsigned int)((v59 + 15) >> 2);
            v60 = v94.m128i_i32[0] + 2;
            if ( v94.m128i_i32[0] + 2 <= v91 )
              std::_Xlength_error("JsonBuilder - too much data");
            if ( *(_DWORD *)(v44 + 12) < v60 )
            {
              JsonInternal::PodVector<unsigned int>::GrowTo(v44, v60);
              v57 = (unsigned __int32 *)v95;
              v59 = v101.m128i_i64[0];
            }
            *(_DWORD *)(v44 + 8) = v60;
            v61 = *(unsigned __int32 **)v44;
            v62 = v91;
            v101.m128i_i64[0] = v62 * 4;
            v63 = &v61[v62];
            *v63 = 0;
            v63[1] &= 0xFF000000;
            v63[1] |= v58 & 0xFFFFFF;
            *((_BYTE *)v63 + 7) = -2;
            v64 = (char *)v100->m128i_i64[0];
            if ( v57 != *(unsigned __int32 **)v44 && v57 < (unsigned __int32 *)v64 && v64 < (char *)&v57[v62] )
              v64 += *(_QWORD *)v44 - (_QWORD)v57;
            memcpy_0(v63 + 3, v64, v59);
            v65 = v94.m128i_i32[0];
            v63[2] = v94.m128i_i32[0];
            v66 = *(unsigned __int32 **)v44;
            v67 = *(_QWORD *)v44 + 4LL * v65;
            *(_DWORD *)v67 = **(_DWORD **)v44;
            *(_DWORD *)(v67 + 4) &= 0xFF000000;
            *(_BYTE *)(v67 + 7) = -3;
            *v66 = v65;
            v68 = *((unsigned int *)v97 + 2);
            v69 = *(unsigned int *)(*(_QWORD *)v44 + 4 * v68 + 8);
            *(_DWORD *)(*(_QWORD *)v44 + 4 * v68 + 8) = v91;
            v70 = (unsigned int *)(*(_QWORD *)v44 + 4 * v69);
            *(_DWORD *)(v101.m128i_i64[0] + *(_QWORD *)v44) = *v70;
            *v70 = v91;
            v107.m128i_i64[0] = v44;
            v107.m128i_i32[2] = v91;
            v94 = v107;
          }
          v71 = -1LL;
          do
            ++v71;
          while ( *((_WORD *)v7 + v71) );
          v72 = (unsigned int)(2 * v71);
          if ( (JsonBuilder *)v94.m128i_i64[0] != v103[0] )
            __int2c();
          JsonBuilder::EnsureRootExists(v103[0]);
          v73 = 4LL * v94.m128i_u32[2];
          *(_QWORD *)&v95 = v73;
          v74 = v103[0];
          v75 = *(_QWORD *)v103[0];
          v94.m128i_i64[0] = v75;
          if ( *(_BYTE *)(v73 + v75 + 7) < 0xFEu )
            __int2c();
          if ( (unsigned int)v72 > 0xF0000000 )
            std::_Xlength_error("JsonBuilder - cbValue too large");
          v76 = *((unsigned int *)v103[0] + 2);
          v77 = (unsigned int)(v76 + 3);
          v78 = (unsigned int)v72;
          v101.m128i_i64[0] = (unsigned int)v72;
          LODWORD(v79) = v77 + ((unsigned __int64)(v72 + 3) >> 2);
          if ( (unsigned int)v79 <= (unsigned int)v76 )
            std::_Xlength_error("JsonBuilder - too much data");
          if ( *((_DWORD *)v103[0] + 3) < (unsigned int)v79 )
            goto LABEL_93;
          while ( 2 )
          {
            *((_DWORD *)v74 + 2) = v79;
            v80 = *(_QWORD *)v74;
            v79 = 4 * v76;
            *(_DWORD *)(v80 + v79) = 0;
            *(_DWORD *)(v80 + v79 + 4) &= 0xFF000000;
            *(_BYTE *)(v80 + v79 + 7) = -11;
            v81 = *(_QWORD *)v74;
            *(_DWORD *)(v80 + v79 + 8) = v72;
            if ( v7 )
            {
              if ( v75 != v81 && v75 < (unsigned __int64)v7 && (unsigned __int64)v7 < v79 + v75 )
                v7 = (void **)((char *)v7 + v81 - v75);
              memcpy_0((void *)(*((_QWORD *)v93 + 1) + 4 * v77), v7, v78);
              v73 = v95;
            }
            v7 = (void **)v93;
            v82 = *((_QWORD *)v93 + 1);
            v83 = *(unsigned int *)(v73 + v82 + 8);
            *(_DWORD *)(v73 + v82 + 8) = v76;
            v84 = *((_QWORD *)v93 + 1);
            v85 = (_DWORD *)(v84 + 4 * v83);
            *(_DWORD *)(v79 + v84) = *v85;
            *v85 = v76;
            if ( v127 >= 8 )
            {
              v86 = (const struct std::nothrow_t *)(2 * v127 + 2);
              v87 = v108[0];
              if ( (unsigned __int64)v86 >= 0x1000 )
              {
                v86 = (const struct std::nothrow_t *)(2 * v127 + 41);
                v87 = (void *)*((_QWORD *)v108[0] - 1);
                if ( (unsigned __int64)((char *)v108[0] - (char *)v87 - 8) > 0x1F )
                {
                  _o__invalid_parameter_noinfo_noreturn(v87, v86);
LABEL_93:
                  JsonInternal::PodVector<unsigned int>::GrowTo((__int64)v74, v79);
                  v75 = v94.m128i_i64[0];
                  v77 = (unsigned int)(v76 + 3);
                  v78 = v101.m128i_i64[0];
                  v73 = v95;
                  v74 = v103[0];
                  continue;
                }
              }
              operator delete(v87, v86);
            }
            break;
          }
          v6 = v96;
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x27F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
            (const char *)v78);
          v12 = &unk_1803808C8;
          v29 = (_UNICODE_STRING *)v104;
          v30 = (_UNICODE_STRING *)v102.m128i_i64[0];
          v7 = v109;
          v93 = (unsigned __int8 *)v109;
          v6 = v110;
          v96 = v110;
        }
        v8 = v92;
      }
      v29 = (_UNICODE_STRING *)((char *)v29 + 24);
    }
  }
  v13 = (char *)v7[65];
  if ( v13 )
  {
    v14 = *((_QWORD *)v13 + 2);
    if ( v14 )
    {
      if ( v112[54] )
        v12 = v112[54];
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
      v21 = v96;
      v22 = *(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int, JsonBuilder **))(*(_QWORD *)v96 + 96LL);
      if ( v17 >= 8 )
        v13 = *(char **)v13;
      *(_QWORD *)&v116 = v13;
      *((_QWORD *)&v116 + 1) = v14;
      v104 = v116;
      v23 = (_QWORD *)Microsoft::Diagnostics::Utils::String::WideStringToMultiByteString(v133, &v104);
      v24 = v23[2];
      if ( v23[3] >= 0x10uLL )
        v23 = (_QWORD *)*v23;
      *(_QWORD *)&v117 = v23;
      *((_QWORD *)&v117 + 1) = v24;
      *(_OWORD *)v103 = v117;
      LOBYTE(v90) = *((_BYTE *)v7 + 271);
      v22(v21, 1LL, *((unsigned __int8 *)v7 + 274), *((unsigned __int8 *)v7 + 269), v90, v103);
      std::string::_Tidy_deallocate(v133);
      std::_Integral_to_string<wchar_t,unsigned __int64>(v132);
      v25 = std::wstring::append(v132, L":A");
      v128 = *(_OWORD *)v25;
      v129 = *(__m128i *)(v25 + 16);
      v26 = v129;
      *(_QWORD *)(v25 + 16) = 0LL;
      *(_QWORD *)(v25 + 24) = 7LL;
      *(_WORD *)v25 = 0;
      v27 = (char *)&v128;
      if ( _mm_srli_si128(v26, 8).m128i_u64[0] >= 8 )
        v27 = (char *)v128;
      v118[0] = (__int64)word_1802EBAA0;
      v118[1] = 0LL;
      v28 = lambda_b37d89bf7cb4e72bf45fd68eab5d8a39_::operator()(&v97, &v123);
      JsonImplementType<wchar_t *>::AddValue(&v124, (size_t)(v7 + 1), 0, (__int64)v28, (char **)v118, v27);
      std::wstring::_Tidy_deallocate(&v128);
      std::wstring::_Tidy_deallocate(v132);
    }
    else
    {
      *(_QWORD *)&v115 = L"userId";
      *((_QWORD *)&v115 + 1) = 6LL;
      v105 = v115;
      v102 = *v111;
      Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<wchar_t [1]>(v7, &v102, &v105);
    }
  }
}
