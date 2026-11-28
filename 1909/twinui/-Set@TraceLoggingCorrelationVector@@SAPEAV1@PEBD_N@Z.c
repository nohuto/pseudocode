/*
 * XREFs of ?Set@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x180217F68
 * Callers:
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x180217454 (-IncrementCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1800A5634 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x1800A5834 (-ValidateImpl@TraceLoggingCorrelationVector@@CA-AW4CvVersion@1@PEBD_N@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x18015502C (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 */

struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Set(const char *Source)
{
  char v2; // bl
  unsigned __int64 v3; // rdx
  __int64 v4; // rdi
  void *v5; // rax
  TraceLoggingCorrelationVector *v6; // rax
  TraceLoggingCorrelationVector *v7; // rax
  TraceLoggingCorrelationVector *v8; // rbx
  unsigned __int64 v9; // rcx
  struct TraceLoggingCorrelationVector *result; // rax
  char *v11; // rax
  char *v12; // rsi
  unsigned int v13; // eax
  __int64 v14; // r14
  void *v15; // rax
  TraceLoggingCorrelationVector *v16; // rax
  TraceLoggingCorrelationVector *v17; // rax
  rsize_t v18; // rsi

  v2 = TraceLoggingCorrelationVector::ValidateImpl(Source, 1);
  if ( !v2 )
    return 0LL;
  v3 = 129LL;
  if ( v2 == 1 )
    v3 = 65LL;
  v4 = -1LL;
  do
    ++v4;
  while ( Source[v4] );
  if ( v4 + 1 <= v3 && Source[v4 - 1] == 33 )
  {
    if ( v2 == 1 )
    {
      v7 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v7 )
      {
        v6 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v7);
        goto LABEL_14;
      }
    }
    else
    {
      if ( v2 != 2 )
        return 0LL;
      v5 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v5 )
      {
        v6 = (TraceLoggingCorrelationVector *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v5);
LABEL_14:
        v8 = v6;
        goto LABEL_16;
      }
    }
    v8 = 0LL;
LABEL_16:
    if ( v8 )
    {
      strncpy_s((char *)v8, 0x81uLL, Source, v4 - 1);
      *((_BYTE *)v8 + 129) = v4 - 1;
      *((_QWORD *)v8 + 17) = (v4 + 1) << 32;
      v9 = *((_QWORD *)v8 + 17) | 0x8000000000000000uLL;
LABEL_18:
      *((_QWORD *)v8 + 17) = v9;
      result = v8;
      *((_BYTE *)v8 + *((unsigned __int8 *)v8 + 129)) = 0;
      return result;
    }
    return 0LL;
  }
  if ( v4 + 2 > v3 )
    return 0LL;
  v11 = strrchr(Source, 46);
  if ( !v11 )
    return 0LL;
  v12 = v11 + 1;
  _set_errno(0);
  v13 = strtol(v12, 0LL, 10);
  v14 = v13;
  if ( !v13 && *v12 != 48 && v12[1] )
    return 0LL;
  if ( *_errno() == 34 )
    return 0LL;
  if ( v2 == 1 )
  {
    v17 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v17 )
    {
      v16 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v17);
      goto LABEL_31;
    }
  }
  else
  {
    if ( v2 != 2 )
      return 0LL;
    v15 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v15 )
    {
      v16 = (TraceLoggingCorrelationVector *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v15);
LABEL_31:
      v8 = v16;
      goto LABEL_33;
    }
  }
  v8 = 0LL;
LABEL_33:
  if ( v8 )
  {
    v18 = v12 - Source;
    strncpy_s((char *)v8, 0x81uLL, Source, v18);
    *((_BYTE *)v8 + 129) = v18;
    *((_QWORD *)v8 + 17) = v14 | ((v4 + 1) << 32);
    v9 = *((_QWORD *)v8 + 17) & 0x7FFFFFFFFFFFFFFFLL;
    goto LABEL_18;
  }
  return 0LL;
}
