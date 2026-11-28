/*
 * XREFs of ?ReportAggregateResults@TipTelemetryReporter@details@tip@@SA_NAEBV?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@@Z @ 0x1800ACF78
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x1800AD458 (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBE@?$vector@EU?$allocator@E@details_abi@tip@@@std@@QEAAPEAEQEAEAEBE@Z @ 0x1800A6120 (--$_Emplace_reallocate@AEBE@-$vector@EU-$allocator@E@details_abi@tip@@@std@@QEAAPEAEQEAEAEBE@Z.c)
 *     ??$_Emplace_reallocate@AEBG@?$vector@GU?$allocator@G@details_abi@tip@@@std@@QEAAPEAGQEAGAEBG@Z @ 0x1800A621C (--$_Emplace_reallocate@AEBG@-$vector@GU-$allocator@G@details_abi@tip@@@std@@QEAAPEAGQEAGAEBG@Z.c)
 *     ??$_Emplace_reallocate@AEBI@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z @ 0x1800A6324 (--$_Emplace_reallocate@AEBI@-$vector@IU-$allocator@I@details_abi@tip@@@std@@QEAAPEAIQEAIAEBI@Z.c)
 *     ?ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip@@SAXPEBIPEBEPEBG0000G@Z @ 0x1800AD670 (-ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip@@SAXPEBIPEBEPEBG0000G@Z.c)
 *     ?_Reallocate_exactly@?$vector@EU?$allocator@E@details_abi@tip@@@std@@AEAAX_K@Z @ 0x1800B01C0 (-_Reallocate_exactly@-$vector@EU-$allocator@E@details_abi@tip@@@std@@AEAAX_K@Z.c)
 *     ?_Reallocate_exactly@?$vector@GU?$allocator@G@details_abi@tip@@@std@@AEAAX_K@Z @ 0x1800B022C (-_Reallocate_exactly@-$vector@GU-$allocator@G@details_abi@tip@@@std@@AEAAX_K@Z.c)
 *     ?_Xlength@?$vector@UAggregateReport@details@tip@@U?$allocator@UAggregateReport@details@tip@@@details_abi@3@@std@@CAXXZ @ 0x1800B0358 (-_Xlength@-$vector@UAggregateReport@details@tip@@U-$allocator@UAggregateReport@details@tip@@@det.c)
 *     ?reserve@?$vector@IU?$allocator@I@details_abi@tip@@@std@@QEAAX_K@Z @ 0x1800B1638 (-reserve@-$vector@IU-$allocator@I@details_abi@tip@@@std@@QEAAX_K@Z.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x1800B2E88 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

char __fastcall tip::details::TipTelemetryReporter::ReportAggregateResults(unsigned __int16 **a1)
{
  unsigned __int16 **v1; // rdi
  unsigned __int16 *v2; // rcx
  __int64 v3; // rdx
  unsigned __int16 *v4; // r8
  unsigned __int16 *v5; // r9
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int16 *v8; // r8
  unsigned __int16 *v9; // rbx
  _BYTE *v10; // rsi
  _BYTE *v11; // r14
  _BYTE *v12; // r15
  _BYTE *v13; // r12
  _BYTE *v14; // r13
  _BYTE *v15; // rdi
  char *v16; // rcx
  PVOID v17; // r15
  PVOID v18; // r14
  PVOID v19; // r13
  PVOID v20; // r12
  unsigned __int64 v21; // r11
  unsigned __int64 v22; // rdx
  const unsigned int *v23; // rsi
  const unsigned __int8 *v24; // r14
  signed __int64 v25; // r15
  signed __int64 v26; // r12
  signed __int64 v27; // r13
  signed __int64 v28; // rcx
  __int64 v29; // r8
  unsigned __int64 v30; // r10
  PVOID v32[2]; // [rsp+40h] [rbp-99h] BYREF
  _BYTE *v33; // [rsp+50h] [rbp-89h]
  PVOID v34[2]; // [rsp+58h] [rbp-81h] BYREF
  _BYTE *v35; // [rsp+68h] [rbp-71h]
  PVOID v36[2]; // [rsp+70h] [rbp-69h] BYREF
  _BYTE *v37; // [rsp+80h] [rbp-59h]
  PVOID v38[2]; // [rsp+88h] [rbp-51h] BYREF
  _BYTE *v39; // [rsp+98h] [rbp-41h]
  PVOID v40[2]; // [rsp+A0h] [rbp-39h] BYREF
  _BYTE *v41; // [rsp+B0h] [rbp-29h]
  PVOID v42[2]; // [rsp+B8h] [rbp-21h] BYREF
  _BYTE *v43; // [rsp+C8h] [rbp-11h]
  PVOID P[2]; // [rsp+D0h] [rbp-9h] BYREF
  PVOID v45; // [rsp+E0h] [rbp+7h]
  unsigned __int64 v47; // [rsp+140h] [rbp+67h]
  unsigned __int16 *v48; // [rsp+148h] [rbp+6Fh]
  unsigned __int16 *v49; // [rsp+148h] [rbp+6Fh]
  signed __int64 v50; // [rsp+158h] [rbp+7Fh]

  v1 = a1;
  v37 = 0LL;
  v2 = a1[1];
  v43 = 0LL;
  v39 = 0LL;
  v3 = (unsigned __int128)(((char *)v2 - (char *)*v1) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64;
  *(_OWORD *)v36 = 0LL;
  *(_OWORD *)v42 = 0LL;
  v41 = 0LL;
  v35 = 0LL;
  v33 = 0LL;
  *(_OWORD *)v38 = 0LL;
  v45 = 0LL;
  *(_OWORD *)v40 = 0LL;
  *(_OWORD *)v34 = 0LL;
  *(_OWORD *)v32 = 0LL;
  *(_OWORD *)P = 0LL;
  std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::reserve(
    v36,
    ((unsigned __int64)v3 >> 63) + (v3 >> 2));
  v4 = v1[1];
  v5 = *v1;
  v6 = (char *)v4 - (char *)*v1;
  if ( v6 / 24 )
  {
    if ( (unsigned __int64)(v6 / 24) > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Xlength();
    std::vector<unsigned char,tip::details_abi::allocator<unsigned char>>::_Reallocate_exactly(v42);
    v4 = v1[1];
    v5 = *v1;
  }
  v7 = ((char *)v4 - (char *)v5) / 24;
  if ( v7 )
  {
    if ( v7 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<tip::details::AggregateReport,tip::details_abi::allocator<tip::details::AggregateReport>>::_Xlength();
    std::vector<unsigned short,tip::details_abi::allocator<unsigned short>>::_Reallocate_exactly(v38);
    v4 = v1[1];
    v5 = *v1;
  }
  std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::reserve(v40, ((char *)v4 - (char *)v5) / 24);
  std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::reserve(v34, ((char *)v1[1] - (char *)*v1) / 24);
  std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::reserve(v32, ((char *)v1[1] - (char *)*v1) / 24);
  std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::reserve(P, ((char *)v1[1] - (char *)*v1) / 24);
  v8 = v1[1];
  v9 = *v1;
  v48 = v8;
  if ( *v1 != v8 )
  {
    v10 = v36[1];
    v11 = v42[1];
    v12 = v38[1];
    v13 = v40[1];
    v14 = v34[1];
    v15 = v32[1];
    do
    {
      if ( v37 == v10 )
      {
        std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
          (const void **)v36,
          v10,
          v9);
        v10 = v36[1];
      }
      else
      {
        *(_DWORD *)v10 = *(_DWORD *)v9;
        v10 += 4;
        v36[1] = v10;
      }
      if ( v43 == v11 )
      {
        std::vector<unsigned char,tip::details_abi::allocator<unsigned char>>::_Emplace_reallocate<unsigned char const &>(
          (const void **)v42,
          (unsigned __int64)v11,
          (char *)v9 + 4);
        v11 = v42[1];
      }
      else
      {
        *v11++ = *((_BYTE *)v9 + 4);
        v42[1] = v11;
      }
      if ( v39 == v12 )
      {
        std::vector<unsigned short,tip::details_abi::allocator<unsigned short>>::_Emplace_reallocate<unsigned short const &>(
          (const void **)v38,
          v12,
          v9 + 3);
        v12 = v38[1];
      }
      else
      {
        *(_WORD *)v12 = v9[3];
        v12 += 2;
        v38[1] = v12;
      }
      if ( v41 == v13 )
      {
        std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
          (const void **)v40,
          v13,
          (_DWORD *)v9 + 2);
        v13 = v40[1];
      }
      else
      {
        *(_DWORD *)v13 = *((_DWORD *)v9 + 2);
        v13 += 4;
        v40[1] = v13;
      }
      if ( v35 == v14 )
      {
        std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
          (const void **)v34,
          v14,
          (_DWORD *)v9 + 3);
        v14 = v34[1];
      }
      else
      {
        *(_DWORD *)v14 = *((_DWORD *)v9 + 3);
        v14 += 4;
        v34[1] = v14;
      }
      if ( v33 == v15 )
      {
        std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
          (const void **)v32,
          v15,
          (_DWORD *)v9 + 4);
        v15 = v32[1];
      }
      else
      {
        *(_DWORD *)v15 = *((_DWORD *)v9 + 4);
        v15 += 4;
        v32[1] = v15;
      }
      v16 = (char *)P[1];
      if ( v45 == P[1] )
      {
        std::vector<unsigned int,tip::details_abi::allocator<unsigned int>>::_Emplace_reallocate<unsigned int const &>(
          (const void **)P,
          (_BYTE *)P[1],
          (_DWORD *)v9 + 5);
      }
      else
      {
        *(_DWORD *)P[1] = *((_DWORD *)v9 + 5);
        P[1] = v16 + 4;
      }
      v9 += 12;
    }
    while ( v9 != v48 );
    v1 = a1;
    v8 = a1[1];
    v9 = *a1;
  }
  v17 = v38[0];
  v18 = v36[0];
  v19 = v40[0];
  v20 = P[0];
  v21 = 0LL;
  v47 = 0LL;
  v22 = ((char *)v8 - (char *)v9) / 24;
  if ( v22 )
  {
    v23 = (const unsigned int *)v32[0];
    v24 = (const unsigned __int8 *)v42[0];
    v49 = (unsigned __int16 *)v38[0];
    v25 = (char *)P[0] - (char *)v32[0];
    v26 = (char *)v40[0] - (char *)v32[0];
    v27 = (char *)v34[0] - (char *)v32[0];
    v28 = (char *)v36[0] - (char *)v32[0];
    v50 = (char *)v36[0] - (char *)v32[0];
    do
    {
      v29 = (char *)v8 - (char *)v9;
      LOWORD(v30) = 2500;
      if ( v29 / 24 - v21 < 0x9C4 )
        v30 = v29 / 24 - v21;
      tip::details::TestInProductionTelemetry::ReportTestAggregateMetrics(
        (const unsigned int *)((char *)v23 + v28),
        &v24[v21],
        v49,
        (const unsigned int *)((char *)v23 + v26),
        (const unsigned int *)((char *)v23 + v27),
        v23,
        (const unsigned int *)((char *)v23 + v25),
        v30);
      v8 = v1[1];
      v49 += 2500;
      v9 = *v1;
      v21 = v47 + 2500;
      v28 = v50;
      v23 += 2500;
      v47 = v21;
      v22 = ((char *)v8 - (char *)*v1) / 24;
    }
    while ( v21 < v22 );
    v18 = v36[0];
    v17 = v38[0];
    v20 = P[0];
    v19 = v40[0];
  }
  if ( v20 )
    tip::details_abi::RtlFreeFastFailOnErr(v20, (void *)v22);
  if ( v32[0] )
    tip::details_abi::RtlFreeFastFailOnErr(v32[0], (void *)v22);
  if ( v34[0] )
    tip::details_abi::RtlFreeFastFailOnErr(v34[0], (void *)v22);
  if ( v19 )
    tip::details_abi::RtlFreeFastFailOnErr(v19, (void *)v22);
  if ( v17 )
    tip::details_abi::RtlFreeFastFailOnErr(v17, (void *)v22);
  if ( v42[0] )
    tip::details_abi::RtlFreeFastFailOnErr(v42[0], (void *)v22);
  if ( v18 )
    tip::details_abi::RtlFreeFastFailOnErr(v18, (void *)v22);
  return 1;
}
