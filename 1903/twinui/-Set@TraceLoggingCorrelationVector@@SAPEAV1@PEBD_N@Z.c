/*
 * XREFs of ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1802140A8
 * Callers:
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x1802135B4 (-IncrementCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1800A32CC (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x1800A34CC (-ValidateImpl@TraceLoggingCorrelationVector@@CA-AW4CvVersion@1@PEBD_N@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x180154D94 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 */

TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Set(const char *szCorrelationVector, bool a2)
{
  char v3; // bl
  unsigned __int64 v4; // rdx
  __int64 v5; // rdi
  TraceLoggingCorrelationVector *v6; // rax
  TraceLoggingCorrelationVectorV2_t v7; // dl
  TraceLoggingCorrelationVector *v8; // rax
  TraceLoggingCorrelationVector *v9; // rax
  TraceLoggingCorrelationVector *v10; // rbx
  unsigned __int64 v11; // rcx
  TraceLoggingCorrelationVector *result; // rax
  char *v13; // rax
  char *v14; // rsi
  unsigned int v15; // eax
  __int64 v16; // r14
  TraceLoggingCorrelationVector *v17; // rax
  TraceLoggingCorrelationVectorV2_t v18; // dl
  TraceLoggingCorrelationVector *v19; // rax
  TraceLoggingCorrelationVector *v20; // rax
  rsize_t v21; // rsi

  v3 = TraceLoggingCorrelationVector::ValidateImpl(szCorrelationVector, 1);
  if ( !v3 )
    return 0LL;
  v4 = 129LL;
  if ( v3 == 1 )
    v4 = 65LL;
  v5 = -1LL;
  do
    ++v5;
  while ( szCorrelationVector[v5] );
  if ( v5 + 1 <= v4 && szCorrelationVector[v5 - 1] == 33 )
  {
    if ( v3 == 1 )
    {
      v9 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, &std::nothrow);
      if ( v9 )
      {
        TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v9);
        goto LABEL_14;
      }
    }
    else
    {
      if ( v3 != 2 )
        return 0LL;
      v6 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, &std::nothrow);
      if ( v6 )
      {
        TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v6, v7);
LABEL_14:
        v10 = v8;
        goto LABEL_16;
      }
    }
    v10 = 0LL;
LABEL_16:
    if ( v10 )
    {
      strncpy_s(v10->m_CvBaseValue, 0x81uLL, szCorrelationVector, v5 - 1);
      v10->m_cchCvBaseValue = v5 - 1;
      v10->m_CurrentIdAndSize = (v5 + 1) << 32;
      v11 = v10->m_CurrentIdAndSize | 0x8000000000000000uLL;
LABEL_18:
      v10->m_CurrentIdAndSize = v11;
      result = v10;
      v10->m_CvBaseValue[v10->m_cchCvBaseValue] = 0;
      return result;
    }
    return 0LL;
  }
  if ( v5 + 2 > v4 )
    return 0LL;
  v13 = strrchr(szCorrelationVector, 46);
  if ( !v13 )
    return 0LL;
  v14 = v13 + 1;
  _set_errno(0);
  v15 = strtol(v14, 0LL, 10);
  v16 = v15;
  if ( !v15 && *v14 != 48 && v14[1] )
    return 0LL;
  if ( *_errno() == 34 )
    return 0LL;
  if ( v3 == 1 )
  {
    v20 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, &std::nothrow);
    if ( v20 )
    {
      TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v20);
      goto LABEL_31;
    }
  }
  else
  {
    if ( v3 != 2 )
      return 0LL;
    v17 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, &std::nothrow);
    if ( v17 )
    {
      TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v17, v18);
LABEL_31:
      v10 = v19;
      goto LABEL_33;
    }
  }
  v10 = 0LL;
LABEL_33:
  if ( v10 )
  {
    v21 = v14 - szCorrelationVector;
    strncpy_s(v10->m_CvBaseValue, 0x81uLL, szCorrelationVector, v21);
    v10->m_cchCvBaseValue = v21;
    v10->m_CurrentIdAndSize = v16 | ((v5 + 1) << 32);
    v11 = v10->m_CurrentIdAndSize & 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_18;
  }
  return 0LL;
}
