/*
 * XREFs of ?IsEventMonitored@EventMonitorManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800FE578
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z @ 0x180029460 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@123@@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall Microsoft::Diagnostics::EventMonitorManager::IsEventMonitored(__int64 a1, __m128i *a2)
{
  __int64 v2; // rbx
  struct _Mtx_internal_imp_t *v5; // r15
  int v6; // eax
  _QWORD *v7; // r11
  __int64 *v8; // rax
  _QWORD *v9; // rcx
  unsigned __int64 v10; // r10
  __int64 v11; // r8
  _WORD *v12; // r9
  int v13; // edx
  char *v14; // rcx
  bool v15; // sf
  _QWORD *v16; // rax
  unsigned __int64 v17; // r8
  unsigned __int64 v18; // xmm0_8
  unsigned __int64 v19; // rdx
  int v20; // ecx
  __int64 v21; // r10
  bool v22; // sf
  _QWORD *v23; // r9
  __int64 *v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // rax
  unsigned __int64 v27; // r11
  __int64 v28; // r8
  __int64 v29; // r10
  int v30; // edx
  char *v31; // rax
  bool v32; // sf
  _QWORD *v33; // rax
  unsigned __int64 v34; // r8
  unsigned __int64 v35; // xmm0_8
  unsigned __int64 v36; // rdx
  int v37; // ecx
  __int64 v38; // r11
  bool v39; // sf
  int v40; // eax
  __m128i v42; // [rsp+20h] [rbp-18h]

  v5 = (struct _Mtx_internal_imp_t *)(a1 + 1280);
  v6 = _Mtx_lock((_Mtx_t)(a1 + 1280));
  if ( v6 )
  {
    std::_Throw_C_error(v6);
    goto LABEL_90;
  }
  v7 = *(_QWORD **)a1;
  v8 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  v2 = 1LL;
  if ( !*((_BYTE *)v8 + 25) )
  {
    v42 = *a2;
    goto LABEL_4;
  }
LABEL_22:
  if ( v7 == *(_QWORD **)a1 )
    goto LABEL_37;
  v16 = v7 + 4;
  v17 = v7[6];
  if ( v7[7] >= 8uLL )
    v16 = (_QWORD *)*v16;
  v42 = *a2;
  v18 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v19 = v18;
  if ( v17 < v18 )
    v19 = v7[6];
  v20 = 0;
  if ( v19 )
  {
    v21 = v42.m128i_i64[0] - (_QWORD)v16;
    while ( 1 )
    {
      if ( *(_WORD *)((char *)v16 + v21) < *(_WORD *)v16 )
      {
        v20 = -1;
        goto LABEL_35;
      }
      if ( *(_WORD *)((char *)v16 + v21) > *(_WORD *)v16 )
        break;
      if ( v19 == v2 )
        goto LABEL_35;
      v19 -= v2;
      v16 = (_QWORD *)((char *)v16 + 2);
    }
    v20 = v2;
  }
LABEL_35:
  v22 = v20 < 0;
  if ( !v20 )
  {
    if ( v18 > v17 )
      goto LABEL_38;
    if ( v18 < v17 )
      goto LABEL_37;
    v22 = 0;
  }
  if ( v22 )
LABEL_37:
    v7 = *(_QWORD **)a1;
LABEL_38:
  if ( v7 != *(_QWORD **)a1 )
    goto LABEL_79;
  v23 = *(_QWORD **)(a1 + 16);
  v24 = (__int64 *)v23[1];
  v25 = v23;
  if ( *((_BYTE *)v24 + 25) )
    goto LABEL_60;
  v42 = *a2;
  do
  {
    v26 = v24 + 4;
    v27 = v24[6];
    if ( (unsigned __int64)v24[7] >= 8 )
      v26 = (_QWORD *)*v26;
    v28 = v24[6];
    if ( v42.m128i_i64[1] < v27 )
      v28 = a2->m128i_i64[1];
    v29 = a2->m128i_i64[0];
    v30 = 0;
    if ( v28 )
    {
      v31 = (char *)v26 - v42.m128i_i64[0];
      while ( 1 )
      {
        if ( *(_WORD *)&v31[v29] < *(_WORD *)v29 )
        {
          v30 = -1;
          goto LABEL_52;
        }
        if ( *(_WORD *)&v31[v29] > *(_WORD *)v29 )
          break;
        if ( v28 == v2 )
          goto LABEL_52;
        v28 -= v2;
        v29 += 2LL;
      }
      v30 = v2;
    }
LABEL_52:
    v32 = v30 < 0;
    if ( v30 )
      goto LABEL_53;
    if ( v27 < v42.m128i_i64[1] )
    {
LABEL_54:
      v24 = (__int64 *)v24[2];
      continue;
    }
    if ( v27 <= v42.m128i_i64[1] )
    {
      v32 = 0;
LABEL_53:
      if ( v32 )
        goto LABEL_54;
    }
    v23 = v24;
    v24 = (__int64 *)*v24;
  }
  while ( !*((_BYTE *)v24 + 25) );
  v25 = *(_QWORD **)(a1 + 16);
LABEL_60:
  if ( v23 == v25 )
  {
LABEL_76:
    v23 = v25;
    goto LABEL_77;
  }
  v33 = v23 + 4;
  v34 = v23[6];
  if ( v23[7] >= 8uLL )
    v33 = (_QWORD *)*v33;
  v42 = *a2;
  v35 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v36 = v35;
  if ( v34 < v35 )
    v36 = v23[6];
  v37 = 0;
  if ( v36 )
  {
    v38 = v42.m128i_i64[0] - (_QWORD)v33;
    while ( 1 )
    {
      if ( *(_WORD *)((char *)v33 + v38) < *(_WORD *)v33 )
      {
        v37 = -1;
        goto LABEL_73;
      }
      if ( *(_WORD *)((char *)v33 + v38) > *(_WORD *)v33 )
        break;
      if ( v36 == v2 )
        goto LABEL_73;
      v36 -= v2;
      v33 = (_QWORD *)((char *)v33 + 2);
    }
    v37 = v2;
  }
LABEL_73:
  v39 = v37 < 0;
  if ( !v37 )
  {
    if ( v35 > v34 )
      goto LABEL_77;
    if ( v35 >= v34 )
    {
      v39 = 0;
      goto LABEL_74;
    }
LABEL_75:
    v25 = *(_QWORD **)(a1 + 16);
    goto LABEL_76;
  }
LABEL_74:
  if ( v39 )
    goto LABEL_75;
LABEL_77:
  if ( v23 == *(_QWORD **)(a1 + 16) )
    LOBYTE(v2) = 0;
LABEL_79:
  v40 = _Mtx_unlock(v5);
  if ( v40 )
  {
LABEL_90:
    std::_Throw_C_error(v40);
LABEL_91:
    v15 = 0;
LABEL_16:
    if ( v15 )
    {
LABEL_17:
      v8 = (__int64 *)v8[2];
      goto LABEL_21;
    }
    while ( 1 )
    {
      v7 = v8;
      v8 = (__int64 *)*v8;
LABEL_21:
      if ( *((_BYTE *)v8 + 25) )
        goto LABEL_22;
LABEL_4:
      v9 = v8 + 4;
      v10 = v8[6];
      if ( (unsigned __int64)v8[7] >= 8 )
        v9 = (_QWORD *)*v9;
      v11 = v8[6];
      if ( v42.m128i_i64[1] < v10 )
        v11 = v42.m128i_i64[1];
      v12 = (_WORD *)v42.m128i_i64[0];
      v13 = 0;
      if ( v11 )
      {
        v14 = (char *)v9 - v42.m128i_i64[0];
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v12 + (_QWORD)v14) < *v12 )
          {
            v13 = -1;
            goto LABEL_15;
          }
          if ( *(_WORD *)((char *)v12 + (_QWORD)v14) > *v12 )
            break;
          if ( v11 == v2 )
            goto LABEL_15;
          v11 -= v2;
          ++v12;
        }
        v13 = v2;
      }
LABEL_15:
      v15 = v13 < 0;
      if ( v13 )
        goto LABEL_16;
      if ( v10 < v42.m128i_i64[1] )
        goto LABEL_17;
      if ( v10 <= v42.m128i_i64[1] )
        goto LABEL_91;
    }
  }
  return (unsigned __int8)v2;
}
