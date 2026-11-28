/*
 * XREFs of ?Input@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180047930
 * Callers:
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x180046FA0 (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ?GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA?AUThrottleProducerInfo@23@AEBU_GUID@@@Z @ 0x1800D21C0 (-GetTriggerInfoFromTriggerBuffer@TriggerBuffer@Diagnostics@Microsoft@@QEBA-AUThrottleProducerInf.c)
 *     ?InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800FE550 (-InputEndpointErrorString@HeartBeat@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_t.c)
 *     ?Merge@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAAEAV123@AEBV123@@Z @ 0x18024BCC4 (-Merge@-$ModeEstimator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnos.c)
 * Callees:
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18015DA50 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1802A7517 (memcpy_0.c)
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::Input(unsigned __int64 a1, char *a2)
{
  signed __int64 v2; // r15
  __int64 v4; // r12
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r13
  __int64 v7; // rcx
  unsigned __int64 v8; // rbx
  __int128 *v9; // rdi
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rdx
  int v12; // r9d
  char *v13; // rax
  char *v14; // r8
  signed __int64 v15; // r8
  char v16; // bl
  const struct std::nothrow_t *v17; // rdx
  signed __int64 v18; // rax
  int v19; // ecx
  __int64 v20; // r10
  __int64 v21; // r9
  unsigned __int64 result; // rax
  __int64 v23; // r8
  __int128 *v24; // rdx
  __int128 v25; // xmm2
  __int128 v26; // xmm3
  int v27; // ecx
  unsigned __int64 v28; // rdi
  unsigned __int64 v29; // rdx
  _QWORD *v30; // rbx
  __int128 v31; // xmm0
  unsigned __int64 v32; // rdx
  __int128 *v33; // rcx
  __int128 *v34; // r8
  char *v35; // rax
  size_t v36; // rcx
  void *v37; // rax
  size_t v38; // rcx
  void *v39; // rax
  __int128 v41; // [rsp+30h] [rbp-68h] BYREF
  __int128 v42; // [rsp+40h] [rbp-58h]
  int v43; // [rsp+50h] [rbp-48h]

  v4 = *(_QWORD *)(a1 + 24);
  v5 = *(_QWORD *)(a1 + 16);
  v6 = 0LL;
  v7 = 0x7FFFFFFFFFFFFFFFLL;
  while ( v5 != v4 )
  {
    *((_QWORD *)&v42 + 1) = 0LL;
    v8 = *(_QWORD *)(v5 + 16);
    v9 = (__int128 *)v5;
    if ( *(_QWORD *)(v5 + 24) >= 8uLL )
      v9 = *(__int128 **)v5;
    if ( v8 >= 8 )
    {
      v10 = v8 | 7;
      if ( (v8 | 7) > 0x7FFFFFFFFFFFFFFELL )
        v10 = 0x7FFFFFFFFFFFFFFELL;
      v11 = 2 * (v10 + 1);
      if ( v10 + 1 > 0x7FFFFFFFFFFFFFFFLL )
      {
        v11 = -1LL;
      }
      else if ( v11 < 0x1000 )
      {
        if ( v11 )
          v2 = (signed __int64)operator new(2 * (v10 + 1));
        else
          v2 = 0LL;
LABEL_12:
        *(_QWORD *)&v41 = v2;
        memcpy_0((void *)v2, v9, 2 * v8 + 2);
        goto LABEL_13;
      }
      v36 = v11 + 39;
      if ( v11 + 39 < v11 )
        v36 = -1LL;
      v37 = operator new(v36);
      if ( !v37 )
        goto LABEL_60;
      v2 = ((unsigned __int64)v37 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
      *(_QWORD *)(v2 - 8) = v37;
      goto LABEL_12;
    }
    v41 = *v9;
    v10 = 7LL;
    v2 = v41;
LABEL_13:
    *((_QWORD *)&v42 + 1) = v10;
    *(_QWORD *)&v42 = v8;
    v12 = *(_DWORD *)(v5 + 32);
    v43 = v12;
    v13 = a2;
    if ( *((_QWORD *)a2 + 3) >= 8uLL )
      v13 = *(char **)a2;
    v14 = (char *)&v41;
    if ( v10 >= 8 )
      v14 = (char *)v2;
    if ( v8 != *((_QWORD *)a2 + 2) )
      goto LABEL_24;
    if ( v8 )
    {
      v15 = v14 - v13;
      while ( 1 )
      {
        v7 = *(unsigned __int16 *)&v13[v15];
        if ( (unsigned __int16)v7 < *(_WORD *)v13 || (unsigned __int16)v7 > *(_WORD *)v13 )
          break;
        if ( v8 == 1 )
          goto LABEL_30;
        --v8;
        v13 += 2;
      }
LABEL_24:
      v16 = 0;
      goto LABEL_25;
    }
LABEL_30:
    if ( !v12 )
      goto LABEL_24;
    v16 = 1;
LABEL_25:
    if ( v10 >= 8 )
    {
      v17 = (const struct std::nothrow_t *)(2 * v10 + 2);
      v18 = v2;
      if ( (unsigned __int64)v17 >= 0x1000 )
      {
        v17 = (const struct std::nothrow_t *)(2 * v10 + 41);
        v2 = *(_QWORD *)(v2 - 8);
        if ( (unsigned __int64)(v18 - v2 - 8) > 0x1F )
          goto LABEL_60;
      }
      operator delete((void *)v2, v17);
    }
    v7 = 0x7FFFFFFFFFFFFFFFLL;
    if ( v16 )
      break;
    v5 += 40LL;
  }
  v2 = 0x6666666666666667LL;
  v10 = a1;
  if ( v5 != *(_QWORD *)(a1 + 24) )
  {
    ++*(_DWORD *)(v5 + 32);
    v6 = (__int64)(v5 - *(_QWORD *)(a1 + 16)) / 40;
    goto LABEL_35;
  }
  v5 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(char **)a2;
  if ( v5 < 8 )
    goto LABEL_61;
  v28 = v5 | 7;
  if ( (v5 | 7) > 0x7FFFFFFFFFFFFFFELL )
    v28 = 0x7FFFFFFFFFFFFFFELL;
  v29 = 2 * (v28 + 1);
  if ( v28 + 1 > 0x7FFFFFFFFFFFFFFFLL )
  {
    v29 = -1LL;
  }
  else if ( v29 < 0x1000 )
  {
    if ( v29 )
      v30 = operator new(2 * (v28 + 1));
    else
      v30 = 0LL;
    goto LABEL_49;
  }
  v38 = v29 + 39;
  if ( v29 + 39 < v29 )
    v38 = -1LL;
  v39 = operator new(v38);
  if ( !v39 )
    goto LABEL_60;
  v30 = (_QWORD *)(((unsigned __int64)v39 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v30 - 1) = v39;
LABEL_49:
  *(_QWORD *)&v41 = v30;
  memcpy_0(v30, a2, 2 * v5 + 2);
  *((_QWORD *)&v42 + 1) = v28;
  v31 = v41;
  while ( 2 )
  {
    *(_QWORD *)&v42 = v5;
    v5 = *(_QWORD *)(v10 + 16);
    if ( (__int128 *)v5 == &v41 )
      goto LABEL_57;
    v32 = *(_QWORD *)(v5 + 24);
    if ( v32 < 8 )
      goto LABEL_56;
    v17 = (const struct std::nothrow_t *)(2 * v32 + 2);
    v33 = *(__int128 **)v5;
    if ( (unsigned __int64)v17 < 0x1000 )
      goto LABEL_55;
    v17 = (const struct std::nothrow_t *)((char *)v17 + 39);
    v34 = (__int128 *)*((_QWORD *)v33 - 1);
    v7 = (char *)v33 - (char *)v34;
    if ( (unsigned __int64)(v7 - 8) > 0x1F )
      goto LABEL_60;
    v33 = v34;
LABEL_55:
    operator delete(v33, v17);
LABEL_56:
    *(_OWORD *)v5 = v31;
    *(_OWORD *)(v5 + 16) = v42;
    LOWORD(v41) = 0;
    v28 = 7LL;
    v30 = (_QWORD *)v41;
LABEL_57:
    *(_DWORD *)(v5 + 32) = 1;
    if ( v28 < 8 )
      goto LABEL_35;
    v17 = (const struct std::nothrow_t *)(2 * v28 + 2);
    v35 = (char *)v30;
    if ( (unsigned __int64)v17 >= 0x1000 )
    {
      v17 = (const struct std::nothrow_t *)(2 * v28 + 41);
      v30 = (_QWORD *)*(v30 - 1);
      if ( (unsigned __int64)(v35 - (char *)v30 - 8) > 0x1F )
      {
LABEL_60:
        _o__invalid_parameter_noinfo_noreturn(v7, v17);
LABEL_61:
        v31 = *(_OWORD *)a2;
        v41 = *(_OWORD *)a2;
        *((_QWORD *)&v42 + 1) = 7LL;
        v28 = 7LL;
        v30 = (_QWORD *)v41;
        continue;
      }
    }
    break;
  }
  operator delete(v30, v17);
LABEL_35:
  v19 = 48271 * (unsigned __int64)*(unsigned int *)(v10 + 8) % 0x7FFFFFFF;
  *(_DWORD *)(v10 + 8) = v19;
  v20 = (unsigned int)(unsigned __int16)v19 + 1;
  v21 = *(_QWORD *)(v10 + 16);
  result = ((__int64)((unsigned __int128)((*(_QWORD *)(v10 + 24) - v21) * (__int128)v2) >> 64) >> 4)
         + ((unsigned __int64)((unsigned __int128)((*(_QWORD *)(v10 + 24) - v21) * (__int128)v2) >> 64) >> 63)
         - 1;
  if ( v6 < result )
  {
    v23 = 40 * v6;
    do
    {
      v24 = (__int128 *)(v21 + v23);
      result = *(unsigned int *)(v21 + v23 + 72);
      if ( (v20 * (unsigned __int64)(unsigned int)(*(_DWORD *)(v10 + 4) + 16 * *(_DWORD *)(v21 + v23 + 32))) >> 20 < result )
        break;
      v25 = *v24;
      v26 = v24[1];
      *v24 = *(__int128 *)((char *)v24 + 40);
      v24[1] = *(__int128 *)((char *)v24 + 56);
      *(__int128 *)((char *)v24 + 40) = v25;
      *(__int128 *)((char *)v24 + 56) = v26;
      v27 = *((_DWORD *)v24 + 8);
      *((_DWORD *)v24 + 8) = *((_DWORD *)v24 + 18);
      *((_DWORD *)v24 + 18) = v27;
      ++v6;
      v23 += 40LL;
      v21 = *(_QWORD *)(v10 + 16);
      result = ((__int64)((unsigned __int128)((*(_QWORD *)(v10 + 24) - v21) * (__int128)v2) >> 64) >> 4)
             + ((unsigned __int64)((unsigned __int128)((*(_QWORD *)(v10 + 24) - v21) * (__int128)v2) >> 64) >> 63)
             - 1;
    }
    while ( v6 < result );
  }
  ++*(_DWORD *)v10;
  return result;
}
