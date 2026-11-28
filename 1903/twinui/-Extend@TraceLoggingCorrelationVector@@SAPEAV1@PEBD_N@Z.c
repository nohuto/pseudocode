/*
 * XREFs of ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1800A3194
 * Callers:
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x1800A315C (-Make@TelemetryCorrelationVector@@SA-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x180213180 (-ExtendCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBD.c)
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1800A32CC (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x1800A34CC (-ValidateImpl@TraceLoggingCorrelationVector@@CA-AW4CvVersion@1@PEBD_N@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x180154D94 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 */

TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Extend(
        const char *szCorrelationVector,
        bool a2)
{
  TraceLoggingCorrelationVector::CvVersion v3; // al
  unsigned __int64 v4; // rbp
  rsize_t v5; // rdi
  TraceLoggingCorrelationVector *v6; // rax
  TraceLoggingCorrelationVector *v7; // rax
  TraceLoggingCorrelationVector *v8; // rbx
  TraceLoggingCorrelationVector *result; // rax
  TraceLoggingCorrelationVector *v10; // rax
  TraceLoggingCorrelationVectorV2_t v11; // dl
  rsize_t v12; // rax

  v3 = TraceLoggingCorrelationVector::ValidateImpl(szCorrelationVector, 1);
  if ( v3 == Invalid )
    return 0LL;
  v4 = 129LL;
  if ( v3 == Version1 )
    v4 = 65LL;
  v5 = -1LL;
  do
    ++v5;
  while ( szCorrelationVector[v5] );
  if ( v5 + 1 >= v4 && (v5 + 1 != v4 || szCorrelationVector[v5 - 1] != 33) )
    return 0LL;
  if ( v3 == Version1 )
  {
    v6 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, &std::nothrow);
    if ( v6 )
    {
      TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v6);
LABEL_10:
      v8 = v7;
      goto LABEL_11;
    }
  }
  else
  {
    if ( v3 != Version2 )
      return 0LL;
    v10 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, &std::nothrow);
    if ( v10 )
    {
      TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v10, v11);
      goto LABEL_10;
    }
  }
  v8 = 0LL;
LABEL_11:
  if ( v8 )
  {
    if ( szCorrelationVector[v5 - 1] == 33 )
    {
      strncpy_s(v8->m_CvBaseValue, 0x81uLL, szCorrelationVector, v5 - 1);
      v8->m_cchCvBaseValue = v5 - 1;
      v12 = v5 + 1;
    }
    else if ( v5 + 2 == v4 )
    {
      strncpy_s(v8->m_CvBaseValue, 0x81uLL, szCorrelationVector, v5);
      v12 = v5 + 2;
      v8->m_cchCvBaseValue = v5;
    }
    else
    {
      if ( v5 + 3 != v4 )
      {
        strncpy_s(v8->m_CvBaseValue, 0x81uLL, szCorrelationVector, v5);
        v8->m_CvBaseValue[v5] = 46;
        v8->m_cchCvBaseValue = v5 + 1;
        v8->m_CurrentIdAndSize = (v5 + 3) << 32;
        v8->m_CurrentIdAndSize &= ~0x8000000000000000uLL;
LABEL_16:
        result = v8;
        v8->m_CvBaseValue[v8->m_cchCvBaseValue] = 0;
        return result;
      }
      strncpy_s(v8->m_CvBaseValue, 0x81uLL, szCorrelationVector, v5);
      v8->m_CvBaseValue[v5] = 46;
      v8->m_cchCvBaseValue = v5 + 1;
      v12 = v5 + 3;
    }
    v8->m_CurrentIdAndSize = v12 << 32;
    v8->m_CurrentIdAndSize |= 0x8000000000000000uLL;
    goto LABEL_16;
  }
  return 0LL;
}
