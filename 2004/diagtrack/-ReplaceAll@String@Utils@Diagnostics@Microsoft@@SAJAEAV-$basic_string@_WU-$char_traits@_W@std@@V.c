/*
 * XREFs of ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1_N@Z @ 0x1800B4954
 * Callers:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180031A28 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x1800B2CD4 (-IsSubtenantRegistered@AriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 *     ?DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800B2F40 (-DoGetDesktopBinaryFriendlyName@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBV-$basic_s.c)
 *     ?GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x1800B4384 (-GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 *     ?ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F5DF4 (-ProcessSingleEtlFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$char_tra.c)
 *     ?ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801B99C0 (-ResolveContainerId@AgentManager@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_.c)
 *     ?CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z @ 0x180232388 (-CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802722F0 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@_NPEA_K@Z @ 0x18029DB64 (-RunExecutable@RunExeHelperDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ?replace@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z @ 0x1800B4D04 (-replace@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_KQEB_W0@Z.c)
 *     ?IFindSeqeunce@String@Utils@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_K@Z @ 0x1800B5450 (-IFindSeqeunce@String@Utils@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800EE050 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ReplaceAll(char *a1, __int128 *a2, __m128i *a3, char a4)
{
  char v4; // di
  __m128i *v5; // r15
  __int128 *v6; // rbx
  __int64 v8; // rcx
  char *v9; // r8
  char *v10; // rdi
  char *v11; // rsi
  __int64 v12; // rax
  char *v13; // rcx
  char *v14; // rsi
  __int64 v15; // rcx
  _WORD *v16; // rax
  char *v17; // r9
  __int64 v18; // rsi
  unsigned __int64 v19; // rsi
  _QWORD *v21; // r13
  char *v22; // rsi
  unsigned __int16 *v23; // rdx
  unsigned __int16 *v24; // r8
  __int64 v25; // rax
  _QWORD *v26; // r15
  __int64 v27; // rax
  unsigned __int16 *i; // r12
  unsigned int v29; // edi
  int v30; // ebx
  const char *v31; // r9
  unsigned __int64 v32; // rax
  char *v33; // r10
  unsigned __int64 v34; // rax
  char *v35; // rdi
  char *v36; // rsi
  __int64 v37; // rax
  char *v38; // rcx
  char *v39; // rsi
  __int64 v40; // rcx
  _WORD *v41; // rax
  char *v42; // r8
  char *v43; // rcx
  int v44; // [rsp+20h] [rbp-88h]
  __int128 v45; // [rsp+40h] [rbp-68h] BYREF
  __int128 v46; // [rsp+50h] [rbp-58h]
  __int128 v47; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( !*((_QWORD *)a2 + 1) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x28B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)0x80004005LL,
      v44);
    return 2147500037LL;
  }
  v8 = *((_QWORD *)a1 + 2);
  if ( a4 )
  {
    v47 = *a2;
    v9 = a1;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      v9 = *(char **)a1;
    if ( *((_QWORD *)&v47 + 1) > (unsigned __int64)v8 )
      goto LABEL_26;
    if ( !*((_QWORD *)&v47 + 1) )
    {
      v19 = 0LL;
      goto LABEL_22;
    }
    v10 = &v9[2 * (v8 - *((_QWORD *)&v47 + 1)) + 2];
    v11 = v9;
LABEL_8:
    v12 = (v10 - v11) >> 1;
    v13 = v11;
    v14 = 0LL;
    if ( v12 )
    {
      while ( *(_WORD *)v13 != *(_WORD *)v47 )
      {
        if ( v12 == 1 )
          goto LABEL_13;
        --v12;
        v13 += 2;
      }
      v14 = v13;
    }
LABEL_13:
    if ( !v14 )
      goto LABEL_24;
    v15 = *((_QWORD *)&v47 + 1);
    v16 = (_WORD *)v47;
    v17 = &v14[-v47];
    while ( 1 )
    {
      if ( *(_WORD *)&v17[(_QWORD)v16] < *v16 || *(_WORD *)&v17[(_QWORD)v16] > *v16 )
      {
        v11 = v14 + 2;
        goto LABEL_8;
      }
      if ( v15 == 1 )
        break;
      --v15;
      ++v16;
    }
    v18 = v14 - v9;
    v6 = a2;
    v4 = a4;
  }
  else
  {
    v47 = *a2;
    v21 = a1;
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      v21 = *(_QWORD **)a1;
    if ( !v8 )
      goto LABEL_26;
    *(_QWORD *)&v46 = (char *)v21 + 2 * v8;
    v22 = (char *)v46;
    v23 = (unsigned __int16 *)v47;
    v24 = (unsigned __int16 *)(v47 + 2LL * *((_QWORD *)&v47 + 1));
    v25 = (2LL * *((_QWORD *)&v47 + 1)) >> 1;
    if ( v8 >= v25 )
    {
      *(_QWORD *)&v45 = v46 - 2 * v25;
      v26 = v21;
      v27 = -(__int64)v47;
LABEL_32:
      for ( i = v23; i != v24; ++i )
      {
        v29 = *i;
        v30 = _o_tolower(*(unsigned __int16 *)((char *)v26 + (_QWORD)i + v27));
        if ( v30 != (unsigned int)_o_tolower(v29) )
        {
          if ( v26 == (_QWORD *)v45 )
            goto LABEL_58;
          v26 = (_QWORD *)((char *)v26 + 2);
          v23 = (unsigned __int16 *)v47;
          v27 = -(__int64)v47;
          v24 = (unsigned __int16 *)(v47 + 2LL * *((_QWORD *)&v47 + 1));
          goto LABEL_32;
        }
        v27 = -(__int64)v47;
        v24 = (unsigned __int16 *)(v47 + 2LL * *((_QWORD *)&v47 + 1));
      }
      v22 = (char *)v26;
LABEL_58:
      v5 = a3;
      v4 = a4;
      v6 = a2;
    }
    if ( v22 == (char *)v46 )
      goto LABEL_26;
    v18 = v22 - (char *)v21;
  }
  v19 = v18 >> 1;
LABEL_22:
  while ( v19 != -1LL )
  {
    try
    {
      std::wstring::replace(a1, v19, *((_QWORD *)v6 + 1), v5->m128i_i64[0], _mm_srli_si128(*v5, 8).m128i_u64[0]);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x2A0,
                             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
                             v31);
    }
    v19 += v5->m128i_u64[1];
    v32 = *((_QWORD *)a1 + 2);
    if ( v4 )
    {
      v47 = *v6;
      v33 = a1;
      if ( *((_QWORD *)a1 + 3) >= 8uLL )
        v33 = *(char **)a1;
      if ( *((_QWORD *)&v47 + 1) > v32 || (v34 = v32 - *((_QWORD *)&v47 + 1), v19 > v34) )
      {
LABEL_26:
        v19 = -1LL;
      }
      else if ( *((_QWORD *)&v47 + 1) )
      {
        v35 = &v33[2 * v34 + 2];
        v36 = &v33[2 * v19];
LABEL_44:
        v37 = (v35 - v36) >> 1;
        v38 = v36;
        v39 = 0LL;
        if ( v37 )
        {
          while ( *(_WORD *)v38 != *(_WORD *)v47 )
          {
            if ( v37 == 1 )
              goto LABEL_49;
            --v37;
            v38 += 2;
          }
          v39 = v38;
        }
LABEL_49:
        if ( v39 )
        {
          v40 = *((_QWORD *)&v47 + 1);
          v41 = (_WORD *)v47;
          v42 = &v39[-v47];
          while ( 1 )
          {
            if ( *(_WORD *)&v42[(_QWORD)v41] < *v41 || *(_WORD *)&v42[(_QWORD)v41] > *v41 )
            {
              v36 = v39 + 2;
              goto LABEL_44;
            }
            if ( v40 == 1 )
              break;
            --v40;
            ++v41;
          }
          v19 = (v39 - v33) >> 1;
        }
        else
        {
LABEL_24:
          v19 = -1LL;
        }
        v6 = a2;
        v4 = a4;
      }
    }
    else
    {
      v47 = *v6;
      v43 = a1;
      if ( *((_QWORD *)a1 + 3) >= 8uLL )
        v43 = *(char **)a1;
      *(_QWORD *)&v46 = v43;
      *((_QWORD *)&v46 + 1) = v32;
      v45 = v46;
      v19 = Microsoft::Diagnostics::Utils::String::IFindSeqeunce(&v45, &v47, v19);
    }
  }
  return 0LL;
}
