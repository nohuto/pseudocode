/*
 * XREFs of ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x1800A54FC
 * Callers:
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x1800A54C4 (-Make@TelemetryCorrelationVector@@SA-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x180217020 (-ExtendCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBD.c)
 * Callees:
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1800A5634 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x1800A5834 (-ValidateImpl@TraceLoggingCorrelationVector@@CA-AW4CvVersion@1@PEBD_N@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x18015502C (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 */

struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Extend(const char *Source, __int64 a2)
{
  char v3; // al
  unsigned __int64 v4; // rbp
  rsize_t v5; // rdi
  TraceLoggingCorrelationVector *v6; // rax
  TraceLoggingCorrelationVector *v7; // rax
  TraceLoggingCorrelationVector *v8; // rbx
  struct TraceLoggingCorrelationVector *result; // rax
  void *v10; // rax
  rsize_t v11; // rax

  LOBYTE(a2) = 1;
  v3 = TraceLoggingCorrelationVector::ValidateImpl(Source, a2);
  if ( !v3 )
    return 0LL;
  v4 = 129LL;
  if ( v3 == 1 )
    v4 = 65LL;
  v5 = -1LL;
  do
    ++v5;
  while ( Source[v5] );
  if ( v5 + 1 >= v4 && (v5 + 1 != v4 || Source[v5 - 1] != 33) )
    return 0LL;
  if ( v3 == 1 )
  {
    v6 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v6);
LABEL_10:
      v8 = v7;
      goto LABEL_11;
    }
  }
  else
  {
    if ( v3 != 2 )
      return 0LL;
    v10 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v10 )
    {
      v7 = (TraceLoggingCorrelationVector *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v10);
      goto LABEL_10;
    }
  }
  v8 = 0LL;
LABEL_11:
  if ( v8 )
  {
    if ( Source[v5 - 1] == 33 )
    {
      strncpy_s((char *)v8, 0x81uLL, Source, v5 - 1);
      *((_BYTE *)v8 + 129) = v5 - 1;
      v11 = v5 + 1;
    }
    else if ( v5 + 2 == v4 )
    {
      strncpy_s((char *)v8, 0x81uLL, Source, v5);
      v11 = v5 + 2;
      *((_BYTE *)v8 + 129) = v5;
    }
    else
    {
      if ( v5 + 3 != v4 )
      {
        strncpy_s((char *)v8, 0x81uLL, Source, v5);
        *((_BYTE *)v8 + v5) = 46;
        *((_BYTE *)v8 + 129) = v5 + 1;
        *((_QWORD *)v8 + 17) = (v5 + 3) << 32;
        *((_QWORD *)v8 + 17) &= ~0x8000000000000000uLL;
LABEL_16:
        result = v8;
        *((_BYTE *)v8 + *((unsigned __int8 *)v8 + 129)) = 0;
        return result;
      }
      strncpy_s((char *)v8, 0x81uLL, Source, v5);
      *((_BYTE *)v8 + v5) = 46;
      *((_BYTE *)v8 + 129) = v5 + 1;
      v11 = v5 + 3;
    }
    *((_QWORD *)v8 + 17) = v11 << 32;
    *((_QWORD *)v8 + 17) |= 0x8000000000000000uLL;
    goto LABEL_16;
  }
  return 0LL;
}
