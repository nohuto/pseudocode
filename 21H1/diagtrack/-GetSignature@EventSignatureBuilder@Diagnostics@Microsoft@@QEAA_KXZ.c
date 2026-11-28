/*
 * XREFs of ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801D5520
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18001BAF0 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$06@6@@Z @ 0x1801A31CC (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$06@std@@3@Z @ 0x1801A3C70 (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18003B0F0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18003B690 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x18004FCE0 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV21@@Z @ 0x180051E40 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vecto.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18005FC10 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180063F10 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800641D0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007DBD0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x180098420 (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800A6404 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800C3020 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
unsigned __int64 __fastcall Microsoft::Diagnostics::EventSignatureBuilder::GetSignature(
        Microsoft::Diagnostics::EventSignatureBuilder *this)
{
  unsigned __int64 result; // rax
  __int64 v3; // rax
  wchar_t *v4; // rcx
  __int64 v5; // rsi
  unsigned int v6; // eax
  __int64 v7; // r12
  unsigned int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r15
  __int64 v11; // rbx
  __int64 v12; // rdx
  unsigned int *v13; // rcx
  unsigned __int64 v14; // rdi
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int *v17; // rcx
  __int64 v18; // r14
  __int64 v19; // rax
  unsigned __int64 v20; // r8
  __int128 *v21; // rcx
  int v22; // ebx
  __int64 v23; // r8
  int v24; // eax
  int v25; // ebx
  __int128 *v26; // rcx
  int v27; // ebx
  __int64 v28; // r8
  int v29; // eax
  unsigned __int64 v31; // rdx
  __int64 v32; // rcx
  unsigned int *v33; // rax
  const struct std::nothrow_t *v34; // rdx
  void *v35; // rcx
  char *v36; // rbx
  __int64 v37; // r8
  const char *v38; // r9
  __int64 v39; // rcx
  char *v40; // rax
  unsigned __int64 *appended; // rax
  char *v42; // rdx
  unsigned __int64 v43; // r14
  unsigned __int64 *v44; // rax
  wchar_t *v45; // rdi
  unsigned __int16 v46; // r15
  char **v47; // rsi
  _BYTE *v48; // rcx
  __int64 v49; // rbx
  __int64 v50; // rax
  unsigned __int16 v51; // r9
  __int64 v52; // rcx
  __int64 v53; // rdx
  int v54; // r8d
  int v55; // eax
  char v56[8]; // [rsp+30h] [rbp-D0h] BYREF
  char v57[8]; // [rsp+38h] [rbp-C8h] BYREF
  char v58[8]; // [rsp+40h] [rbp-C0h] BYREF
  char v59; // [rsp+48h] [rbp-B8h] BYREF
  bool v60; // [rsp+49h] [rbp-B7h] BYREF
  char v61; // [rsp+4Ah] [rbp-B6h] BYREF
  char v62; // [rsp+4Bh] [rbp-B5h] BYREF
  char v63[2]; // [rsp+4Ch] [rbp-B4h] BYREF
  __int16 v64; // [rsp+4Eh] [rbp-B2h]
  __int16 v65; // [rsp+50h] [rbp-B0h]
  __int16 v66; // [rsp+52h] [rbp-AEh]
  __int16 v67; // [rsp+54h] [rbp-ACh]
  unsigned int v68; // [rsp+58h] [rbp-A8h]
  char *v69; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v70; // [rsp+68h] [rbp-98h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  __int128 v72; // [rsp+80h] [rbp-80h] BYREF
  __int64 v73; // [rsp+90h] [rbp-70h]
  unsigned __int64 v74; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v75; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t *v76; // [rsp+A8h] [rbp-58h]
  __int128 v77; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v78; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v79; // [rsp+C8h] [rbp-38h] BYREF
  __m128i v80; // [rsp+D0h] [rbp-30h]
  __m128i v81; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v82; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v83; // [rsp+100h] [rbp+0h]
  __int64 v84; // [rsp+108h] [rbp+8h]
  __int64 v85; // [rsp+110h] [rbp+10h]
  __int64 v86; // [rsp+118h] [rbp+18h]
  __int64 v87; // [rsp+120h] [rbp+20h]
  unsigned __int64 v88; // [rsp+128h] [rbp+28h]
  __int64 v89; // [rsp+130h] [rbp+30h]
  const wchar_t *v90; // [rsp+138h] [rbp+38h]
  __int64 v91; // [rsp+140h] [rbp+40h]
  __int128 *v92; // [rsp+148h] [rbp+48h]
  __int64 v93; // [rsp+150h] [rbp+50h]
  __int64 v94; // [rsp+158h] [rbp+58h]
  __int128 *v95; // [rsp+160h] [rbp+60h]
  __int64 v96; // [rsp+168h] [rbp+68h]
  __m128i v97; // [rsp+170h] [rbp+70h] BYREF
  __int128 v98; // [rsp+180h] [rbp+80h] BYREF
  __int128 v99; // [rsp+190h] [rbp+90h] BYREF
  const wchar_t *v100; // [rsp+1A0h] [rbp+A0h]
  __int64 v101; // [rsp+1A8h] [rbp+A8h]
  __int128 v102; // [rsp+1B0h] [rbp+B0h]
  __int128 v103; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v104; // [rsp+1D0h] [rbp+D0h]
  char *v105[4]; // [rsp+1E0h] [rbp+E0h] BYREF
  int v106; // [rsp+200h] [rbp+100h]
  __int64 i; // [rsp+208h] [rbp+108h]
  char *Src[4]; // [rsp+210h] [rbp+110h] BYREF
  int v109; // [rsp+230h] [rbp+130h]
  __int64 v110; // [rsp+238h] [rbp+138h]
  _BYTE v111[192]; // [rsp+240h] [rbp+140h] BYREF
  __int64 v112; // [rsp+300h] [rbp+200h]
  __int64 v113; // [rsp+308h] [rbp+208h]
  __int64 v114; // [rsp+360h] [rbp+260h]
  char v115; // [rsp+368h] [rbp+268h]
  _BYTE v116[192]; // [rsp+370h] [rbp+270h] BYREF
  __int64 v117; // [rsp+430h] [rbp+330h]
  __int64 v118; // [rsp+438h] [rbp+338h]
  __int64 v119; // [rsp+490h] [rbp+390h]
  char v120; // [rsp+498h] [rbp+398h]
  void *UserData; // [rsp+4A0h] [rbp+3A0h] BYREF
  int v122; // [rsp+4A8h] [rbp+3A8h]
  int v123; // [rsp+4ACh] [rbp+3ACh]
  void *v124; // [rsp+4B0h] [rbp+3B0h]
  int v125; // [rsp+4B8h] [rbp+3B8h]
  int v126; // [rsp+4BCh] [rbp+3BCh]
  wchar_t *v127; // [rsp+4C0h] [rbp+3C0h]
  int v128; // [rsp+4C8h] [rbp+3C8h]
  int v129; // [rsp+4CCh] [rbp+3CCh]
  _DWORD *v130; // [rsp+4D0h] [rbp+3D0h]
  __int64 v131; // [rsp+4D8h] [rbp+3D8h]
  __int64 v132; // [rsp+4E0h] [rbp+3E0h]
  _DWORD v133[2]; // [rsp+4E8h] [rbp+3E8h] BYREF
  __int64 v134; // [rsp+4F0h] [rbp+3F0h]
  __int64 v135; // [rsp+4F8h] [rbp+3F8h]
  __int64 v136; // [rsp+500h] [rbp+400h]
  __int64 v137; // [rsp+508h] [rbp+408h]
  char *v138; // [rsp+510h] [rbp+410h]
  __int64 v139; // [rsp+518h] [rbp+418h]
  bool *v140; // [rsp+520h] [rbp+420h]
  __int64 v141; // [rsp+528h] [rbp+428h]
  char *v142; // [rsp+530h] [rbp+430h]
  __int64 v143; // [rsp+538h] [rbp+438h]
  char **v144; // [rsp+540h] [rbp+440h]
  int v145; // [rsp+548h] [rbp+448h]
  int v146; // [rsp+54Ch] [rbp+44Ch]
  _DWORD *v147; // [rsp+550h] [rbp+450h]
  __int64 v148; // [rsp+558h] [rbp+458h]
  char *v149; // [rsp+560h] [rbp+460h]
  _DWORD v150[2]; // [rsp+568h] [rbp+468h] BYREF

  result = *((_QWORD *)this + 1);
  if ( !result )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 48LL))(*(_QWORD *)this) + 16;
    *(_QWORD *)&EventDescriptor.Id = v3;
    v4 = *(wchar_t **)(v3 + 16);
    v76 = v4;
    if ( *(_QWORD *)(v3 + 24) >= 8uLL )
    {
      v3 = *(_QWORD *)v3;
      *(_QWORD *)&EventDescriptor.Id = v3;
    }
    v114 = 0LL;
    v115 = 0;
    v112 = 0LL;
    v113 = 0LL;
    v119 = 0LL;
    v120 = 0;
    v117 = 0LL;
    v118 = 0LL;
    SpookyHash::Update((SpookyHash *)v111, (char *)v3, 2LL * (_QWORD)v4);
    v56[0] = *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 8LL))(*(_QWORD *)this, &v62);
    SpookyHash::Update((SpookyHash *)v111, v56, 1uLL);
    v57[0] = (*(_BYTE *)(*(_QWORD *)this + 572LL) & 0x40) != 0;
    SpookyHash::Update((SpookyHash *)v111, v57, 1uLL);
    v58[0] = *(_BYTE *)(*(_QWORD *)this + 572LL) & 1;
    SpookyHash::Update((SpookyHash *)v111, v58, 1uLL);
    v69 = 0LL;
    v70 = 0LL;
    v5 = *(_QWORD *)this;
    v81.m128i_i64[0] = (__int64)L"data";
    v81.m128i_i64[1] = 4LL;
    v6 = JsonBuilder::Find<>((__int64 *)(v5 + 8), 0, &v81);
    v7 = v6;
    if ( v6 )
    {
      v82.m128i_i64[0] = (__int64)L"baseType";
      v82.m128i_i64[1] = 8LL;
      v8 = JsonBuilder::Find<>((__int64 *)(v5 + 8), v6, &v82);
      if ( v8 )
      {
        v9 = *(_QWORD *)(v5 + 8) + 4LL * v8;
        if ( *(_BYTE *)(v9 + 7) == 0xF5 )
        {
          v68 = *(_DWORD *)(v9 + 8);
          v69 = (char *)(v9 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v9 + 4) & 0xFFFFFF) + 15) >> 2));
          v70 = (unsigned __int64)v68 >> 1;
          SpookyHash::Update((SpookyHash *)v111, v69, 2 * v70);
        }
        else
        {
          v69 = 0LL;
        }
      }
    }
    v72 = 0LL;
    v10 = 0LL;
    v73 = 0LL;
    if ( (_DWORD)v7 )
    {
      LODWORD(v11) = 0;
      if ( *(_DWORD *)(v5 + 16) )
      {
        v12 = *(_QWORD *)(v5 + 8);
        if ( *(_BYTE *)(v12 + 4 * v7 + 7) >= 0xFEu )
        {
          v13 = (unsigned int *)(v12
                               + 4LL
                               * ((unsigned int)v7 + ((2 * (*(_DWORD *)(v12 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2)));
          do
          {
            v11 = *v13;
            v13 = (unsigned int *)(v12 + 4 * v11);
          }
          while ( *((_BYTE *)v13 + 7) == 0xFD );
        }
      }
      v14 = *((_QWORD *)&v72 + 1);
      while ( 1 )
      {
        LODWORD(v15) = 0;
        if ( *(_DWORD *)(v5 + 16) )
        {
          v16 = *(_QWORD *)(v5 + 8);
          if ( *(_BYTE *)(v16 + 4 * v7 + 7) >= 0xFEu )
          {
            v17 = (unsigned int *)(v16 + 4LL * *(unsigned int *)(v16 + 4 * v7 + 8));
            do
            {
              v15 = *v17;
              v17 = (unsigned int *)(v16 + 4 * v15);
            }
            while ( *((_BYTE *)v17 + 7) == 0xFD );
          }
        }
        if ( (_DWORD)v11 == (_DWORD)v15 )
          goto LABEL_48;
        v18 = 4LL * (unsigned int)v11;
        v19 = *(_QWORD *)(v5 + 8);
        v20 = *(_DWORD *)(v18 + v19 + 4) & 0xFFFFFF;
        *(_QWORD *)&v104 = 0LL;
        *((_QWORD *)&v104 + 1) = 7LL;
        LOWORD(v103) = 0;
        std::wstring::assign((void **)&v103, (void *)(v18 + v19 + 12), v20);
        v90 = L"baseType";
        v91 = 8LL;
        v21 = &v103;
        if ( *((_QWORD *)&v104 + 1) >= 8uLL )
          v21 = (__int128 *)v103;
        v92 = v21;
        v22 = v104;
        v93 = v104;
        v83 = 8LL;
        v94 = v104;
        v23 = v104;
        if ( (unsigned __int64)v104 > 8 )
          v23 = 8LL;
        v24 = _o__wcsnicmp(v21, L"baseType", v23);
        if ( v24 )
          v25 = v24;
        else
          v25 = v22 - 8;
        if ( v25 )
        {
          v100 = L"baseData";
          v101 = 8LL;
          v26 = &v103;
          if ( *((_QWORD *)&v104 + 1) >= 8uLL )
            v26 = (__int128 *)v103;
          v95 = v26;
          v27 = v104;
          v96 = v104;
          v86 = 8LL;
          v87 = v104;
          v28 = v104;
          if ( (unsigned __int64)v104 > 8 )
            v28 = 8LL;
          v29 = _o__wcsnicmp(v26, L"baseData", v28);
          if ( v29 ? v29 : v27 - 8 )
          {
            Microsoft::Diagnostics::Utils::String::ToLowercase((char *)&v103);
            if ( v10 != v14 )
            {
              *(_QWORD *)(v14 + 16) = 0LL;
              *(_QWORD *)(v14 + 24) = 0LL;
              *(_OWORD *)v14 = v103;
              *(_OWORD *)(v14 + 16) = v104;
              *(_QWORD *)&v104 = 0LL;
              v31 = 7LL;
              *((_QWORD *)&v104 + 1) = 7LL;
              LOWORD(v103) = 0;
              v14 += 32LL;
              *((_QWORD *)&v72 + 1) = v14;
              goto LABEL_40;
            }
            std::vector<std::wstring>::_Emplace_reallocate<std::wstring>((char **)&v72, (char *)v14, (char *)&v103);
            v10 = v73;
            v14 = *((_QWORD *)&v72 + 1);
          }
        }
        v31 = *((_QWORD *)&v104 + 1);
LABEL_40:
        v32 = *(_QWORD *)(v5 + 8);
        v33 = (unsigned int *)(v18 + v32);
        do
        {
          v11 = *v33;
          v33 = (unsigned int *)(v32 + 4 * v11);
        }
        while ( *((_BYTE *)v33 + 7) == 0xFD );
        if ( v31 >= 8 )
        {
          v34 = (const struct std::nothrow_t *)(2 * v31 + 2);
          v35 = (void *)v103;
          if ( (unsigned __int64)v34 >= 0x1000 )
          {
            v34 = (const struct std::nothrow_t *)((char *)v34 + 39);
            v35 = *(void **)(v103 - 8);
            if ( (unsigned __int64)(v103 - (_QWORD)v35 - 8) > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v35, v34);
              __debugbreak();
              break;
            }
          }
          operator delete(v35, v34);
        }
      }
    }
    v14 = *((_QWORD *)&v72 + 1);
LABEL_48:
    v88 = v14;
    v36 = (char *)v72;
    v89 = v72;
    std::_Sort_unchecked<std::wstring *,std::less<void>>(v72, v14, (__int64)(v14 - v72) >> 5, v62);
    std::wstring::wstring(v105, word_1802E8084);
    v106 = 0x200000;
    for ( i = 0LL; v36 != (char *)v14; v36 += 32 )
    {
      v39 = *((_QWORD *)v36 + 2);
      v40 = v36;
      if ( *((_QWORD *)v36 + 3) >= 8uLL )
        v40 = *(char **)v36;
      v80.m128i_i64[0] = (__int64)v40;
      v80.m128i_i64[1] = v39;
      v97 = v80;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)v105, &v97, v37, v38);
      Microsoft::Diagnostics::WideStringStream::operator<<(appended, L",");
      v42 = v36;
      if ( *((_QWORD *)v36 + 3) >= 8uLL )
        v42 = *(char **)v36;
      SpookyHash::Update((SpookyHash *)v111, v42, 2LL * *((_QWORD *)v36 + 2));
    }
    v98 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
    SpookyHash::Update((SpookyHash *)v116, (char *)&v98, 0x10uLL);
    v99 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 56LL))(*(_QWORD *)this);
    SpookyHash::Update((SpookyHash *)v116, (char *)&v99, 0x10uLL);
    v75 = 0LL;
    v78 = 0LL;
    SpookyHash::Final((SpookyHash *)v111, &v75, &v78);
    v74 = 0LL;
    v79 = 0LL;
    SpookyHash::Final((SpookyHash *)v116, &v74, &v79);
    v43 = v75 ^ (unsigned int)v75 ^ (unsigned int)v74;
    std::wstring::wstring(Src, word_1802E8084);
    v109 = 0x200000;
    v110 = 0LL;
    v64 = 0;
    LOBYTE(v77) = 1;
    *(_DWORD *)((char *)&v77 + 2) = 0x10000;
    WORD3(v77) = 32;
    *((_QWORD *)&v77 + 1) = 0LL;
    v44 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"a:");
    v102 = v77;
    v65 = 1;
    if ( WORD1(v77) == 1 )
    {
      *((_WORD *)v44 + 17) = WORD3(v77);
    }
    else
    {
      v66 = 2;
      if ( WORD1(v77) == 2 )
      {
        v44[5] = 0LL;
      }
      else
      {
        v67 = 0;
        if ( !WORD1(v77) )
          *((_WORD *)v44 + 16) = WORD2(v77);
      }
    }
    Microsoft::Diagnostics::WideStringStream::operator<<(v44, v43);
    *((_QWORD *)this + 1) = v43;
    v45 = (wchar_t *)((char *)this + 16);
    std::wstring::operator=((__int64)this + 16, (__int64)Src);
    if ( *(_DWORD *)&CallbackContext > 5u
      && (qword_180378218 & 0x200000) != 0
      && (qword_180378220 & 0x200000) == qword_180378220 )
    {
      v46 = 2 * v70;
      v47 = v105;
      if ( v105[3] >= (char *)8 )
        v47 = (char **)v105[0];
      v70 = (unsigned __int64)v47;
      v48 = *(_BYTE **)this;
      v59 = *(_BYTE *)(*(_QWORD *)this + 572LL) & 1;
      v60 = (v48[572] & 0x40) != 0;
      v61 = *(_BYTE *)(*(__int64 (__fastcall **)(_BYTE *, char *))(*(_QWORD *)v48 + 8LL))(v48, v63);
      v49 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 56LL))(*(_QWORD *)this);
      v84 = v49;
      v50 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
      v85 = v50;
      v51 = 2 * (_WORD)v76;
      if ( *((_QWORD *)this + 5) >= 8uLL )
        v45 = *(wchar_t **)v45;
      v76 = v45;
      v147 = v150;
      v148 = 2LL;
      v149 = v69;
      v150[0] = v46;
      v150[1] = 0;
      v52 = -1LL;
      if ( v47 )
      {
        v53 = -1LL;
        do
          ++v53;
        while ( *((_WORD *)v47 + v53) );
        v54 = 2 * v53 + 2;
      }
      else
      {
        v47 = (char **)word_1802E8084;
        v54 = 2;
      }
      v144 = v47;
      v145 = v54;
      v146 = 0;
      v142 = &v59;
      v143 = 1LL;
      v140 = &v60;
      v141 = 1LL;
      v138 = &v61;
      v139 = 1LL;
      v136 = v49;
      v137 = 16LL;
      v134 = v50;
      v135 = 16LL;
      v130 = v133;
      v131 = 2LL;
      v132 = *(_QWORD *)&EventDescriptor.Id;
      v133[0] = v51;
      v133[1] = 0;
      if ( v45 )
      {
        do
          ++v52;
        while ( v45[v52] );
        v55 = 2 * v52 + 2;
      }
      else
      {
        v45 = word_1802E8084;
        v55 = 2;
      }
      v127 = v45;
      v128 = v55;
      v129 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x200000LL;
      UserData = off_180378210;
      v122 = *(unsigned __int16 *)off_180378210;
      v123 = 2;
      v124 = &unk_180325507;
      v125 = 144;
      v126 = 1;
      v68 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xDu, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    std::wstring::_Tidy_deallocate((__int64)Src);
    std::wstring::_Tidy_deallocate((__int64)v105);
    std::vector<std::wstring>::_Tidy((char **)&v72);
    return v43;
  }
  return result;
}
