/*
 * XREFs of ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x18007FC00
 * Callers:
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x18007FB10 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180185FA4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@Z @ 0x18004CEB8 (--$_Reallocate_grow_by@V_lambda_25953b27f3c43b57ba59f021c7f225c5_@@_W@-$basic_string@_WU-$char_t.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180081FAC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@A.c)
 *     ?MergeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUTriggerSettings@23@AEBU423@_N@Z @ 0x180111110 (-MergeTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@CAXAEAUTriggerSettings@23@AEBU423@_.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 *     memmove_0 @ 0x1802A7523 (memmove_0.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        char a4,
        char a5)
{
  __int64 i; // rdi
  double v6; // xmm6_8
  double v7; // xmm7_8
  _QWORD *v9; // r13
  unsigned __int64 v11; // rsi
  volatile signed __int32 *v12; // r12
  _QWORD *v13; // r15
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdi
  const void **v16; // rax
  unsigned __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // r12
  unsigned __int64 v20; // rsi
  const void **v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned __int64 v24; // r13
  const void **v25; // rax
  __int64 v26; // rax
  __int64 v27; // r15
  const struct std::nothrow_t *v28; // rdx
  void *v29; // rcx
  _QWORD *v30; // r13
  _QWORD *v31; // rax
  unsigned __int64 v32; // r12
  _QWORD *v33; // rdx
  _QWORD *v34; // rcx
  unsigned __int64 v35; // rdi
  __int64 v36; // r8
  unsigned int v37; // eax
  unsigned int v38; // edi
  _QWORD *v39; // rdx
  unsigned __int64 v40; // rsi
  unsigned __int64 v41; // rdi
  __int64 v42; // r8
  int v43; // eax
  unsigned int v44; // edi
  void *v45; // rdx
  _QWORD *v46; // rsi
  __int64 v47; // rax
  unsigned __int8 v48; // cl
  void *v49; // rax
  char v50; // cl
  const struct std::nothrow_t *v51; // rdx
  void *v52; // rcx
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rdx
  size_t v55; // rcx
  size_t v56; // r8
  __int64 v57; // rcx
  const struct std::nothrow_t *v58; // rdx
  char *v59; // rax
  size_t v60; // rcx
  _QWORD *v61; // rax
  unsigned __int8 v62; // cl
  unsigned __int8 v63; // cl
  const struct std::nothrow_t *v64; // rdx
  void *v65; // rcx
  void **v66; // rdx
  const struct std::nothrow_t *v67; // rdx
  void *v68; // rcx
  const struct std::nothrow_t *v69; // rdx
  void *v70; // rcx
  __int16 v72; // [rsp+28h] [rbp-E0h]
  __int128 v73; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v74; // [rsp+40h] [rbp-C8h]
  void *v75[2]; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v76; // [rsp+60h] [rbp-A8h]
  _QWORD *v77; // [rsp+68h] [rbp-A0h]
  _QWORD Size[3]; // [rsp+70h] [rbp-98h]
  std::_Ref_count_base *v79; // [rsp+88h] [rbp-80h]
  __int128 v80; // [rsp+98h] [rbp-70h] BYREF
  __int64 v81; // [rsp+A8h] [rbp-60h]
  volatile signed __int32 *v82; // [rsp+B0h] [rbp-58h]
  const void *Src[2]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v84; // [rsp+C8h] [rbp-40h]
  unsigned __int64 v85; // [rsp+D0h] [rbp-38h]
  void *v86[2]; // [rsp+D8h] [rbp-30h] BYREF
  __m128i si128; // [rsp+E8h] [rbp-20h]
  void *v88[2]; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v89; // [rsp+108h] [rbp+0h]
  void *v90; // [rsp+118h] [rbp+10h] BYREF
  unsigned __int64 v91; // [rsp+130h] [rbp+28h]
  void *v92; // [rsp+138h] [rbp+30h] BYREF
  unsigned __int64 v93; // [rsp+150h] [rbp+48h]
  __int128 v94; // [rsp+158h] [rbp+50h]
  __int64 v95; // [rsp+168h] [rbp+60h]

  v9 = a3;
  Size[0] = a3;
  v77 = a2;
  *(_QWORD *)a1 = 0xBFF0000000000000uLL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 12) = 0;
  v11 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_BYTE *)(a1 + 24) = 0;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v86[0]) = 0;
  v89 = si128;
  LOWORD(v88[0]) = 0;
  v12 = (volatile signed __int32 *)a3[68];
  v79 = (std::_Ref_count_base *)v12;
  if ( v12 )
  {
    _InterlockedIncrement(v12 + 2);
    v12 = (volatile signed __int32 *)a3[68];
    v79 = (std::_Ref_count_base *)v12;
  }
  v81 = a3[67];
  v82 = v12;
  v13 = (_QWORD *)(v81 + 16);
  v94 = 0LL;
  v95 = v81 + 16;
  if ( !a4 )
    goto LABEL_30;
  *((_QWORD *)&v94 + 1) = v88;
  (*(void (__fastcall **)(_QWORD *, __int128 *))(*a3 + 72LL))(a3, &v80);
  v84 = 0LL;
  v85 = 7LL;
  LOWORD(Src[0]) = 0;
  v14 = v13[2] + 2LL;
  v15 = 7LL;
  v11 = 0x7FFFFFFFFFFFFFFELL;
  v75[0] = (void *)0x7FFFFFFFFFFFFFFELL;
  if ( v14 > 7 )
  {
    if ( v14 > 0x7FFFFFFFFFFFFFFELL )
      goto LABEL_173;
    v15 = v14 | 7;
    if ( (v14 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v15 = 0x7FFFFFFFFFFFFFFELL;
    }
    else if ( v15 < 0xA )
    {
      v15 = 10LL;
    }
    v60 = 2 * (v15 + 1);
    if ( v15 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      v60 = -1LL;
    v61 = std::_Allocate<16,std::_Default_allocate_traits,0>(v60);
    v85 = v15;
    *(_WORD *)v61 = 0;
    Src[0] = v61;
  }
  v84 = 1LL;
  v16 = Src;
  if ( v15 >= 8 )
    v16 = (const void **)Src[0];
  *(_DWORD *)v16 = 91;
  v17 = v13[2];
  Size[1] = v17;
  if ( v13[3] >= 8uLL )
    v13 = (_QWORD *)*v13;
  v18 = v84;
  v75[1] = (void *)v84;
  v19 = v85;
  if ( v17 > v85 - v84 )
  {
    if ( 0x7FFFFFFFFFFFFFFELL - v84 < v17 )
      goto LABEL_173;
    v24 = v84 + v17;
    v53 = (v84 + v17) | 7;
    if ( v53 <= 0x7FFFFFFFFFFFFFFELL )
    {
      v54 = v85 >> 1;
      if ( v85 <= 0x7FFFFFFFFFFFFFFELL - (v85 >> 1) )
      {
        v11 = v85 + v54;
        if ( v53 >= v85 + v54 )
          v11 = v53;
      }
      v75[0] = (void *)v11;
    }
    v55 = 2 * (v11 + 1);
    if ( v11 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      v55 = -1LL;
    i = (__int64)std::_Allocate<16,std::_Default_allocate_traits,0>(v55);
    v84 = v24;
    v85 = v11;
    v56 = 2 * (__int64)v75[1];
    Size[1] *= 2LL;
    v75[1] = (void *)(i + 2 * (__int64)v75[1]);
    if ( v19 >= 8 )
    {
      v46 = Src[0];
      memcpy_0((void *)i, Src[0], v56);
      memcpy_0(v75[1], v13, Size[1]);
      *(_WORD *)(i + 2 * v24) = 0;
      v58 = (const struct std::nothrow_t *)(2 * v19 + 2);
      v59 = (char *)v46;
      if ( (unsigned __int64)v58 >= 0x1000 )
      {
        v58 = (const struct std::nothrow_t *)(2 * v19 + 41);
        v46 = (_QWORD *)*(v46 - 1);
        if ( (unsigned __int64)(v59 - (char *)v46 - 8) > 0x1F )
        {
          v49 = (void *)_o__invalid_parameter_noinfo_noreturn(v57, v58);
          goto LABEL_145;
        }
      }
      operator delete(v46, v58);
      v11 = (unsigned __int64)v75[0];
    }
    else
    {
      memcpy_0((void *)i, Src, v56);
      memcpy_0(v75[1], v13, Size[1]);
      *(_WORD *)(i + 2 * v24) = 0;
    }
    Src[0] = (const void *)i;
  }
  else
  {
    v20 = v84 + v17;
    v84 += v17;
    v21 = Src;
    if ( v85 >= 8 )
      v21 = (const void **)Src[0];
    memmove_0((char *)v21 + 2 * v18, v13, 2 * v17);
    *((_WORD *)v21 + v20) = 0;
    v11 = v85;
    v24 = v84;
    i = (__int64)Src[0];
  }
  if ( v24 >= v11 )
  {
    std::wstring::_Reallocate_grow_by<_lambda_25953b27f3c43b57ba59f021c7f225c5_,wchar_t>(Src, v22, v23, 93);
  }
  else
  {
    v84 = v24 + 1;
    v25 = Src;
    if ( v11 >= 8 )
      v25 = (const void **)i;
    *(_DWORD *)((char *)v25 + 2 * v24) = 93;
  }
  v9 = (_QWORD *)Size[0];
  if ( a4 != 2 )
  {
LABEL_161:
    *(_OWORD *)&Size[1] = v80;
    i = Microsoft::Diagnostics::operator+(&v92, Src);
    if ( v88 == (void **)i )
    {
      v11 = 0LL;
    }
    else
    {
      if ( v89.m128i_i64[1] >= 8uLL )
      {
        v67 = (const struct std::nothrow_t *)(2 * v89.m128i_i64[1] + 2);
        v68 = v88[0];
        if ( (unsigned __int64)v67 >= 0x1000 )
        {
          v67 = (const struct std::nothrow_t *)(2 * v89.m128i_i64[1] + 41);
          v68 = (void *)*((_QWORD *)v88[0] - 1);
          if ( (unsigned __int64)((char *)v88[0] - (char *)v68 - 8) > 0x1F )
            goto LABEL_177;
        }
        operator delete(v68, v67);
      }
      v89 = _mm_load_si128((const __m128i *)&_xmm);
      v11 = 0LL;
      LOWORD(v88[0]) = 0;
      *(_OWORD *)v88 = *(_OWORD *)i;
      v89 = *(__m128i *)(i + 16);
      *(_QWORD *)(i + 16) = 0LL;
      *(_QWORD *)(i + 24) = 7LL;
      *(_WORD *)i = 0;
    }
    if ( v93 < 8 )
      goto LABEL_169;
    v67 = (const struct std::nothrow_t *)(2 * v93 + 2);
    v68 = v92;
    if ( (unsigned __int64)v67 < 0x1000
      || (v67 = (const struct std::nothrow_t *)(2 * v93 + 41),
          v68 = (void *)*((_QWORD *)v92 - 1),
          (unsigned __int64)((_BYTE *)v92 - (_BYTE *)v68 - 8) <= 0x1F) )
    {
LABEL_178:
      operator delete(v68, v67);
LABEL_169:
      if ( v85 >= 8 )
      {
        v69 = (const struct std::nothrow_t *)(2 * v85 + 2);
        v70 = (void *)Src[0];
        if ( (unsigned __int64)v69 >= 0x1000 )
        {
          v69 = (const struct std::nothrow_t *)(2 * v85 + 41);
          v70 = (void *)*((_QWORD *)Src[0] - 1);
          if ( (unsigned __int64)((char *)Src[0] - (char *)v70 - 8) > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v70, v69);
LABEL_173:
            std::_Xlength_error("string too long");
          }
        }
        operator delete(v70, v69);
      }
      a2 = v77;
      goto LABEL_30;
    }
LABEL_177:
    _o__invalid_parameter_noinfo_noreturn(v68, v67);
    __debugbreak();
    goto LABEL_178;
  }
  v26 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)Size[0] + 48LL))(Size[0]);
  i = v26 + 16;
  v11 = *(_QWORD *)(v26 + 32);
  if ( *(_QWORD *)(v26 + 40) >= 8uLL )
    i = *(_QWORD *)i;
  v75[1] = (void *)i;
  v76 = v11;
  v27 = Microsoft::Diagnostics::operator+(&v90, Src);
  if ( v86 == (void **)v27 )
  {
LABEL_26:
    if ( v91 >= 8 )
    {
      v28 = (const struct std::nothrow_t *)(2 * v91 + 2);
      v29 = v90;
      if ( (unsigned __int64)v28 < 0x1000
        || (v28 = (const struct std::nothrow_t *)(2 * v91 + 41),
            v29 = (void *)*((_QWORD *)v90 - 1),
            (unsigned __int64)((_BYTE *)v90 - (_BYTE *)v29 - 8) <= 0x1F) )
      {
        operator delete(v29, v28);
        goto LABEL_155;
      }
      goto LABEL_29;
    }
LABEL_155:
    if ( v11 > *((_QWORD *)&v80 + 1) && *(_WORD *)(i + 2LL * *((_QWORD *)&v80 + 1)) == 46 )
    {
      v66 = v86;
      if ( si128.m128i_i64[1] >= 8uLL )
        v66 = (void **)v86[0];
      *((_WORD *)v66 + v84 + *((_QWORD *)&v80 + 1)) = 58;
    }
    *(_QWORD *)&v94 = v86;
    goto LABEL_161;
  }
  if ( si128.m128i_i64[1] < 8uLL )
  {
LABEL_25:
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v86[0]) = 0;
    *(_OWORD *)v86 = *(_OWORD *)v27;
    si128 = *(__m128i *)(v27 + 16);
    *(_QWORD *)(v27 + 16) = 0LL;
    *(_QWORD *)(v27 + 24) = 7LL;
    *(_WORD *)v27 = 0;
    goto LABEL_26;
  }
  v28 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2);
  v29 = v86[0];
  if ( (unsigned __int64)v28 < 0x1000
    || (v28 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 41),
        v29 = (void *)*((_QWORD *)v86[0] - 1),
        (unsigned __int64)((char *)v86[0] - (char *)v29 - 8) <= 0x1F) )
  {
    operator delete(v29, v28);
    goto LABEL_25;
  }
LABEL_29:
  _o__invalid_parameter_noinfo_noreturn(v29, v28);
LABEL_30:
  v19 = v11;
  v75[1] = (void *)v11;
  v7 = DOUBLE_N1_0;
  do
  {
    v13 = (_QWORD *)*((_QWORD *)&v94 + v19);
    if ( !v13 )
      goto LABEL_85;
    if ( v19 == 1 && a4 == 2 )
    {
      if ( !*(_BYTE *)(a1 + 8) )
        *(_WORD *)(a1 + 8) = *((_WORD *)v9 + 135);
      if ( !*(_BYTE *)(a1 + 10) )
        *(_WORD *)(a1 + 10) = *((_WORD *)v9 + 134);
    }
    v30 = (_QWORD *)*a2;
    v11 = *(_QWORD *)(*a2 + 8LL);
    v31 = (_QWORD *)*a2;
    if ( !*(_BYTE *)(v11 + 25) )
    {
      do
      {
        v32 = v13[2];
        v33 = v13;
        if ( v13[3] >= 8uLL )
          v33 = (_QWORD *)*v13;
        v34 = (_QWORD *)(v11 + 32);
        v35 = *(_QWORD *)(v11 + 48);
        if ( *(_QWORD *)(v11 + 56) >= 8uLL )
          v34 = (_QWORD *)*v34;
        if ( v32 >= v35 )
          v36 = *(_QWORD *)(v11 + 48);
        else
          v36 = v13[2];
        v37 = _o__wcsnicmp(v34, v33, v36);
        if ( v37 )
          v38 = v37;
        else
          v38 = v35 - v32;
        i = v38 >> 31;
        if ( (_BYTE)i )
        {
          v11 = *(_QWORD *)(v11 + 16);
        }
        else
        {
LABEL_98:
          v30 = (_QWORD *)v11;
          v11 = *(_QWORD *)v11;
        }
      }
      while ( !*(_BYTE *)(v11 + 25) );
      v31 = (_QWORD *)*v77;
      v19 = (unsigned __int64)v75[1];
    }
    if ( v30 == v31 )
      goto LABEL_85;
    v39 = v30 + 4;
    v40 = v30[6];
    if ( v30[7] >= 8uLL )
      v39 = (_QWORD *)*v39;
    v41 = v13[2];
    if ( v13[3] >= 8uLL )
      v13 = (_QWORD *)*v13;
    v42 = v40 >= v41 ? v41 : v30[6];
    v43 = _o__wcsnicmp(v13, v39, v42);
    v44 = v43 ? v43 : v41 - v40;
    i = v44 >> 31;
    if ( (_BYTE)i || v30 == (_QWORD *)*v77 )
      goto LABEL_85;
    v6 = v7;
    *(double *)&v73 = v7;
    DWORD2(v73) = 0;
    LOBYTE(v72) = 0;
    BYTE12(v73) = 0;
    v45 = 0LL;
    v75[0] = 0LL;
    *(_QWORD *)&v74 = 0LL;
    LOBYTE(v13) = 0;
    BYTE8(v74) = 0;
    v46 = (_QWORD *)v30[8];
    v24 = v30[9];
    for ( i = (__int64)v46 + 18; ; i += 40LL )
    {
      if ( v46 == (_QWORD *)v24 )
      {
        v50 = v72;
        goto LABEL_74;
      }
      if ( !v19 && *(_QWORD *)(i + 6) )
      {
        v73 = *(_OWORD *)(v46 + 1);
        v74 = *(_OWORD *)(v46 + 3);
        v13 = (_QWORD *)BYTE8(v74);
        v45 = (void *)v74;
        v50 = BYTE12(v73);
        v6 = *(double *)&v73;
        goto LABEL_74;
      }
      if ( a5 )
      {
        Microsoft::Diagnostics::ScenarioManager::MergeTriggerSettings(
          (struct Microsoft::Diagnostics::TriggerSettings *)&v73,
          (const struct Microsoft::Diagnostics::TriggerSettings *)(i - 10),
          0);
        v13 = (_QWORD *)BYTE8(v74);
        v45 = (void *)v74;
        v75[0] = (void *)v74;
        LOBYTE(v72) = BYTE12(v73);
        v6 = *(double *)&v73;
        goto LABEL_72;
      }
      v47 = *(_QWORD *)(a1 + 16);
      if ( v47 )
        break;
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)Size[0] + 80LL))(Size[0], *v46) )
      {
        v48 = *(_BYTE *)(i - 2);
        if ( v48 && (!BYTE8(v73) || BYTE8(v73) < v48) )
          WORD4(v73) = *(_WORD *)(i - 2);
        if ( *(_BYTE *)i && (!BYTE10(v73) || BYTE10(v73) < *(_BYTE *)i) )
          WORD5(v73) = *(_WORD *)i;
        if ( *(double *)(i - 10) > v6 )
        {
          v6 = *(double *)(i - 10);
          *(double *)&v73 = v6;
        }
        v45 = v75[0];
        if ( !v75[0] )
        {
          v49 = *(void **)(i + 6);
          if ( v49 )
          {
LABEL_145:
            v45 = v49;
            v75[0] = v49;
            *(_QWORD *)&v74 = v49;
          }
        }
        if ( *(_BYTE *)(i + 2) )
        {
          LOBYTE(v72) = *(_BYTE *)(i + 2);
          BYTE12(v73) = v72;
        }
        LOBYTE(v13) = *(_BYTE *)(i + 14) | (unsigned __int8)v13;
        BYTE8(v74) = (_BYTE)v13;
      }
      else
      {
        v45 = v75[0];
      }
LABEL_72:
      v46 += 5;
    }
    if ( *v46 != v47 )
      goto LABEL_72;
    v62 = *((_BYTE *)v46 + 16);
    if ( BYTE8(v73) )
    {
      if ( v62 && BYTE8(v73) < v62 )
LABEL_191:
        WORD4(v73) = *((_WORD *)v46 + 8);
    }
    else if ( v62 )
    {
      goto LABEL_191;
    }
    v63 = *((_BYTE *)v46 + 18);
    if ( BYTE10(v73) )
    {
      if ( v63 && BYTE10(v73) < v63 )
LABEL_195:
        WORD5(v73) = *((_WORD *)v46 + 9);
    }
    else if ( v63 )
    {
      goto LABEL_195;
    }
    if ( *((double *)v46 + 1) > v6 )
      v6 = *((double *)v46 + 1);
    if ( !v45 && v46[3] )
      v45 = (void *)v46[3];
    if ( *((_BYTE *)v46 + 20) )
      v50 = *((_BYTE *)v46 + 20);
    else
      v50 = v72;
    LOBYTE(v13) = *((_BYTE *)v46 + 32) | (unsigned __int8)v13;
LABEL_74:
    if ( !*(_BYTE *)(a1 + 8) && BYTE8(v73) )
      *(_WORD *)(a1 + 8) = WORD4(v73);
    if ( !*(_BYTE *)(a1 + 10) && BYTE10(v73) )
      *(_WORD *)(a1 + 10) = WORD5(v73);
    if ( v6 > *(double *)a1 && *(double *)a1 == v7 )
      *(double *)a1 = v6;
    if ( !*(_QWORD *)(a1 + 16) && v45 )
      *(_QWORD *)(a1 + 16) = v45;
    if ( v50 )
      *(_BYTE *)(a1 + 12) = v50;
    *(_BYTE *)(a1 + 24) |= (unsigned __int8)v13;
LABEL_85:
    v75[1] = (void *)++v19;
    v9 = (_QWORD *)Size[0];
    a2 = v77;
  }
  while ( v19 < 3 );
  if ( !*(_BYTE *)(a1 + 8) )
  {
    LOBYTE(v72) = 1;
    HIBYTE(v72) = byte_180382123;
    *(_WORD *)(a1 + 8) = v72;
  }
  if ( !*(_BYTE *)(a1 + 10) )
  {
    LOBYTE(v72) = 1;
    HIBYTE(v72) = byte_180382124;
    *(_WORD *)(a1 + 10) = v72;
  }
  v11 = 0LL;
  if ( *(double *)a1 == v7 )
    *(_QWORD *)a1 = 0LL;
  if ( v79 )
    std::_Ref_count_base::_Decref(v79);
  if ( v89.m128i_i64[1] >= 8uLL )
  {
    v51 = (const struct std::nothrow_t *)(2 * v89.m128i_i64[1] + 2);
    v52 = v88[0];
    if ( (unsigned __int64)v51 >= 0x1000 )
    {
      v51 = (const struct std::nothrow_t *)(2 * v89.m128i_i64[1] + 41);
      v52 = (void *)*((_QWORD *)v88[0] - 1);
      if ( (unsigned __int64)((char *)v88[0] - (char *)v52 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v52, v51);
        goto LABEL_98;
      }
    }
    operator delete(v52, v51);
  }
  v89 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v88[0]) = 0;
  if ( si128.m128i_i64[1] >= 8uLL )
  {
    v64 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 2);
    v65 = v86[0];
    if ( (unsigned __int64)v64 >= 0x1000 )
    {
      v64 = (const struct std::nothrow_t *)(2 * si128.m128i_i64[1] + 41);
      v65 = (void *)*((_QWORD *)v86[0] - 1);
      if ( (unsigned __int64)((char *)v86[0] - (char *)v65 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v65, v64);
        goto LABEL_155;
      }
    }
    operator delete(v65, v64);
  }
  return a1;
}
