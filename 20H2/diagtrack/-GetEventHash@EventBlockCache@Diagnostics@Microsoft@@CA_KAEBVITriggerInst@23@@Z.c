/*
 * XREFs of ?GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x1800DB1F0
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180041960 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006E000 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18006E9E0 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x1800DB7C0 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::EventBlockCache::GetEventHash(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  _QWORD *v6; // r14
  unsigned __int64 v7; // rsi
  __int64 v8; // r9
  __int64 v9; // rbx
  size_t v10; // rcx
  _QWORD *v11; // rdi
  char *v12; // rdx
  unsigned __int64 v13; // rsi
  const struct std::nothrow_t *v14; // rdx
  void *v15; // rcx
  unsigned __int8 v16; // r11
  unsigned __int128 v17; // kr00_16
  unsigned __int64 v18; // rbx
  __int64 v19; // r15
  unsigned __int64 v20; // r12
  __int64 v21; // r13
  __int64 v22; // r14
  __int64 v23; // r14
  unsigned __int64 v24; // rsi
  __int64 v25; // rbx
  __int64 v26; // rdi
  __int64 v27; // r15
  __int64 v28; // r12
  __int64 v29; // r13
  __int64 v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // r14
  __int64 v35; // r10
  unsigned __int64 v36; // rsi
  __int64 v37; // r14
  __int64 v38; // r10
  _QWORD *v39; // rcx
  __int64 v40; // r14
  unsigned __int64 v41; // rdi
  __int64 v42; // rsi
  __int64 v43; // rbx
  __int64 v44; // r15
  __int64 v45; // r11
  __int64 v46; // rdi
  __int64 v47; // r10
  __int64 v48; // rbx
  __int64 v49; // r9
  __int64 v50; // r11
  __int64 v51; // r8
  __int64 v52; // r10
  unsigned __int64 v53; // rdx
  unsigned __int64 v54; // r9
  __int64 v55; // rcx
  __int64 v56; // r8
  unsigned __int64 v57; // rax
  unsigned __int64 v58; // rdx
  unsigned __int64 v59; // r14
  unsigned __int64 v60; // rcx
  __int64 v61; // rsi
  __int64 v62; // rax
  __int64 v63; // r15
  __int64 v64; // r14
  __int64 v65; // rdi
  __int64 v66; // rsi
  __int64 v67; // rbx
  __int64 v68; // r15
  __int64 v69; // r11
  __int64 v70; // rdi
  __int64 v71; // r10
  __int64 v72; // rbx
  __int64 v73; // r9
  __int64 v74; // r11
  __int64 v75; // r8
  __int64 v76; // r10
  unsigned __int64 v77; // rdx
  unsigned __int64 v78; // r9
  __int64 v79; // rcx
  __int64 v80; // r8
  __int64 v81; // rax
  __int64 v82; // rdx
  __int64 v83; // r14
  __int64 v84; // rcx
  __int64 v85; // rsi
  __int64 v86; // rax
  __int64 v87; // r15
  __int64 v88; // r14
  __int64 v89; // rdi
  __int64 v90; // rsi
  __int64 v91; // rbx
  __int64 v92; // r11
  __int64 v93; // r10
  __int64 v94; // r9
  __int64 v95; // r8
  __int64 v96; // rdx
  __int64 v97; // rcx
  unsigned __int8 v99; // [rsp+28h] [rbp-E0h]
  unsigned __int64 v100[2]; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v101; // [rsp+40h] [rbp-C8h]
  _QWORD v102[2]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v103; // [rsp+58h] [rbp-B0h]
  __int64 v104; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v105; // [rsp+68h] [rbp-A0h]
  __int64 v106; // [rsp+70h] [rbp-98h]
  void *v107[2]; // [rsp+78h] [rbp-90h] BYREF
  unsigned __int64 v108; // [rsp+88h] [rbp-80h]
  unsigned __int64 v109; // [rsp+90h] [rbp-78h]
  __int64 v110; // [rsp+98h] [rbp-70h] BYREF
  __int64 v111; // [rsp+A0h] [rbp-68h]
  __int64 v112; // [rsp+A8h] [rbp-60h]
  __int64 v113; // [rsp+B0h] [rbp-58h]
  __int64 v114; // [rsp+B8h] [rbp-50h]
  __int64 v115; // [rsp+C0h] [rbp-48h]
  __int64 v116; // [rsp+C8h] [rbp-40h]
  __int64 v117; // [rsp+D0h] [rbp-38h]
  __int64 v118; // [rsp+D8h] [rbp-30h]
  __int64 v119; // [rsp+E0h] [rbp-28h]
  __int64 v120; // [rsp+E8h] [rbp-20h]
  __int64 v121; // [rsp+F0h] [rbp-18h]
  char v122; // [rsp+F8h] [rbp-10h] BYREF
  unsigned __int128 v123; // [rsp+158h] [rbp+50h]
  unsigned __int64 v124; // [rsp+168h] [rbp+60h]
  __int64 v125; // [rsp+170h] [rbp+68h]
  unsigned __int64 v126; // [rsp+178h] [rbp+70h]
  __int64 v127; // [rsp+180h] [rbp+78h]
  unsigned __int64 v128; // [rsp+188h] [rbp+80h]
  __int64 v129; // [rsp+190h] [rbp+88h]
  unsigned __int64 v130; // [rsp+198h] [rbp+90h]
  __int64 v131; // [rsp+1A0h] [rbp+98h]
  unsigned __int64 v132; // [rsp+1A8h] [rbp+A0h]
  __int64 v133; // [rsp+1B0h] [rbp+A8h]
  unsigned __int64 v134; // [rsp+1B8h] [rbp+B0h]
  unsigned __int8 v135; // [rsp+1C0h] [rbp+B8h]

  v1 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a1 + 48LL))(a1);
  v6 = (_QWORD *)(v1 + 16);
  v7 = *(_QWORD *)(v1 + 32);
  if ( *(_QWORD *)(v1 + 40) >= 8uLL )
    v6 = (_QWORD *)*v6;
  v108 = 0LL;
  v109 = 7LL;
  LOWORD(v107[0]) = 0;
  if ( v7 > 7 )
  {
    v9 = 0x7FFFFFFFFFFFFFFELL;
    if ( v7 > 0x7FFFFFFFFFFFFFFELL )
      std::string::_Xlen(v3, v2, v4, v5);
    if ( (v7 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v9 = v7 | 7;
      if ( (v7 | 7) < 0xA )
        v9 = 10LL;
    }
    v10 = 2 * (v9 + 1);
    if ( (unsigned __int64)(v9 + 1) > 0x7FFFFFFFFFFFFFFFLL )
      v10 = -1LL;
    v11 = std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
    v108 = v7;
    v109 = v9;
    memcpy_0(v11, v6, 2 * v7);
    *((_WORD *)v11 + v7) = 0;
    v107[0] = v11;
  }
  else
  {
    v108 = v7;
    memmove_0(v107, v6, 2 * v7);
    *((_WORD *)v107 + v7) = 0;
  }
  v102[0] = L".";
  v102[1] = 1LL;
  v100[1] = (unsigned __int64)L"-";
  v101 = 1LL;
  LOBYTE(v8) = 1;
  Microsoft::Diagnostics::Utils::String::ReplaceAll(v107, &v100[1], v102, v8);
  v134 = 0LL;
  v135 = 0;
  v123 = 0LL;
  v12 = (char *)v107;
  if ( v109 >= 8 )
    v12 = (char *)v107[0];
  SpookyHash::Update((SpookyHash *)&v110, v12, 2 * v108);
  if ( v134 >= 0xC0 )
    goto LABEL_20;
  *(_OWORD *)v100 = v123;
  SpookyHash::Short((char *)&v110, v134, v100, &v100[1]);
  v13 = v100[0];
  while ( v109 >= 8 )
  {
    v14 = (const struct std::nothrow_t *)(2 * v109 + 2);
    v15 = v107[0];
    if ( (unsigned __int64)v14 < 0x1000
      || (v14 = (const struct std::nothrow_t *)(2 * v109 + 41),
          v15 = (void *)*((_QWORD *)v107[0] - 1),
          (unsigned __int64)((char *)v107[0] - (char *)v15 - 8) <= 0x1F) )
    {
      operator delete(v15, v14);
      return v13;
    }
    _o__invalid_parameter_noinfo_noreturn(v15, v14);
LABEL_20:
    v100[0] = (unsigned __int64)&v110;
    v16 = v135;
    v99 = v135;
    v17 = v123;
    v18 = v124;
    v19 = v125;
    v20 = v126;
    v21 = v127;
    v103 = v128;
    v104 = v129;
    v105 = v130;
    v106 = v131;
    v100[1] = v132;
    v22 = v133;
    if ( v135 >= 0x60u )
    {
      v23 = *((_QWORD *)&v123 + 1) + ((v110 + v123) ^ v133);
      v24 = (v132 ^ v124) + ((v111 + *((_QWORD *)&v123 + 1)) ^ __ROL8__(v110 + v123, 11));
      v25 = v112 + (v132 ^ v124);
      v26 = (v23 ^ v125) + (v25 ^ __ROL8__(v111 + *((_QWORD *)&v123 + 1), 32));
      v27 = v113 + (v23 ^ v125);
      v18 = (v24 ^ v126) + (v27 ^ __ROL8__(v25, 43));
      v28 = v114 + (v24 ^ v126);
      v19 = (v26 ^ v127) + (v28 ^ __ROL8__(v27, 31));
      v29 = v115 + (v26 ^ v127);
      v20 = (v18 ^ v128) + (v29 ^ __ROL8__(v28, 17));
      v30 = v116 + (v18 ^ v128);
      v21 = (v19 ^ v129) + (v30 ^ __ROL8__(v29, 28));
      v31 = v117 + (v19 ^ v129);
      v103 = (v20 ^ v130) + (v31 ^ __ROL8__(v30, 39));
      v32 = v118 + (v20 ^ v130);
      v104 = (v21 ^ v131) + (v32 ^ __ROL8__(v31, 57));
      v33 = v119 + (v21 ^ v131);
      v34 = v104 ^ v23;
      v105 = (v103 ^ v132) + (v33 ^ __ROL8__(v32, 55));
      v35 = v120 + (v103 ^ v132);
      v36 = v105 ^ v24;
      v106 = v34 + (v35 ^ __ROL8__(v33, 54));
      v37 = v121 + v34;
      v38 = v37 ^ __ROL8__(v35, 22);
      v22 = __ROL8__(v37, 46);
      v100[1] = v36 + v38;
      v100[0] = (unsigned __int64)&v122;
      v16 = v135 - 96;
      v99 = v135 - 96;
      v17 = __PAIR128__(v106 ^ (unsigned __int64)v26, v36);
    }
    memset_0((void *)(v16 + v100[0]), 0, 96LL - v16);
    v39 = (_QWORD *)v100[0];
    *(_BYTE *)(v100[0] + 95) = v99;
    v102[0] = v39[1] + *((_QWORD *)&v17 + 1);
    v40 = v102[0] + v39[11] + v22;
    v41 = v40 ^ (v18 + v39[2]);
    v42 = v41 + *v39 + v17;
    v43 = v42 ^ (v19 + v39[3]);
    v44 = v43 + __ROL8__(v102[0], 44);
    v45 = v44 ^ (v20 + v39[4]);
    v46 = v45 + __ROL8__(v41, 15);
    v47 = v46 ^ (v21 + v39[5]);
    v48 = v47 + __ROL8__(v43, 34);
    v49 = v48 ^ (v103 + v39[6]);
    v50 = v49 + __ROL8__(v45, 21);
    v51 = v50 ^ (v104 + v39[7]);
    v52 = v51 + __ROL8__(v47, 38);
    v53 = v52 ^ (v105 + v39[8]);
    v54 = v53 + __ROL8__(v49, 33);
    v55 = v54 ^ (v106 + v39[9]);
    v56 = v55 + __ROL8__(v51, 10);
    v57 = v56 ^ (v100[1] + *(_QWORD *)(v100[0] + 80));
    v58 = v57 + __ROL8__(v53, 13);
    v59 = v58 ^ v40;
    v60 = v59 + __ROL8__(v55, 38);
    v61 = v60 ^ v42;
    v62 = v61 + __ROL8__(v57, 53);
    v63 = v62 ^ v44;
    v64 = v63 + __ROL8__(v59, 42);
    v65 = v64 ^ v46;
    v66 = v65 + __ROL8__(v61, 54);
    v67 = v66 ^ v48;
    v68 = v67 + __ROL8__(v63, 44);
    v69 = v68 ^ v50;
    v70 = v69 + __ROL8__(v65, 15);
    v71 = v70 ^ v52;
    v72 = v71 + __ROL8__(v67, 34);
    v73 = v72 ^ v54;
    v74 = v73 + __ROL8__(v69, 21);
    v75 = v74 ^ v56;
    v76 = v75 + __ROL8__(v71, 38);
    v77 = v76 ^ v58;
    v78 = v77 + __ROL8__(v73, 33);
    v79 = v78 ^ v60;
    v80 = v79 + __ROL8__(v75, 10);
    v81 = v80 ^ v62;
    v82 = v81 + __ROL8__(v77, 13);
    v83 = v82 ^ v64;
    v84 = v83 + __ROL8__(v79, 38);
    v85 = v84 ^ v66;
    v86 = v85 + __ROL8__(v81, 53);
    v87 = v86 ^ v68;
    v88 = v87 + __ROL8__(v83, 42);
    v89 = v88 ^ v70;
    v90 = v89 + __ROL8__(v85, 54);
    v91 = v90 ^ v72;
    v92 = (v91 + __ROL8__(v87, 44)) ^ v74;
    v93 = (v92 + __ROL8__(v89, 15)) ^ v76;
    v94 = (v93 + __ROL8__(v91, 34)) ^ v78;
    v95 = (v94 + __ROL8__(v92, 21)) ^ v80;
    v96 = (v95 + __ROL8__(v93, 38)) ^ v82;
    v97 = (v96 + __ROL8__(v94, 33)) ^ v84;
    v13 = __ROL8__((((((v97 + __ROL8__(v95, 10)) ^ v86) + __ROL8__(v96, 13)) ^ v88) + __ROL8__(v97, 38)) ^ v90, 54);
  }
  return v13;
}
