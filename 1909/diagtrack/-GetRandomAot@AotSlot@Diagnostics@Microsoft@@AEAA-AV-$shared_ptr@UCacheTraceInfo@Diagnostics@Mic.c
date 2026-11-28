/*
 * XREFs of ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1801A15EC
 * Callers:
 *     ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x1801A2804 (-PickAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsof.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??1?$vector@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180053888 (--1-$vector@V-$shared_ptr@VTimeTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 *     ??$narrow@K_K@gsl@@YAK_K@Z @ 0x180071354 (--$narrow@K_K@gsl@@YAK_K@Z.c)
 *     ??4?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18007338C (--4-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x180105EC4 (--$_Emplace_reallocate@AEBV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$vector@V.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x180190C7C (-HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom_device@std@@@Z @ 0x1801A0B88 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKKAEAVrandom.c)
 *     ??4?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801A110C (--4-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 */

// Hidden C++ exception states: #wind=5
const GUID **__fastcall Microsoft::Diagnostics::AotSlot::GetRandomAot(
        Microsoft::Diagnostics::TraceSlot *this,
        const GUID **a2)
{
  const GUID *v2; // r9
  char *v3; // rsi
  _QWORD *v4; // r14
  _QWORD *v5; // r15
  char *v6; // rdi
  _QWORD *v8; // r13
  _QWORD *i; // rbx
  bool HasHitWprErrorOnStartThisBoot; // al
  __int64 v11; // r11
  const GUID *v12; // r8
  __int64 v13; // r11
  _QWORD *v14; // r8
  _QWORD *v15; // rcx
  __int64 v16; // rax
  _QWORD *v17; // rcx
  __int64 v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rcx
  __int64 v22; // rax
  const GUID **v23; // r12
  char *v24; // rbx
  const GUID *v25; // r8
  unsigned __int64 v26; // rdi
  int v27; // eax
  __int64 v28; // rcx
  unsigned int v29; // eax
  const GUID *v30; // r8
  const GUID *v31; // r9
  const GUID *v32; // rbx
  __int64 v33; // rcx
  unsigned int UniformDistributionRandomIntIn; // eax
  char **v35; // rdx
  unsigned __int64 v36; // rbx
  int v37; // eax
  __int64 v38; // rcx
  unsigned int v39; // eax
  const GUID *v40; // r8
  const GUID *v41; // r9
  _BYTE v43[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v44; // [rsp+3Ah] [rbp-CEh] BYREF
  unsigned __int16 Data2; // [rsp+3Ch] [rbp-CCh] BYREF
  char *v46; // [rsp+40h] [rbp-C8h] BYREF
  char *v47; // [rsp+48h] [rbp-C0h]
  char *v48; // [rsp+50h] [rbp-B8h]
  int v49; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int v50; // [rsp+5Ch] [rbp-ACh] BYREF
  char *v51; // [rsp+60h] [rbp-A8h] BYREF
  char *v52; // [rsp+68h] [rbp-A0h]
  char *v53; // [rsp+70h] [rbp-98h]
  _QWORD *v54; // [rsp+78h] [rbp-90h] BYREF
  _QWORD *v55; // [rsp+80h] [rbp-88h]
  _QWORD *v56; // [rsp+88h] [rbp-80h]
  _QWORD *v57; // [rsp+90h] [rbp-78h] BYREF
  _QWORD *v58; // [rsp+98h] [rbp-70h]
  _QWORD *v59; // [rsp+A0h] [rbp-68h]
  unsigned int v60; // [rsp+A8h] [rbp-60h] BYREF
  Microsoft::Diagnostics::TraceSlot *v61; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v62; // [rsp+B8h] [rbp-50h] BYREF
  const GUID **v63; // [rsp+C8h] [rbp-40h] BYREF
  const GUID **v64; // [rsp+D0h] [rbp-38h]
  __int64 v65; // [rsp+D8h] [rbp-30h]
  char v66[32]; // [rsp+E8h] [rbp-20h] BYREF
  unsigned __int16 *p_Data2; // [rsp+108h] [rbp+0h]
  __int64 v68; // [rsp+110h] [rbp+8h]
  unsigned __int8 *Data4; // [rsp+118h] [rbp+10h]
  __int64 v70; // [rsp+120h] [rbp+18h]
  unsigned int *v71; // [rsp+128h] [rbp+20h]
  const GUID *v72; // [rsp+130h] [rbp+28h]
  const GUID ***v73; // [rsp+138h] [rbp+30h]
  const GUID *v74; // [rsp+140h] [rbp+38h]
  Microsoft::Diagnostics::TraceSlot **v75; // [rsp+148h] [rbp+40h]
  const GUID *v76; // [rsp+150h] [rbp+48h]
  int *v77; // [rsp+158h] [rbp+50h]
  const GUID *v78; // [rsp+160h] [rbp+58h]
  unsigned int *v79; // [rsp+168h] [rbp+60h]
  const GUID *v80; // [rsp+170h] [rbp+68h]
  unsigned __int16 *v81; // [rsp+178h] [rbp+70h]
  __int64 v82; // [rsp+180h] [rbp+78h]
  char v83[32]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v84; // [rsp+1A8h] [rbp+A0h]
  __int64 v85; // [rsp+1B0h] [rbp+A8h]
  __int64 v86; // [rsp+1B8h] [rbp+B0h]
  __int64 v87; // [rsp+1C0h] [rbp+B8h]
  __int16 *v88; // [rsp+1C8h] [rbp+C0h]
  __int64 v89; // [rsp+1D0h] [rbp+C8h]
  char pData[32]; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v91; // [rsp+1F8h] [rbp+F0h]
  __int64 v92; // [rsp+200h] [rbp+F8h]
  char v93[32]; // [rsp+208h] [rbp+100h] BYREF

  v65 = -2LL;
  v64 = a2;
  v61 = this;
  v63 = a2;
  v62 = 0LL;
  v2 = 0LL;
  v46 = 0LL;
  v3 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  v57 = 0LL;
  v4 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v54 = 0LL;
  v5 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  v51 = 0LL;
  v6 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v8 = (_QWORD *)*((_QWORD *)this + 17);
  for ( i = (_QWORD *)*v8; i != v8; i = (_QWORD *)*i )
  {
    HasHitWprErrorOnStartThisBoot = Microsoft::Diagnostics::TraceSlot::HasHitWprErrorOnStartThisBoot(
                                      (__int64 **)this,
                                      i + 2);
    v2 = 0LL;
    if ( HasHitWprErrorOnStartThisBoot )
    {
      if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
      {
        v91 = v13;
        v92 = 8LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E61C5, v12, v2, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
LABEL_30:
        v2 = 0LL;
        continue;
      }
    }
    else
    {
      v14 = (_QWORD *)(v11 + 8);
      switch ( *(_WORD *)(*(_QWORD *)(v11 + 8) + 4LL) )
      {
        case 1:
          if ( v59 == v4 )
          {
            std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> const &>(
              &v57,
              v4,
              v14);
            v4 = v58;
            goto LABEL_30;
          }
          *v4 = 0LL;
          v21 = v4 + 1;
          v4[1] = 0LL;
          v22 = *(_QWORD *)(v11 + 16);
          if ( v22 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v22 + 8));
            v3 = v47;
            v4 = v58;
            v5 = v55;
            v6 = v52;
          }
          *v4 = *v14;
          *v21 = *(_QWORD *)(v11 + 16);
          v4 += 2;
          v58 = v4;
          break;
        case 2:
          if ( v56 == v5 )
          {
            std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> const &>(
              &v54,
              v5,
              v14);
            v5 = v55;
            goto LABEL_30;
          }
          *v5 = 0LL;
          v19 = v5 + 1;
          v5[1] = 0LL;
          v20 = *(_QWORD *)(v11 + 16);
          if ( v20 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v20 + 8));
            v3 = v47;
            v4 = v58;
            v5 = v55;
            v6 = v52;
          }
          *v5 = *v14;
          *v19 = *(_QWORD *)(v11 + 16);
          v5 += 2;
          v55 = v5;
          break;
        case 3:
          if ( v53 == v6 )
          {
            std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> const &>(
              &v51,
              v6,
              v14);
            v6 = v52;
            goto LABEL_30;
          }
          *(_QWORD *)v6 = 0LL;
          v17 = v6 + 8;
          *((_QWORD *)v6 + 1) = 0LL;
          v18 = *(_QWORD *)(v11 + 16);
          if ( v18 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
            v3 = v47;
            v4 = v58;
            v5 = v55;
            v6 = v52;
          }
          *(_QWORD *)v6 = *v14;
          *v17 = *(_QWORD *)(v11 + 16);
          v6 += 16;
          v52 = v6;
          break;
        default:
          if ( v48 == v3 )
          {
            std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> const &>(
              &v46,
              v3,
              v14);
            v3 = v47;
            goto LABEL_30;
          }
          *(_QWORD *)v3 = 0LL;
          v15 = v3 + 8;
          *((_QWORD *)v3 + 1) = 0LL;
          v16 = *(_QWORD *)(v11 + 16);
          if ( v16 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v16 + 8));
            v3 = v47;
            v4 = v58;
            v5 = v55;
            v6 = v52;
          }
          *(_QWORD *)v3 = *v14;
          *v15 = *(_QWORD *)(v11 + 16);
          v3 += 16;
          v47 = v3;
          break;
      }
    }
  }
  v23 = v64;
  if ( v46 != v3 || v57 != v4 || v54 != v5 )
  {
    v24 = v51;
    if ( v51 == v6 )
    {
      v33 = v3 != v46 ? 0xA : 0;
      v60 = (v5 != v54 ? 0x32 : 0) + v33 + (v4 != v57 ? 0x28 : 0);
      LODWORD(v61) = (v5 != v54 ? 0x1388uLL : 0) / v60;
      v49 = (v4 != v57 ? 0xFA0uLL : 0) / v60;
      v50 = (v3 != v46 ? 0x3E8uLL : 0) / v60;
      UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                         v33,
                                         99,
                                         (__int64)v43);
      LODWORD(v63) = UniformDistributionRandomIntIn;
      if ( UniformDistributionRandomIntIn >= v50 )
      {
        v35 = (char **)&v57;
        if ( UniformDistributionRandomIntIn >= v49 + v50 )
          v35 = (char **)&v54;
      }
      else
      {
        v35 = &v46;
      }
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::operator=(&v46, v35);
      v36 = (v47 - v46) >> 4;
      v37 = gsl::narrow<unsigned long,unsigned __int64>((gsl::details *)v36);
      v39 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
              v38,
              v37 - 1,
              (__int64)v43);
      if ( v39 < v36 )
        std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(&v62, &v46[16 * v39]);
      v32 = (const GUID *)v62;
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
      {
        p_Data2 = &v32[2].Data2;
        v68 = 16LL;
        Data4 = v32[1].Data4;
        v70 = 8LL;
        v71 = &v60;
        v72 = v41;
        v73 = &v63;
        v74 = v41;
        v75 = &v61;
        v76 = v41;
        v77 = &v49;
        v78 = v41;
        v79 = &v50;
        v80 = v41;
        Data2 = v32->Data2;
        v81 = &Data2;
        v82 = 2LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E6117, v40, v41, 0xAu, (EVENT_DATA_DESCRIPTOR *)v66);
      }
      goto LABEL_56;
    }
LABEL_41:
    v26 = (v6 - v24) >> 4;
    v27 = gsl::narrow<unsigned long,unsigned __int64>((gsl::details *)v26);
    v29 = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
            v28,
            v27 - 1,
            (__int64)v43);
    if ( v29 < v26 )
      std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>::operator=(&v62, &v24[16 * v29]);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
    {
      v32 = (const GUID *)v62;
      v84 = v62 + 36;
      v85 = 16LL;
      v86 = v62 + 24;
      v87 = 8LL;
      v44 = *(_WORD *)(v62 + 4);
      v88 = &v44;
      v89 = 2LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E60B7, v30, v31, 5u, (EVENT_DATA_DESCRIPTOR *)v83);
    }
    else
    {
      v32 = (const GUID *)v62;
    }
LABEL_56:
    *v23 = v32;
    v23[1] = (const GUID *)*((_QWORD *)&v62 + 1);
    goto LABEL_57;
  }
  v24 = v51;
  if ( v51 != v6 )
    goto LABEL_41;
  if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x40uLL) )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E608E, v25, v2, 2u, (EVENT_DATA_DESCRIPTOR *)v93);
    v2 = 0LL;
  }
  *v23 = v2;
  v23[1] = v2;
LABEL_57:
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&v51);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&v54);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&v57);
  std::vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>::~vector<std::shared_ptr<Microsoft::Diagnostics::TimeTriggerInst>>((__int64)&v46);
  return v23;
}
