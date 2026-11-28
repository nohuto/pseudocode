/*
 * XREFs of ?GetSignature@EventSignatureBuilder@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1801D4CB0
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x180041960 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 *     ?EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23@_N0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$bitset@$06@6@@Z @ 0x18019E59C (-EvaluateBlockReasons@EventBlockCache@Diagnostics@Microsoft@@AEBAX_KAEAVEventSignatureBuilder@23.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$06@std@@3@Z @ 0x18019F040 (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002A698 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180037040 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18006E000 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 *     ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18006E5A0 (-Final@SpookyHash@@QEAAXPEA_K0@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18007C280 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Sort_unchecked@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@X@2@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0_JU?$less@X@0@@Z @ 0x18007F7A0 (--$_Sort_unchecked@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@U-$less@X.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x1800BC150 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV21@@Z @ 0x1800BE1A0 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vecto.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800CA554 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800DBED0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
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
  __int64 v38; // r9
  __int64 v39; // r8
  const char *v40; // r9
  __int64 v41; // rcx
  char *v42; // rax
  unsigned __int64 *appended; // rax
  char *v44; // rdx
  unsigned __int64 v45; // r14
  __int64 v46; // r8
  __int64 v47; // r9
  unsigned __int64 *v48; // rax
  wchar_t *v49; // rdi
  unsigned __int16 v50; // r15
  char **v51; // rsi
  _BYTE *v52; // rcx
  __int64 v53; // rbx
  __int64 v54; // rax
  unsigned __int16 v55; // r9
  __int64 v56; // rcx
  __int64 v57; // rdx
  int v58; // r8d
  int v59; // eax
  char v60[8]; // [rsp+30h] [rbp-D0h] BYREF
  char v61[8]; // [rsp+38h] [rbp-C8h] BYREF
  char v62[8]; // [rsp+40h] [rbp-C0h] BYREF
  char v63; // [rsp+48h] [rbp-B8h] BYREF
  bool v64; // [rsp+49h] [rbp-B7h] BYREF
  char v65; // [rsp+4Ah] [rbp-B6h] BYREF
  char v66; // [rsp+4Bh] [rbp-B5h] BYREF
  char v67[2]; // [rsp+4Ch] [rbp-B4h] BYREF
  __int16 v68; // [rsp+4Eh] [rbp-B2h]
  __int16 v69; // [rsp+50h] [rbp-B0h]
  __int16 v70; // [rsp+52h] [rbp-AEh]
  __int16 v71; // [rsp+54h] [rbp-ACh]
  unsigned int v72; // [rsp+58h] [rbp-A8h]
  char *v73; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v74; // [rsp+68h] [rbp-98h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+70h] [rbp-90h] BYREF
  __int128 v76; // [rsp+80h] [rbp-80h] BYREF
  __int64 v77; // [rsp+90h] [rbp-70h]
  unsigned __int64 v78; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int64 v79; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t *v80; // [rsp+A8h] [rbp-58h]
  __int128 v81; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v82; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int64 v83; // [rsp+C8h] [rbp-38h] BYREF
  __m128i v84; // [rsp+D0h] [rbp-30h]
  __m128i v85; // [rsp+E0h] [rbp-20h] BYREF
  __m128i v86; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v87; // [rsp+100h] [rbp+0h]
  __int64 v88; // [rsp+108h] [rbp+8h]
  __int64 v89; // [rsp+110h] [rbp+10h]
  __int64 v90; // [rsp+118h] [rbp+18h]
  __int64 v91; // [rsp+120h] [rbp+20h]
  unsigned __int64 v92; // [rsp+128h] [rbp+28h]
  __int64 v93; // [rsp+130h] [rbp+30h]
  const wchar_t *v94; // [rsp+138h] [rbp+38h]
  __int64 v95; // [rsp+140h] [rbp+40h]
  __int128 *v96; // [rsp+148h] [rbp+48h]
  __int64 v97; // [rsp+150h] [rbp+50h]
  __int64 v98; // [rsp+158h] [rbp+58h]
  __int128 *v99; // [rsp+160h] [rbp+60h]
  __int64 v100; // [rsp+168h] [rbp+68h]
  __m128i v101; // [rsp+170h] [rbp+70h] BYREF
  __int128 v102; // [rsp+180h] [rbp+80h] BYREF
  __int128 v103; // [rsp+190h] [rbp+90h] BYREF
  const wchar_t *v104; // [rsp+1A0h] [rbp+A0h]
  __int64 v105; // [rsp+1A8h] [rbp+A8h]
  __int128 v106; // [rsp+1B0h] [rbp+B0h]
  __int128 v107; // [rsp+1C0h] [rbp+C0h] BYREF
  __int128 v108; // [rsp+1D0h] [rbp+D0h]
  char *Src[4]; // [rsp+1E0h] [rbp+E0h] BYREF
  int v110; // [rsp+200h] [rbp+100h]
  __int64 i; // [rsp+208h] [rbp+108h]
  char *v112[4]; // [rsp+210h] [rbp+110h] BYREF
  int v113; // [rsp+230h] [rbp+130h]
  __int64 v114; // [rsp+238h] [rbp+138h]
  _BYTE v115[192]; // [rsp+240h] [rbp+140h] BYREF
  __int64 v116; // [rsp+300h] [rbp+200h]
  __int64 v117; // [rsp+308h] [rbp+208h]
  __int64 v118; // [rsp+360h] [rbp+260h]
  char v119; // [rsp+368h] [rbp+268h]
  _BYTE v120[192]; // [rsp+370h] [rbp+270h] BYREF
  __int64 v121; // [rsp+430h] [rbp+330h]
  __int64 v122; // [rsp+438h] [rbp+338h]
  __int64 v123; // [rsp+490h] [rbp+390h]
  char v124; // [rsp+498h] [rbp+398h]
  void *UserData; // [rsp+4A0h] [rbp+3A0h] BYREF
  int v126; // [rsp+4A8h] [rbp+3A8h]
  int v127; // [rsp+4ACh] [rbp+3ACh]
  void *v128; // [rsp+4B0h] [rbp+3B0h]
  int v129; // [rsp+4B8h] [rbp+3B8h]
  int v130; // [rsp+4BCh] [rbp+3BCh]
  wchar_t *v131; // [rsp+4C0h] [rbp+3C0h]
  int v132; // [rsp+4C8h] [rbp+3C8h]
  int v133; // [rsp+4CCh] [rbp+3CCh]
  _DWORD *v134; // [rsp+4D0h] [rbp+3D0h]
  __int64 v135; // [rsp+4D8h] [rbp+3D8h]
  __int64 v136; // [rsp+4E0h] [rbp+3E0h]
  _DWORD v137[2]; // [rsp+4E8h] [rbp+3E8h] BYREF
  __int64 v138; // [rsp+4F0h] [rbp+3F0h]
  __int64 v139; // [rsp+4F8h] [rbp+3F8h]
  __int64 v140; // [rsp+500h] [rbp+400h]
  __int64 v141; // [rsp+508h] [rbp+408h]
  char *v142; // [rsp+510h] [rbp+410h]
  __int64 v143; // [rsp+518h] [rbp+418h]
  bool *v144; // [rsp+520h] [rbp+420h]
  __int64 v145; // [rsp+528h] [rbp+428h]
  char *v146; // [rsp+530h] [rbp+430h]
  __int64 v147; // [rsp+538h] [rbp+438h]
  char **v148; // [rsp+540h] [rbp+440h]
  int v149; // [rsp+548h] [rbp+448h]
  int v150; // [rsp+54Ch] [rbp+44Ch]
  _DWORD *v151; // [rsp+550h] [rbp+450h]
  __int64 v152; // [rsp+558h] [rbp+458h]
  char *v153; // [rsp+560h] [rbp+460h]
  _DWORD v154[2]; // [rsp+568h] [rbp+468h] BYREF

  result = *((_QWORD *)this + 1);
  if ( !result )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 48LL))(*(_QWORD *)this) + 16;
    *(_QWORD *)&EventDescriptor.Id = v3;
    v4 = *(wchar_t **)(v3 + 16);
    v80 = v4;
    if ( *(_QWORD *)(v3 + 24) >= 8uLL )
    {
      v3 = *(_QWORD *)v3;
      *(_QWORD *)&EventDescriptor.Id = v3;
    }
    v118 = 0LL;
    v119 = 0;
    v116 = 0LL;
    v117 = 0LL;
    v123 = 0LL;
    v124 = 0;
    v121 = 0LL;
    v122 = 0LL;
    SpookyHash::Update((SpookyHash *)v115, (char *)v3, 2LL * (_QWORD)v4);
    v60[0] = *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)this + 8LL))(*(_QWORD *)this, &v66);
    SpookyHash::Update((SpookyHash *)v115, v60, 1uLL);
    v61[0] = (*(_BYTE *)(*(_QWORD *)this + 572LL) & 0x40) != 0;
    SpookyHash::Update((SpookyHash *)v115, v61, 1uLL);
    v62[0] = *(_BYTE *)(*(_QWORD *)this + 572LL) & 1;
    SpookyHash::Update((SpookyHash *)v115, v62, 1uLL);
    v73 = 0LL;
    v74 = 0LL;
    v5 = *(_QWORD *)this;
    v85.m128i_i64[0] = (__int64)L"data";
    v85.m128i_i64[1] = 4LL;
    v6 = JsonBuilder::Find<>((__int64 *)(v5 + 8), 0, &v85);
    v7 = v6;
    if ( v6 )
    {
      v86.m128i_i64[0] = (__int64)L"baseType";
      v86.m128i_i64[1] = 8LL;
      v8 = JsonBuilder::Find<>((__int64 *)(v5 + 8), v6, &v86);
      if ( v8 )
      {
        v9 = *(_QWORD *)(v5 + 8) + 4LL * v8;
        if ( *(_BYTE *)(v9 + 7) == 0xF5 )
        {
          v72 = *(_DWORD *)(v9 + 8);
          v73 = (char *)(v9 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v9 + 4) & 0xFFFFFF) + 15) >> 2));
          v74 = (unsigned __int64)v72 >> 1;
          SpookyHash::Update((SpookyHash *)v115, v73, 2 * v74);
        }
        else
        {
          v73 = 0LL;
        }
      }
    }
    v76 = 0LL;
    v10 = 0LL;
    v77 = 0LL;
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
      v14 = *((_QWORD *)&v76 + 1);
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
        *(_QWORD *)&v108 = 0LL;
        *((_QWORD *)&v108 + 1) = 7LL;
        LOWORD(v107) = 0;
        std::wstring::assign((void **)&v107, (void *)(v18 + v19 + 12), v20);
        v94 = L"baseType";
        v95 = 8LL;
        v21 = &v107;
        if ( *((_QWORD *)&v108 + 1) >= 8uLL )
          v21 = (__int128 *)v107;
        v96 = v21;
        v22 = v108;
        v97 = v108;
        v87 = 8LL;
        v98 = v108;
        v23 = v108;
        if ( (unsigned __int64)v108 > 8 )
          v23 = 8LL;
        v24 = _o__wcsnicmp(v21, L"baseType", v23);
        if ( v24 )
          v25 = v24;
        else
          v25 = v22 - 8;
        if ( v25 )
        {
          v104 = L"baseData";
          v105 = 8LL;
          v26 = &v107;
          if ( *((_QWORD *)&v108 + 1) >= 8uLL )
            v26 = (__int128 *)v107;
          v99 = v26;
          v27 = v108;
          v100 = v108;
          v90 = 8LL;
          v91 = v108;
          v28 = v108;
          if ( (unsigned __int64)v108 > 8 )
            v28 = 8LL;
          v29 = _o__wcsnicmp(v26, L"baseData", v28);
          if ( v29 ? v29 : v27 - 8 )
          {
            Microsoft::Diagnostics::Utils::String::ToLowercase((char *)&v107);
            if ( v10 != v14 )
            {
              *(_QWORD *)(v14 + 16) = 0LL;
              *(_QWORD *)(v14 + 24) = 0LL;
              *(_OWORD *)v14 = v107;
              *(_OWORD *)(v14 + 16) = v108;
              *(_QWORD *)&v108 = 0LL;
              v31 = 7LL;
              *((_QWORD *)&v108 + 1) = 7LL;
              LOWORD(v107) = 0;
              v14 += 32LL;
              *((_QWORD *)&v76 + 1) = v14;
              goto LABEL_40;
            }
            std::vector<std::wstring>::_Emplace_reallocate<std::wstring>((char **)&v76, (char *)v14, (char *)&v107);
            v10 = v77;
            v14 = *((_QWORD *)&v76 + 1);
          }
        }
        v31 = *((_QWORD *)&v108 + 1);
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
          v35 = (void *)v107;
          if ( (unsigned __int64)v34 >= 0x1000 )
          {
            v34 = (const struct std::nothrow_t *)((char *)v34 + 39);
            v35 = *(void **)(v107 - 8);
            if ( (unsigned __int64)(v107 - (_QWORD)v35 - 8) > 0x1F )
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
    v14 = *((_QWORD *)&v76 + 1);
LABEL_48:
    v92 = v14;
    v36 = (char *)v76;
    v93 = v76;
    std::_Sort_unchecked<std::wstring *,std::less<void>>(v76, v14, (__int64)(v14 - v76) >> 5, v66);
    std::wstring::wstring(Src, word_1802EF930, v37, v38);
    v110 = 0x200000;
    for ( i = 0LL; v36 != (char *)v14; v36 += 32 )
    {
      v41 = *((_QWORD *)v36 + 2);
      v42 = v36;
      if ( *((_QWORD *)v36 + 3) >= 8uLL )
        v42 = *(char **)v36;
      v84.m128i_i64[0] = (__int64)v42;
      v84.m128i_i64[1] = v41;
      v101 = v84;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)Src, &v101, v39, v40);
      Microsoft::Diagnostics::WideStringStream::operator<<(appended, L",");
      v44 = v36;
      if ( *((_QWORD *)v36 + 3) >= 8uLL )
        v44 = *(char **)v36;
      SpookyHash::Update((SpookyHash *)v115, v44, 2LL * *((_QWORD *)v36 + 2));
    }
    v102 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
    SpookyHash::Update((SpookyHash *)v120, (char *)&v102, 0x10uLL);
    v103 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 56LL))(*(_QWORD *)this);
    SpookyHash::Update((SpookyHash *)v120, (char *)&v103, 0x10uLL);
    v79 = 0LL;
    v82 = 0LL;
    SpookyHash::Final((SpookyHash *)v115, &v79, &v82);
    v78 = 0LL;
    v83 = 0LL;
    SpookyHash::Final((SpookyHash *)v120, &v78, &v83);
    v45 = v79 ^ (unsigned int)v79 ^ (unsigned int)v78;
    std::wstring::wstring(v112, word_1802EF930, v46, v47);
    v113 = 0x200000;
    v114 = 0LL;
    v68 = 0;
    LOBYTE(v81) = 1;
    *(_DWORD *)((char *)&v81 + 2) = 0x10000;
    WORD3(v81) = 32;
    *((_QWORD *)&v81 + 1) = 0LL;
    v48 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)v112, L"a:");
    v106 = v81;
    v69 = 1;
    if ( WORD1(v81) == 1 )
    {
      *((_WORD *)v48 + 17) = WORD3(v81);
    }
    else
    {
      v70 = 2;
      if ( WORD1(v81) == 2 )
      {
        v48[5] = 0LL;
      }
      else
      {
        v71 = 0;
        if ( !WORD1(v81) )
          *((_WORD *)v48 + 16) = WORD2(v81);
      }
    }
    Microsoft::Diagnostics::WideStringStream::operator<<(v48, v45);
    *((_QWORD *)this + 1) = v45;
    v49 = (wchar_t *)((char *)this + 16);
    std::wstring::operator=((__int64)this + 16, (__int64)v112);
    if ( *(_DWORD *)&CallbackContext > 5u
      && (qword_18037D248 & 0x200000) != 0
      && (qword_18037D250 & 0x200000) == qword_18037D250 )
    {
      v50 = 2 * v74;
      v51 = Src;
      if ( Src[3] >= (char *)8 )
        v51 = (char **)Src[0];
      v74 = (unsigned __int64)v51;
      v52 = *(_BYTE **)this;
      v63 = *(_BYTE *)(*(_QWORD *)this + 572LL) & 1;
      v64 = (v52[572] & 0x40) != 0;
      v65 = *(_BYTE *)(*(__int64 (__fastcall **)(_BYTE *, char *))(*(_QWORD *)v52 + 8LL))(v52, v67);
      v53 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 56LL))(*(_QWORD *)this);
      v88 = v53;
      v54 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 16LL))(*(_QWORD *)this);
      v89 = v54;
      v55 = 2 * (_WORD)v80;
      if ( *((_QWORD *)this + 5) >= 8uLL )
        v49 = *(wchar_t **)v49;
      v80 = v49;
      v151 = v154;
      v152 = 2LL;
      v153 = v73;
      v154[0] = v50;
      v154[1] = 0;
      v56 = -1LL;
      if ( v51 )
      {
        v57 = -1LL;
        do
          ++v57;
        while ( *((_WORD *)v51 + v57) );
        v58 = 2 * v57 + 2;
      }
      else
      {
        v51 = (char **)word_1802EF930;
        v58 = 2;
      }
      v148 = v51;
      v149 = v58;
      v150 = 0;
      v146 = &v63;
      v147 = 1LL;
      v144 = &v64;
      v145 = 1LL;
      v142 = &v65;
      v143 = 1LL;
      v140 = v53;
      v141 = 16LL;
      v138 = v54;
      v139 = 16LL;
      v134 = v137;
      v135 = 2LL;
      v136 = *(_QWORD *)&EventDescriptor.Id;
      v137[0] = v55;
      v137[1] = 0;
      if ( v49 )
      {
        do
          ++v56;
        while ( v49[v56] );
        v59 = 2 * v56 + 2;
      }
      else
      {
        v49 = word_1802EF930;
        v59 = 2;
      }
      v131 = v49;
      v132 = v59;
      v133 = 0;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      *(_DWORD *)&EventDescriptor.Level = 5;
      EventDescriptor.Keyword = 0x200000LL;
      UserData = off_18037D240;
      v126 = *(unsigned __int16 *)off_18037D240;
      v127 = 2;
      v128 = &unk_180329654;
      v129 = 144;
      v130 = 1;
      v72 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xDu, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
    std::wstring::_Tidy_deallocate(v112);
    std::wstring::_Tidy_deallocate(Src);
    std::vector<std::wstring>::_Tidy((char **)&v76);
    return v45;
  }
  return result;
}
