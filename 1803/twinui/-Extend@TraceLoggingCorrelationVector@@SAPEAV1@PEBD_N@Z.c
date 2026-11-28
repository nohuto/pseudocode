/*
 * XREFs of ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1800E1E04
 * Callers:
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x1800E6D34 (-Make@TelemetryCorrelationVector@@SA-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x1801A17B8 (-ExtendCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBD.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1800DDC5C (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x1800DDCC0 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x1800EAFC0 (-ValidateImpl@TraceLoggingCorrelationVector@@CA-AW4CvVersion@1@PEBD_N@Z.c)
 */

struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Extend(const char *Source, __int64 a2)
{
  char v3; // al
  struct TraceLoggingCorrelationVector *result; // rax
  unsigned __int64 v5; // rsi
  rsize_t v6; // rdi
  void *v7; // rax
  TraceLoggingCorrelationVector *v8; // rax
  TraceLoggingCorrelationVector *v9; // rax
  TraceLoggingCorrelationVector *v10; // rbx
  rsize_t v11; // r14

  LOBYTE(a2) = 1;
  v3 = TraceLoggingCorrelationVector::ValidateImpl(Source, a2);
  if ( !v3 )
    return 0LL;
  v5 = 129LL;
  if ( v3 == 1 )
    v5 = 65LL;
  v6 = -1LL;
  do
    ++v6;
  while ( Source[v6] );
  if ( v6 + 1 >= v5 && (v6 + 1 != v5 || Source[v6 - 1] != 33) )
    return 0LL;
  if ( v3 == 1 )
  {
    v9 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
    {
      v8 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v9);
      goto LABEL_16;
    }
  }
  else
  {
    if ( v3 != 2 )
      return 0LL;
    v7 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      v8 = (TraceLoggingCorrelationVector *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v7);
LABEL_16:
      v10 = v8;
      goto LABEL_18;
    }
  }
  v10 = 0LL;
LABEL_18:
  if ( !v10 )
    return 0LL;
  if ( Source[v6 - 1] == 33 )
  {
    strncpy_s((char *)v10, 0x81uLL, Source, v6 - 1);
    *((_BYTE *)v10 + 129) = v6 - 1;
    *((_QWORD *)v10 + 17) = (v6 + 1) << 32;
  }
  else
  {
    v11 = v6 + 2;
    if ( v6 + 2 == v5 )
    {
      strncpy_s((char *)v10, 0x81uLL, Source, v6);
      *((_BYTE *)v10 + 129) = v6;
    }
    else
    {
      v11 = v6 + 3;
      strncpy_s((char *)v10, 0x81uLL, Source, v6);
      *((_BYTE *)v10 + v6) = 46;
      *((_BYTE *)v10 + 129) = v6 + 1;
      if ( v6 + 3 != v5 )
      {
        *((_QWORD *)v10 + 17) = v11 << 32;
        *((_QWORD *)v10 + 17) &= ~0x8000000000000000uLL;
        goto LABEL_27;
      }
    }
    *((_QWORD *)v10 + 17) = v11 << 32;
  }
  *((_QWORD *)v10 + 17) |= 0x8000000000000000uLL;
LABEL_27:
  result = v10;
  *((_BYTE *)v10 + *((unsigned __int8 *)v10 + 129)) = 0;
  return result;
}
