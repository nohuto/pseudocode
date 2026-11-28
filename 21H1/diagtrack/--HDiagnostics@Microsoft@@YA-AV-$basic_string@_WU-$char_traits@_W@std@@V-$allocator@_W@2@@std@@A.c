/*
 * XREFs of ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x180092AFC
 * Callers:
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA?AUTriggerSettings@23@AEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@String@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180090750 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@SA-AUTriggerSettings@23@AEAV-$map@V-$.c)
 *     ?UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800D0B40 (-UpdateCampaignFiles@ScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z @ 0x18017F7DC (-GenerateEpochStrings@AsimovSharedPartAState@Diagnostics@Microsoft@@AEAAX_K@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Xlen@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXXZ @ 0x180171FD8 (-_Xlen@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@CAXXZ.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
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
  const void *v11; // rbp
  void *v12; // rdi
  unsigned __int64 v13; // rbp
  unsigned __int64 v14; // xmm0_8
  _QWORD *v15; // rdi
  char *v16; // rsi
  const struct std::nothrow_t *v17; // rdx
  __int64 v19; // rdx
  size_t v20; // rdx
  size_t v21; // r8
  char *v22; // rbp
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  size_t v25; // rdx
  _QWORD *v26; // rdi
  size_t v27; // r8
  char *v28; // rcx
  size_t v29; // rcx
  void *v30; // rax
  size_t v31; // rcx
  void *v32; // rax
  __m128i Srca; // [rsp+28h] [rbp-50h]
  const void *v34; // [rsp+88h] [rbp+10h]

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
  if ( v6 > v8 )
  {
    if ( v6 <= 0x7FFFFFFFFFFFFFFELL )
    {
      v34 = a2[2];
      if ( (v6 | 7) > 0x7FFFFFFFFFFFFFFELL || (v19 = v8 >> 1, v8 > 0x7FFFFFFFFFFFFFFELL - (v8 >> 1)) )
      {
        v13 = 0x7FFFFFFFFFFFFFFELL;
      }
      else
      {
        v13 = v19 + v8;
        if ( (v6 | 7) >= v19 + v8 )
          v13 = v6 | 7;
      }
      v20 = 2 * (v13 + 1);
      if ( v13 + 1 > 0x7FFFFFFFFFFFFFFFLL )
        v20 = -1LL;
      if ( v20 >= 0x1000 )
        goto LABEL_47;
      if ( v20 )
        v5 = operator new(v20);
      goto LABEL_25;
    }
LABEL_57:
    std::string::_Xlen(Src);
  }
  v11 = a2[2];
  Src[2] = v6;
  v12 = Src;
  if ( v8 >= 8 )
    v12 = (void *)*Src;
  memmove_0(v12, v3, 2 * v6);
  v8 = 0LL;
  *((_WORD *)v12 + (_QWORD)v11) = 0;
  while ( 1 )
  {
    Srca = *a3;
    v6 = Src[2];
    v13 = Src[3];
    v14 = _mm_srli_si128(*a3, 8).m128i_u64[0];
    v3 = (const void *)v14;
    if ( v14 <= v13 - v6 )
    {
      Src[2] = v6 + v14;
      v15 = Src;
      if ( v13 >= 8 )
        v15 = (_QWORD *)*Src;
      memmove_0((char *)v15 + 2 * v6, (const void *)Srca.m128i_i64[0], 2 * v14);
      *((_WORD *)v15 + v6 + v14) = 0;
      return Src;
    }
    if ( v9 - v6 < v14 )
      goto LABEL_57;
    v7 = v6 + v14;
    v23 = (v6 + v14) | 7;
    if ( v23 <= v9 )
    {
      v24 = v13 >> 1;
      if ( v13 <= v9 - (v13 >> 1) )
      {
        v9 = v24 + v13;
        if ( v23 >= v24 + v13 )
          v9 = (v6 + v14) | 7;
      }
    }
    v25 = 2 * (v9 + 1);
    if ( v9 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      v25 = -1LL;
    if ( v25 < 0x1000 )
      break;
    v31 = v25 + 39;
    if ( v25 + 39 < v25 )
      v31 = -1LL;
    v32 = operator new(v31);
    if ( v32 )
    {
      v26 = (_QWORD *)(((unsigned __int64)v32 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v26 - 1) = v32;
      goto LABEL_40;
    }
    while ( 1 )
    {
      do
      {
LABEL_46:
        _o__invalid_parameter_noinfo_noreturn(v28, v17);
        __debugbreak();
LABEL_47:
        v29 = v20 + 39;
        if ( v20 + 39 < v20 )
          v29 = v10;
        v30 = operator new(v29);
      }
      while ( !v30 );
      v5 = (_QWORD *)(((unsigned __int64)v30 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v5 - 1) = v30;
LABEL_25:
      Src[2] = v7 + v6;
      Src[3] = v13;
      v21 = 2 * v7;
      v6 *= 2LL;
      v7 = (size_t)v5 + 2 * v7;
      if ( v8 < 8 )
      {
        memcpy_0(v5, Src, v21);
        memcpy_0((void *)v7, v3, v6);
        v8 = 0LL;
        *((_WORD *)v5 + (_QWORD)v34) = 0;
        goto LABEL_29;
      }
      v22 = (char *)*Src;
      memcpy_0(v5, (const void *)*Src, v21);
      memcpy_0((void *)v7, v3, v6);
      *((_WORD *)v5 + (_QWORD)v34) = 0;
      v17 = (const struct std::nothrow_t *)(2 * v8 + 2);
      if ( (unsigned __int64)v17 < 0x1000 )
        break;
      v17 = (const struct std::nothrow_t *)(2 * v8 + 41);
      v28 = (char *)*((_QWORD *)v22 - 1);
      v13 = v22 - v28;
      if ( v13 - 8 <= 0x1F )
      {
        v22 = v28;
        break;
      }
    }
    operator delete(v22, v17);
    v8 = 0LL;
LABEL_29:
    *Src = v5;
  }
  if ( v25 )
    v26 = operator new(v25);
  else
    v26 = 0LL;
LABEL_40:
  Src[2] = v7;
  Src[3] = v9;
  v27 = 2 * v6;
  v3 = (const void *)(2 * v14);
  v6 = (size_t)v26 + 2 * v6;
  if ( v13 >= 8 )
  {
    v16 = (char *)*Src;
    memcpy_0(v26, (const void *)*Src, v27);
    memcpy_0((void *)v6, (const void *)Srca.m128i_i64[0], (size_t)v3);
    *((_WORD *)v26 + v7) = 0;
    v17 = (const struct std::nothrow_t *)(2 * v13 + 2);
    if ( (unsigned __int64)v17 >= 0x1000 )
    {
      v17 = (const struct std::nothrow_t *)(2 * v13 + 41);
      v28 = (char *)*((_QWORD *)v16 - 1);
      v9 = v16 - v28;
      if ( v9 - 8 > 0x1F )
        goto LABEL_46;
      v16 = v28;
    }
    operator delete(v16, v17);
  }
  else
  {
    memcpy_0(v26, Src, v27);
    memcpy_0((void *)v6, (const void *)Srca.m128i_i64[0], (size_t)v3);
    *((_WORD *)v26 + v7) = 0;
  }
  *Src = v26;
  return Src;
}
