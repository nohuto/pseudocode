/*
 * XREFs of ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180148F28
 * Callers:
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180149EFC (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18000C21E (_CxxThrowException_0.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002DF00 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18010CE0C (-GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBAJAEB_K@Z @ 0x18013EFF0 (-HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBAJAEB_K@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x180148634 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom.c)
 *     ??$emplace_back@AEBV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@1@AEBV21@@Z @ 0x180153584 (--$emplace_back@AEBV-$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18015E250 (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::AotSlot::GetRandomAot(
        Microsoft::Diagnostics::TraceSlot *this,
        _QWORD *a2,
        const GUID *a3,
        const GUID *a4)
{
  _QWORD *v6; // rsi
  _QWORD *i; // rbx
  char *v9; // r15
  char *v10; // rdi
  signed __int64 v11; // r14
  std::_Ref_count_base **v12; // rbx
  std::_Ref_count_base *v13; // rcx
  char *v14; // rsi
  unsigned int UniformDistributionRandomIntIn; // ebx
  __int64 v16; // rcx
  __int64 v17; // r14
  const GUID *v18; // r8
  const GUID *v19; // r9
  __int64 v20; // r13
  __int64 v21; // r14
  char *v22; // rbx
  char *v23; // r14
  unsigned __int64 v24; // rbx
  unsigned __int64 RandomULL; // rax
  __int64 v26; // rbx
  char *j; // rbx
  std::_Ref_count_base *v28; // rcx
  std::_Ref_count_base **v29; // rbx
  std::_Ref_count_base *v30; // rcx
  bool v32; // [rsp+38h] [rbp-99h] BYREF
  _BYTE v33[7]; // [rsp+39h] [rbp-98h] BYREF
  __int128 v34; // [rsp+40h] [rbp-91h] BYREF
  char *v35; // [rsp+50h] [rbp-81h] BYREF
  __int128 v36; // [rsp+58h] [rbp-79h]
  void *v37[2]; // [rsp+68h] [rbp-69h] BYREF
  __int64 v38; // [rsp+78h] [rbp-59h]
  __int64 v39; // [rsp+80h] [rbp-51h]
  _QWORD pExceptionObject[4]; // [rsp+88h] [rbp-49h] BYREF
  _QWORD *v41; // [rsp+A8h] [rbp-29h]
  int v42; // [rsp+B0h] [rbp-21h]
  int v43; // [rsp+B4h] [rbp-1Dh]
  __int64 v44; // [rsp+B8h] [rbp-19h]
  int v45; // [rsp+C0h] [rbp-11h]
  int v46; // [rsp+C4h] [rbp-Dh]
  bool *v47; // [rsp+C8h] [rbp-9h]
  int v48; // [rsp+D0h] [rbp-1h]
  int v49; // [rsp+D4h] [rbp+3h]
  __int64 v50; // [rsp+D8h] [rbp+7h]
  int v51; // [rsp+E0h] [rbp+Fh]
  int v52; // [rsp+E4h] [rbp+13h]

  v39 = -2LL;
  v34 = 0LL;
  *(_OWORD *)v37 = 0LL;
  v38 = 0LL;
  v6 = (_QWORD *)*((_QWORD *)this + 17);
  for ( i = (_QWORD *)*v6; i != v6; i = (_QWORD *)*i )
  {
    if ( (int)Microsoft::Diagnostics::TraceSlot::HasHitWprErrorOnStartThisBoot(this, i + 2) >= 0 )
    {
      std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata> const &>(
        v37,
        i + 3);
    }
    else if ( (unsigned int)hProvider > 3
           && (qword_1802D0100 & 0x40) != 0
           && (qword_1802D0108 & 0x40) == qword_1802D0108 )
    {
      v41 = i + 2;
      v42 = 8;
      v43 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235289, a3, a4, 3u, (EVENT_DATA_DESCRIPTOR *)pExceptionObject);
    }
  }
  v9 = (char *)v37[1];
  v10 = (char *)v37[0];
  v11 = (char *)v37[1] - (char *)v37[0];
  if ( (void *)((char *)v37[1] - (char *)v37[0]) < (void *)0x10 )
  {
    if ( (unsigned int)hProvider > 3 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235260, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pExceptionObject);
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( v10 )
    {
      v12 = (std::_Ref_count_base **)v10;
      if ( v10 != v9 )
      {
        do
        {
          v13 = v12[1];
          if ( v13 )
            std::_Ref_count_base::_Decref(v13);
          v12 += 2;
        }
        while ( v12 != (std::_Ref_count_base **)v9 );
      }
LABEL_59:
      std::_Deallocate(v10, (v38 - (__int64)v10) >> 4, 0x10uLL);
      return a2;
    }
    return a2;
  }
  v14 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                     (__int64)this,
                                     99,
                                     (__int64)v33);
  v32 = UniformDistributionRandomIntIn < (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 952);
  v17 = v11 >> 4;
  if ( (unsigned int)v17 != v17 )
  {
    pExceptionObject[1] = 0LL;
    pExceptionObject[2] = 0LL;
    pExceptionObject[0] = &gsl::narrowing_error::`vftable';
    throw (gsl::narrowing_error *)pExceptionObject;
  }
  v20 = (unsigned int)Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                        v16,
                        (int)v17 - 1,
                        (__int64)v33);
  v21 = 0LL;
  v22 = v10;
  if ( v10 == v9 )
  {
    v23 = (char *)v36;
LABEL_39:
    if ( (unsigned int)hProvider <= 4 )
      goto LABEL_47;
    if ( (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_1802351B4,
        v18,
        v19,
        2u,
        (EVENT_DATA_DESCRIPTOR *)pExceptionObject);
  }
  else
  {
    do
    {
      if ( v21 == v20 )
      {
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(&v34, v22);
        if ( !v32 || *(_BYTE *)(*(_QWORD *)v22 + 3LL) )
        {
          v23 = (char *)v36;
          v14 = v35;
          goto LABEL_43;
        }
      }
      if ( *(_BYTE *)(*(_QWORD *)v22 + 3LL) )
        std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata> const &>(
          &v35,
          v22);
      ++v21;
      v22 += 16;
    }
    while ( v22 != v9 );
    v14 = v35;
    v23 = (char *)v36;
    if ( v35 == (char *)v36 )
      goto LABEL_39;
    v24 = (__int64)(v36 - (_QWORD)v35) >> 4;
    RandomULL = Microsoft::Diagnostics::Utils::Os::GenerateRandomULL();
    if ( v24 <= RandomULL % v24 )
    {
      std::_Xout_of_range("invalid vector<T> subscript");
      __debugbreak();
    }
    std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(&v34, &v14[16 * (RandomULL % v24)]);
  }
LABEL_43:
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x40) != 0 && (qword_1802D0108 & 0x40) == qword_1802D0108 )
  {
    v26 = v34;
    v41 = (_QWORD *)(v34 + 40);
    v42 = 16;
    v43 = 0;
    v44 = v34 + 32;
    v45 = 8;
    v46 = 0;
    v47 = &v32;
    v48 = 1;
    v49 = 0;
    v50 = v34 + 3;
    v51 = 1;
    v52 = 0;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180235144, v18, v19, 6u, (EVENT_DATA_DESCRIPTOR *)pExceptionObject);
    goto LABEL_48;
  }
LABEL_47:
  v26 = v34;
LABEL_48:
  *a2 = v26;
  a2[1] = *((_QWORD *)&v34 + 1);
  if ( v14 )
  {
    for ( j = v14; j != v23; j += 16 )
    {
      v28 = (std::_Ref_count_base *)*((_QWORD *)j + 1);
      if ( v28 )
        std::_Ref_count_base::_Decref(v28);
    }
    std::_Deallocate(v14, (__int64)(*((_QWORD *)&v36 + 1) - (_QWORD)v14) >> 4, 0x10uLL);
  }
  if ( v10 )
  {
    v29 = (std::_Ref_count_base **)v10;
    if ( v10 != v9 )
    {
      do
      {
        v30 = v29[1];
        if ( v30 )
          std::_Ref_count_base::_Decref(v30);
        v29 += 2;
      }
      while ( v29 != (std::_Ref_count_base **)v9 );
    }
    goto LABEL_59;
  }
  return a2;
}
