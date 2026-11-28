/*
 * XREFs of ?GetTriggerMapHash@ETWTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x18002D2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18002BA30 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18002C410 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ETWTriggerDef::GetTriggerMapHash(
        Microsoft::Diagnostics::ETWTriggerDef *this)
{
  __int128 v1; // xmm0
  unsigned __int64 v2; // rbx
  const char *v4; // r9
  char v5; // al
  unsigned __int64 v6; // rcx
  _QWORD *v7; // rdi
  unsigned __int64 *v8; // rdx
  size_t v9; // r8
  unsigned __int8 v12; // r11
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rbx
  __int64 v15; // rsi
  __int64 v16; // r12
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // r14
  unsigned __int64 v19; // r15
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // r10
  __int64 v22; // rdi
  unsigned __int64 v23; // rbx
  __int64 v24; // r14
  __int64 v25; // r15
  __int64 v26; // r12
  __int64 v27; // r13
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r9
  unsigned __int64 v32; // rsi
  unsigned __int64 v33; // r8
  __int64 v34; // rsi
  unsigned __int64 v35; // r9
  __int64 *v36; // rdx
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // r11
  unsigned __int64 v40; // r10
  __int64 v41; // r8
  __int64 v42; // r9
  unsigned __int64 v43; // rax
  __int64 v44; // rsi
  unsigned __int64 v45; // rbx
  __int64 v46; // rdi
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // r11
  unsigned __int64 v50; // r15
  unsigned __int64 v51; // r14
  unsigned __int64 v52; // r10
  unsigned __int64 v53; // rbx
  __int64 v54; // r9
  __int64 v55; // r11
  __int64 v56; // r8
  __int64 v57; // r10
  __int64 v58; // rdi
  __int64 v59; // r9
  unsigned __int64 v60; // rdx
  unsigned __int64 v61; // r8
  __int64 v62; // rcx
  __int64 v63; // rdi
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // rdx
  unsigned __int64 v66; // rsi
  unsigned __int64 v67; // rcx
  unsigned __int64 v68; // r15
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // r14
  unsigned __int64 v71; // rsi
  __int64 v72; // rbx
  __int64 v73; // r15
  __int64 v74; // r11
  __int64 v75; // r14
  __int64 v76; // r10
  __int64 v77; // rbx
  __int64 v78; // r9
  __int64 v79; // r11
  __int64 v80; // r8
  __int64 v81; // r10
  __int64 v82; // rdi
  __int64 v83; // r9
  unsigned __int64 v84; // rdx
  unsigned __int64 v85; // r8
  __int64 v86; // rcx
  __int64 v87; // rdi
  __int64 v88; // rax
  __int64 v89; // rdx
  __int64 v90; // rsi
  __int64 v91; // rcx
  __int64 v92; // r15
  __int64 v93; // rax
  __int64 v94; // r14
  __int64 v95; // rsi
  __int64 v96; // rbx
  __int64 v97; // r15
  __int64 v98; // r11
  __int64 v99; // r10
  __int64 v100; // r9
  __int64 v101; // r8
  __int64 v102; // rdi
  __int64 v103; // rdx
  __int64 v104; // rcx
  unsigned __int8 v105; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v106; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v107; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v108; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v109; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v110; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v111; // [rsp+50h] [rbp-B0h]
  __int128 v112; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v113; // [rsp+70h] [rbp-90h] BYREF
  __int64 v114; // [rsp+78h] [rbp-88h]
  __int64 v115; // [rsp+80h] [rbp-80h]
  __int64 v116; // [rsp+88h] [rbp-78h]
  __int64 v117; // [rsp+90h] [rbp-70h]
  __int64 v118; // [rsp+98h] [rbp-68h]
  __int64 v119; // [rsp+A0h] [rbp-60h]
  __int64 v120; // [rsp+A8h] [rbp-58h]
  __int64 v121; // [rsp+B0h] [rbp-50h]
  __int64 v122; // [rsp+B8h] [rbp-48h]
  __int64 v123; // [rsp+C0h] [rbp-40h]
  __int64 v124; // [rsp+C8h] [rbp-38h]
  char v125; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int64 v126; // [rsp+130h] [rbp+30h]
  unsigned __int64 v127; // [rsp+138h] [rbp+38h]
  unsigned __int64 v128; // [rsp+140h] [rbp+40h]
  unsigned __int64 v129; // [rsp+148h] [rbp+48h]
  unsigned __int64 v130; // [rsp+150h] [rbp+50h]
  __int64 v131; // [rsp+158h] [rbp+58h]
  unsigned __int64 v132; // [rsp+160h] [rbp+60h]
  __int64 v133; // [rsp+168h] [rbp+68h]
  unsigned __int64 v134; // [rsp+170h] [rbp+70h]
  unsigned __int64 v135; // [rsp+178h] [rbp+78h]
  unsigned __int64 v136; // [rsp+180h] [rbp+80h]
  __int64 v137; // [rsp+188h] [rbp+88h]
  unsigned __int64 v138; // [rsp+190h] [rbp+90h]
  unsigned __int8 v139; // [rsp+198h] [rbp+98h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v1 = *(_OWORD *)((char *)this + 56);
  v2 = 0LL;
  v138 = 0LL;
  v139 = 0;
  v126 = 0LL;
  v127 = 0LL;
  v112 = v1;
  SpookyHash::Update((SpookyHash *)&v113, (char *)&v112, 0x10uLL);
  v5 = *((_BYTE *)this + 89);
  if ( v5 )
  {
    if ( v5 != 1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x67,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\etwtriggerdef.cpp",
        v4);
      JUMPOUT(0x18002D799LL);
    }
    v6 = *((_QWORD *)this + 4);
    v7 = (_QWORD *)((char *)this + 16);
    if ( v7[3] >= 8uLL )
      v7 = (_QWORD *)*v7;
    if ( v6 >= 2 )
      v2 = *((unsigned __int16 *)v7 + v6 - 1) | (unsigned __int64)(*((unsigned __int16 *)v7 + v6 - 2) << 16);
    v108 = v2;
    v8 = &v108;
    v9 = 8LL;
  }
  else
  {
    v8 = (unsigned __int64 *)&v107;
    LODWORD(v107) = *((_DWORD *)this + 18);
    v9 = 4LL;
  }
  SpookyHash::Update((SpookyHash *)&v113, (char *)v8, v9);
  if ( v138 >= 0xC0 )
  {
    v12 = v139;
    v13 = v128;
    v14 = v127;
    v15 = v137;
    v16 = v131;
    v17 = v132;
    v18 = v129;
    v19 = v130;
    v107 = &v113;
    v105 = v139;
    v106 = v126;
    *(_QWORD *)&v112 = v128;
    v109 = v133;
    v110 = v134;
    v111 = v135;
    v108 = v136;
    if ( v139 >= 0x60u )
    {
      v107 = (__int64 *)&v125;
      v20 = v127 + ((v113 + v126) ^ v137);
      v21 = (v112 ^ v136) + ((v114 + v127) ^ __ROL8__(v113 + v126, 11));
      v22 = v115 + (v112 ^ v136);
      v23 = (v20 ^ v129) + (v22 ^ __ROL8__(v114 + v127, 32));
      v24 = v116 + (v20 ^ v129);
      v13 = (v21 ^ v130) + (v24 ^ __ROL8__(v22, 43));
      v25 = v117 + (v21 ^ v130);
      v18 = (v23 ^ v131) + (v25 ^ __ROL8__(v24, 31));
      v26 = v118 + (v23 ^ v131);
      v19 = (v13 ^ v132) + (v26 ^ __ROL8__(v25, 17));
      v27 = v119 + (v13 ^ v132);
      v16 = (v18 ^ v133) + (v27 ^ __ROL8__(v26, 28));
      v28 = v120 + (v18 ^ v133);
      v17 = (v19 ^ v134) + (v28 ^ __ROL8__(v27, 39));
      v29 = v121 + (v19 ^ v134);
      v30 = v122 + (v16 ^ v135);
      v109 = (v16 ^ v135) + (v29 ^ __ROL8__(v28, 57));
      v31 = v123 + (v17 ^ v136);
      v32 = v109 ^ v20;
      v110 = (v17 ^ v136) + (v30 ^ __ROL8__(v29, 55));
      v33 = v32 + (v31 ^ __ROL8__(v30, 54));
      v34 = v124 + v32;
      v106 = v110 ^ v21;
      v35 = (v110 ^ v21) + (v34 ^ __ROL8__(v31, 22));
      v15 = __ROL8__(v34, 46);
      v14 = v33 ^ v23;
      v111 = v33;
      v12 = v139 - 96;
      v108 = v35;
      v105 = v139 - 96;
    }
    memset_0((char *)v107 + v12, 0, 96LL - v12);
    v36 = v107;
    v37 = v106;
    v38 = v107[1] + v14;
    v39 = v18 + v107[3];
    v40 = v19 + v107[4];
    v41 = v107[6];
    v42 = v16 + v107[5];
    *((_BYTE *)v107 + 95) = v105;
    v43 = v38 + v36[11];
    *(_QWORD *)&v112 = v38;
    v44 = v43 + v15;
    v45 = v44 ^ (v13 + v36[2]);
    v46 = v109 + v36[7];
    v47 = v45 + *v36 + v37;
    v48 = v110 + v36[8];
    v49 = v47 ^ v39;
    v106 = v47;
    v50 = v47;
    v51 = v49 + __ROL8__(v112, 44);
    v52 = v51 ^ v40;
    v53 = v52 + __ROL8__(v45, 15);
    v54 = v53 ^ v42;
    v55 = v54 + __ROL8__(v49, 34);
    v56 = v55 ^ (v17 + v41);
    v57 = v56 + __ROL8__(v52, 21);
    v58 = v57 ^ v46;
    v59 = v58 + __ROL8__(v54, 38);
    v60 = v59 ^ v48;
    v61 = v60 + __ROL8__(v56, 33);
    v62 = v61 ^ (v111 + v107[9]);
    v63 = v62 + __ROL8__(v58, 10);
    v64 = v63 ^ (v108 + v107[10]);
    v65 = v64 + __ROL8__(v60, 13);
    v66 = v65 ^ v44;
    v67 = v66 + __ROL8__(v62, 38);
    v68 = v67 ^ v50;
    v69 = v68 + __ROL8__(v64, 53);
    v70 = v69 ^ v51;
    v71 = v70 + __ROL8__(v66, 42);
    v72 = v71 ^ v53;
    v73 = v72 + __ROL8__(v68, 54);
    v74 = v73 ^ v55;
    v75 = v74 + __ROL8__(v70, 44);
    v76 = v75 ^ v57;
    v77 = v76 + __ROL8__(v72, 15);
    v78 = v77 ^ v59;
    v79 = v78 + __ROL8__(v74, 34);
    v80 = v79 ^ v61;
    v81 = v80 + __ROL8__(v76, 21);
    v82 = v81 ^ v63;
    v83 = v82 + __ROL8__(v78, 38);
    v84 = v83 ^ v65;
    v85 = v84 + __ROL8__(v80, 33);
    v86 = v85 ^ v67;
    v87 = v86 + __ROL8__(v82, 10);
    v88 = v87 ^ v69;
    v89 = v88 + __ROL8__(v84, 13);
    v90 = v89 ^ v71;
    v91 = v90 + __ROL8__(v86, 38);
    v92 = v91 ^ v73;
    v93 = v92 + __ROL8__(v88, 53);
    v94 = v93 ^ v75;
    v95 = v94 + __ROL8__(v90, 42);
    v96 = v95 ^ v77;
    v97 = v96 + __ROL8__(v92, 54);
    v98 = v97 ^ v79;
    v99 = (v98 + __ROL8__(v94, 44)) ^ v81;
    v100 = (v99 + __ROL8__(v96, 15)) ^ v83;
    v101 = (v100 + __ROL8__(v98, 34)) ^ v85;
    v102 = (v101 + __ROL8__(v99, 21)) ^ v87;
    v103 = (v102 + __ROL8__(v100, 38)) ^ v89;
    v104 = (v103 + __ROL8__(v101, 33)) ^ v91;
    return __ROL8__(v97 ^ (__ROL8__(v104, 38) + (v95 ^ (__ROL8__(v103, 13) + (v93 ^ (v104 + __ROL8__(v102, 10)))))), 54);
  }
  else
  {
    v106 = v126;
    v108 = v127;
    SpookyHash::Short((char *)&v113, v138, &v106, &v108);
    return v106;
  }
}
