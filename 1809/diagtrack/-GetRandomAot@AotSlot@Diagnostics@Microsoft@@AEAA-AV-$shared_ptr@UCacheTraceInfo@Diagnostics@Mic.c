/*
 * XREFs of ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180199618
 * Callers:
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x18019A664 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$narrow@K_K@gsl@@YAK_K@Z @ 0x18007F4B4 (--$narrow@K_K@gsl@@YAK_K@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800815B8 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800CA4EC (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ?GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180147254 (-GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18018A410 (-HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x180198D68 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AotSlot::GetRandomAot(__int64 **this, _QWORD *a2)
{
  __int64 **v3; // r13
  char *v4; // r15
  char *v5; // rsi
  __int64 *v6; // rdi
  __int64 *i; // rbx
  __int64 v8; // r11
  const GUID *v9; // r8
  const GUID *v10; // r9
  __int64 v11; // r11
  _QWORD *v12; // r8
  __int64 v13; // rax
  char *v14; // rdi
  __int64 v15; // r14
  const GUID *v16; // r8
  const GUID *v17; // r9
  char *j; // rbx
  std::_Ref_count_base *v19; // rcx
  unsigned int UniformDistributionRandomIntIn; // ebx
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r13
  __int64 v24; // rbx
  __int64 v25; // r14
  _QWORD *v26; // rcx
  __int64 v27; // rax
  unsigned __int64 v28; // rbx
  unsigned __int64 RandomULL; // rax
  const GUID *v30; // r8
  const GUID *v31; // r9
  const GUID *v32; // r8
  const GUID *v33; // r9
  __int64 v34; // rbx
  char *k; // rbx
  std::_Ref_count_base *v36; // rcx
  char *m; // rbx
  std::_Ref_count_base *v38; // rcx
  bool v40; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v41[7]; // [rsp+31h] [rbp-CFh] BYREF
  char *v42; // [rsp+38h] [rbp-C8h] BYREF
  char *v43; // [rsp+40h] [rbp-C0h]
  char *v44; // [rsp+48h] [rbp-B8h]
  char *v45; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v46; // [rsp+58h] [rbp-A8h]
  __int128 v47; // [rsp+68h] [rbp-98h] BYREF
  __int64 v48; // [rsp+78h] [rbp-88h]
  char v49[32]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-60h]
  int v51; // [rsp+A8h] [rbp-58h]
  int v52; // [rsp+ACh] [rbp-54h]
  __int64 v53; // [rsp+B0h] [rbp-50h]
  int v54; // [rsp+B8h] [rbp-48h]
  int v55; // [rsp+BCh] [rbp-44h]
  bool *v56; // [rsp+C0h] [rbp-40h]
  int v57; // [rsp+C8h] [rbp-38h]
  int v58; // [rsp+CCh] [rbp-34h]
  __int64 v59; // [rsp+D0h] [rbp-30h]
  int v60; // [rsp+D8h] [rbp-28h]
  int v61; // [rsp+DCh] [rbp-24h]
  char pData[32]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v63; // [rsp+100h] [rbp+0h]
  __int64 v64; // [rsp+108h] [rbp+8h]
  char v65[32]; // [rsp+110h] [rbp+10h] BYREF
  char v66[32]; // [rsp+130h] [rbp+30h] BYREF

  v48 = -2LL;
  v3 = this;
  v47 = 0LL;
  v4 = 0LL;
  v42 = 0LL;
  v5 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v6 = this[17];
  for ( i = (__int64 *)*v6; i != v6; i = (__int64 *)*i )
  {
    if ( Microsoft::Diagnostics::TraceSlot::HasHitWprErrorOnStartThisBoot(v3, (unsigned __int64 *)i + 2) )
    {
      if ( hProvider > 3u )
      {
        if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
        {
          v63 = v11;
          v64 = 8LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B72CF, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
    else
    {
      v12 = (_QWORD *)(v8 + 8);
      if ( v44 == v5 )
      {
        std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
          &v42,
          v5,
          v12);
        v5 = v43;
      }
      else
      {
        *(_QWORD *)v5 = 0LL;
        this = (__int64 **)(v5 + 8);
        *((_QWORD *)v5 + 1) = 0LL;
        v13 = *(_QWORD *)(v8 + 16);
        if ( v13 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
          v5 = v43;
        }
        *(_QWORD *)v5 = *v12;
        *this = *(__int64 **)(v8 + 16);
        v5 += 16;
        v43 = v5;
      }
    }
  }
  v14 = v42;
  v15 = v5 - v42;
  if ( (unsigned __int64)(v5 - v42) < 0x10 )
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B734F, v16, v17, 2u, (EVENT_DATA_DESCRIPTOR *)v65);
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v14 )
    {
      for ( j = v14; j != v5; j += 16 )
      {
        v19 = (std::_Ref_count_base *)*((_QWORD *)j + 1);
        if ( v19 )
          std::_Ref_count_base::_Decref(v19);
      }
LABEL_58:
      std::_Deallocate<16,0>(v14, (const struct std::nothrow_t *)((v44 - v14) & 0xFFFFFFFFFFFFFFF0uLL));
      return a2;
    }
    return a2;
  }
  v45 = 0LL;
  v46 = 0LL;
  UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                     (__int64)this,
                                     99,
                                     (__int64)v41);
  v40 = UniformDistributionRandomIntIn < (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(v3 + 134));
  v21 = gsl::narrow<unsigned long,unsigned __int64>((gsl::details *)(v15 >> 4));
  v23 = (unsigned int)Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                        v22,
                        v21 - 1,
                        (__int64)v41);
  v24 = 0LL;
  v25 = v46;
  if ( v14 != v5 )
  {
    do
    {
      if ( v24 == v23 )
      {
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(&v47, v14);
        if ( !v40 || *(_BYTE *)(*(_QWORD *)v14 + 3LL) )
        {
          v14 = v42;
          v4 = v45;
          goto LABEL_43;
        }
      }
      if ( *(_BYTE *)(*(_QWORD *)v14 + 3LL) )
      {
        if ( *((_QWORD *)&v46 + 1) == v25 )
        {
          std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
            &v45,
            (char *)v25,
            v14);
          v25 = v46;
        }
        else
        {
          *(_QWORD *)v25 = 0LL;
          v26 = (_QWORD *)(v25 + 8);
          *(_QWORD *)(v25 + 8) = 0LL;
          v27 = *((_QWORD *)v14 + 1);
          if ( v27 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
            v5 = v43;
            v25 = v46;
          }
          *(_QWORD *)v25 = *(_QWORD *)v14;
          *v26 = *((_QWORD *)v14 + 1);
          v25 += 16LL;
          *(_QWORD *)&v46 = v25;
        }
      }
      ++v24;
      v14 += 16;
    }
    while ( v14 != v5 );
    v4 = v45;
    if ( v45 != (char *)v25 )
    {
      v28 = (v25 - (__int64)v45) >> 4;
      RandomULL = Microsoft::Diagnostics::Utils::Os::GenerateRandomULL();
      if ( v28 <= RandomULL % v28 )
      {
        std::_Xout_of_range("invalid vector<T> subscript");
        __debugbreak();
      }
      std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(&v47, &v4[16 * (RandomULL % v28)]);
      v14 = v42;
      goto LABEL_43;
    }
    v14 = v42;
  }
  if ( hProvider <= 4u )
    goto LABEL_46;
  if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B7317, v30, v31, 2u, (EVENT_DATA_DESCRIPTOR *)v66);
LABEL_43:
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
  {
    v34 = v47;
    v50 = v47 + 36;
    v51 = 16;
    v52 = 0;
    v53 = v47 + 24;
    v54 = 8;
    v55 = 0;
    v56 = &v40;
    v57 = 1;
    v58 = 0;
    v59 = v47 + 3;
    v60 = 1;
    v61 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B71EB, v32, v33, 6u, (EVENT_DATA_DESCRIPTOR *)v49);
    goto LABEL_47;
  }
LABEL_46:
  v34 = v47;
LABEL_47:
  *a2 = v34;
  a2[1] = *((_QWORD *)&v47 + 1);
  if ( v4 )
  {
    for ( k = v4; k != (char *)v25; k += 16 )
    {
      v36 = (std::_Ref_count_base *)*((_QWORD *)k + 1);
      if ( v36 )
        std::_Ref_count_base::_Decref(v36);
    }
    std::_Deallocate<16,0>(
      v4,
      (const struct std::nothrow_t *)((*((_QWORD *)&v46 + 1) - (_QWORD)v4) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  if ( v14 )
  {
    for ( m = v14; m != v5; m += 16 )
    {
      v38 = (std::_Ref_count_base *)*((_QWORD *)m + 1);
      if ( v38 )
        std::_Ref_count_base::_Decref(v38);
    }
    goto LABEL_58;
  }
  return a2;
}
