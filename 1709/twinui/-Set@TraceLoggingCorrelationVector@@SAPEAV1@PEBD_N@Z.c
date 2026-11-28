/*
 * XREFs of ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x18024C880
 * Callers:
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x18024BD84 (-IncrementCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z @ 0x18024B318 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV1_t@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x18024B3B8 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x18024D37C (-ValidateImpl@TraceLoggingCorrelationVector@@CA-AW4CvVersion@1@PEBD_N@Z.c)
 */

TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Set(const char *szCorrelationVector, bool a2)
{
  char v3; // si
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rax
  char *v6; // rax
  char *v7; // rbx
  unsigned int v8; // eax
  __int64 v9; // r14
  TraceLoggingCorrelationVector *v10; // rdi
  TraceLoggingCorrelationVector *v11; // rax
  TraceLoggingCorrelationVectorV2_t v12; // dl
  TraceLoggingCorrelationVector *v13; // rax
  TraceLoggingCorrelationVector *v14; // rax
  TraceLoggingCorrelationVectorV1_t v15; // dl
  rsize_t v16; // rbx
  unsigned __int64 m_cchCvBaseValue; // rcx
  TraceLoggingCorrelationVector *result; // rax

  v3 = TraceLoggingCorrelationVector::ValidateImpl(szCorrelationVector, 1);
  if ( v3 )
  {
    v4 = 129LL;
    if ( v3 == 1 )
      v4 = 64LL;
    v5 = -1LL;
    do
      ++v5;
    while ( szCorrelationVector[v5] );
    if ( v5 < v4 )
    {
      v6 = strrchr(szCorrelationVector, 46);
      if ( v6 )
      {
        v7 = v6 + 1;
        _set_errno(0);
        v8 = strtol(v7, 0LL, 10);
        v9 = v8;
        if ( (v8 || *v7 == 48 || !v7[1]) && *_errno() != 34 )
        {
          v10 = 0LL;
          if ( v3 == 1 )
          {
            v14 = (TraceLoggingCorrelationVector *)operator new(0xA0uLL, &TLV::nothrow);
            if ( !v14 )
            {
LABEL_19:
              v16 = v7 - szCorrelationVector;
              strncpy_s(v10->m_CvBaseValue, 0x81uLL, szCorrelationVector, v16);
              v10->m_cchCvBaseValue = v16;
              m_cchCvBaseValue = v10->m_cchCvBaseValue;
              result = v10;
              v10->m_CurrentIdAndSize = v9 | ((v16 + 2) << 32);
              v10->m_CvBaseValue[m_cchCvBaseValue] = 0;
              return result;
            }
            TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v14, v15);
          }
          else
          {
            if ( v3 != 2 )
              goto LABEL_19;
            v11 = (TraceLoggingCorrelationVector *)operator new(0xA0uLL, &TLV::nothrow);
            if ( !v11 )
              goto LABEL_19;
            TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v11, v12);
          }
          v10 = v13;
          goto LABEL_19;
        }
      }
    }
  }
  return 0LL;
}
