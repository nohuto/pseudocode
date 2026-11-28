/*
 * XREFs of ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180023DEC
 * Callers:
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180021A40 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA-AUTriggerSettings@23@AEAV-$map@V-$.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D46A0 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x18016EE2C (-GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180154C14 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180155150 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180162FA8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A89A7 (memcpy_0.c)
 *     memmove_0 @ 0x1802A89B3 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::operator+(_QWORD *Src, const void **a2, __m128i *a3)
{
  const void *v3; // r14
  _QWORD *v5; // rdi
  size_t v6; // r15
  size_t v7; // r12
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  const void *v12; // rbp
  void *v13; // rdi
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // xmm0_8
  _QWORD *v16; // rdi
  char *v17; // rsi
  const struct std::nothrow_t *v18; // rdx
  __int64 v20; // rdx
  size_t v21; // rdx
  size_t v22; // r8
  char *v23; // rbp
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  size_t v26; // rdx
  _QWORD *v27; // rdi
  size_t v28; // r8
  char *v29; // rcx
  size_t v30; // rcx
  void *v31; // rax
  size_t v32; // rcx
  void *v33; // rax
  __m128i Srca; // [rsp+28h] [rbp-50h]
  const void *v35; // [rsp+88h] [rbp+10h]

  v3 = a2;
  v5 = 0LL;
  Src[2] = 0LL;
  Src[3] = 7LL;
  *(_WORD *)Src = 0;
  v6 = (size_t)a2[2];
  if ( (unsigned __int64)a2[3] >= 8 )
    v3 = *a2;
  v7 = 0LL;
  v8 = Src[3];
  v9 = 0x7FFFFFFFFFFFFFFELL;
  v10 = -1LL;
  v11 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v6 > v8 )
  {
    if ( v6 <= 0x7FFFFFFFFFFFFFFELL )
    {
      v35 = a2[2];
      if ( (v6 | 7) > 0x7FFFFFFFFFFFFFFELL || (v20 = v8 >> 1, v8 > 0x7FFFFFFFFFFFFFFELL - (v8 >> 1)) )
      {
        v14 = 0x7FFFFFFFFFFFFFFELL;
      }
      else
      {
        v14 = v20 + v8;
        if ( (v6 | 7) >= v20 + v8 )
          v14 = v6 | 7;
      }
      v21 = 2 * (v14 + 1);
      if ( v14 + 1 > 0x7FFFFFFFFFFFFFFFLL )
        v21 = -1LL;
      if ( v21 >= 0x1000 )
        goto LABEL_47;
      if ( v21 )
        v5 = operator new(v21);
      goto LABEL_25;
    }
LABEL_57:
    std::string::_Xlen(Src, a2, v10, v11, 1, Srca.m128i_i64[0], Srca.m128i_i64[1]);
  }
  v12 = a2[2];
  Src[2] = v6;
  v13 = Src;
  if ( v8 >= 8 )
    v13 = (void *)*Src;
  memmove_0(v13, v3, 2 * v6);
  v8 = 0LL;
  *((_WORD *)v13 + (_QWORD)v12) = 0;
  while ( 1 )
  {
    Srca = *a3;
    v6 = Src[2];
    v14 = Src[3];
    v15 = _mm_srli_si128(*a3, 8).m128i_u64[0];
    v3 = (const void *)v15;
    if ( v15 <= v14 - v6 )
    {
      Src[2] = v6 + v15;
      v16 = Src;
      if ( v14 >= 8 )
        v16 = (_QWORD *)*Src;
      memmove_0((char *)v16 + 2 * v6, (const void *)Srca.m128i_i64[0], 2 * v15);
      *((_WORD *)v16 + v6 + v15) = 0;
      return Src;
    }
    if ( v9 - v6 < v15 )
      goto LABEL_57;
    v7 = v6 + v15;
    v24 = (v6 + v15) | 7;
    if ( v24 <= v9 )
    {
      v25 = v14 >> 1;
      if ( v14 <= v9 - (v14 >> 1) )
      {
        v9 = v25 + v14;
        if ( v24 >= v25 + v14 )
          v9 = (v6 + v15) | 7;
      }
    }
    v26 = 2 * (v9 + 1);
    if ( v9 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      v26 = -1LL;
    if ( v26 < 0x1000 )
      break;
    v32 = v26 + 39;
    if ( v26 + 39 < v26 )
      v32 = -1LL;
    v33 = operator new(v32);
    if ( v33 )
    {
      v27 = (_QWORD *)(((unsigned __int64)v33 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v27 - 1) = v33;
      goto LABEL_40;
    }
    while ( 1 )
    {
      do
      {
LABEL_46:
        _o__invalid_parameter_noinfo_noreturn(v29, v18);
        __debugbreak();
LABEL_47:
        v30 = v21 + 39;
        if ( v21 + 39 < v21 )
          v30 = v10;
        v31 = operator new(v30);
      }
      while ( !v31 );
      v5 = (_QWORD *)(((unsigned __int64)v31 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v5 - 1) = v31;
LABEL_25:
      Src[2] = v7 + v6;
      Src[3] = v14;
      v22 = 2 * v7;
      v6 *= 2LL;
      v7 = (size_t)v5 + 2 * v7;
      if ( v8 < 8 )
      {
        memcpy_0(v5, Src, v22);
        memcpy_0((void *)v7, v3, v6);
        v8 = 0LL;
        *((_WORD *)v5 + (_QWORD)v35) = 0;
        goto LABEL_29;
      }
      v23 = (char *)*Src;
      memcpy_0(v5, (const void *)*Src, v22);
      memcpy_0((void *)v7, v3, v6);
      *((_WORD *)v5 + (_QWORD)v35) = 0;
      v18 = (const struct std::nothrow_t *)(2 * v8 + 2);
      if ( (unsigned __int64)v18 < 0x1000 )
        break;
      v18 = (const struct std::nothrow_t *)(2 * v8 + 41);
      v29 = (char *)*((_QWORD *)v23 - 1);
      v14 = v23 - v29;
      if ( v14 - 8 <= 0x1F )
      {
        v23 = v29;
        break;
      }
    }
    operator delete(v23, v18);
    v8 = 0LL;
LABEL_29:
    *Src = v5;
  }
  if ( v26 )
    v27 = operator new(v26);
  else
    v27 = 0LL;
LABEL_40:
  Src[2] = v7;
  Src[3] = v9;
  v28 = 2 * v6;
  v3 = (const void *)(2 * v15);
  v6 = (size_t)v27 + 2 * v6;
  if ( v14 >= 8 )
  {
    v17 = (char *)*Src;
    memcpy_0(v27, (const void *)*Src, v28);
    memcpy_0((void *)v6, (const void *)Srca.m128i_i64[0], (size_t)v3);
    *((_WORD *)v27 + v7) = 0;
    v18 = (const struct std::nothrow_t *)(2 * v14 + 2);
    if ( (unsigned __int64)v18 >= 0x1000 )
    {
      v18 = (const struct std::nothrow_t *)(2 * v14 + 41);
      v29 = (char *)*((_QWORD *)v17 - 1);
      v9 = v17 - v29;
      if ( v9 - 8 > 0x1F )
        goto LABEL_46;
      v17 = v29;
    }
    operator delete(v17, v18);
  }
  else
  {
    memcpy_0(v27, Src, v28);
    memcpy_0((void *)v6, (const void *)Srca.m128i_i64[0], (size_t)v3);
    *((_WORD *)v27 + v7) = 0;
  }
  *Src = v27;
  return Src;
}
