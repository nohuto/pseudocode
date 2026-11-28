/*
 * XREFs of ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x18013A4FC
 * Callers:
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x180140084 (-Make@TelemetryCorrelationVector@@SA-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 *     ?ExtendCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x1801F9F20 (-ExtendCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBD.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x180136064 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z @ 0x1801360D4 (--0TraceLoggingCorrelationVector@@QEAA@UTraceLoggingCorrelationVectorV2_t@@@Z.c)
 *     ?ValidateImpl@TraceLoggingCorrelationVector@@CA?AW4CvVersion@1@PEBD_N@Z @ 0x180144B10 (-ValidateImpl@TraceLoggingCorrelationVector@@CA-AW4CvVersion@1@PEBD_N@Z.c)
 */

struct TraceLoggingCorrelationVector *__fastcall TraceLoggingCorrelationVector::Extend(const char *Source, __int64 a2)
{
  char v3; // al
  unsigned __int64 v4; // rbp
  rsize_t v5; // rdi
  void *v6; // rax
  TraceLoggingCorrelationVector *v7; // rax
  TraceLoggingCorrelationVector *v8; // rax
  TraceLoggingCorrelationVector *v9; // rbx
  rsize_t v10; // rax
  struct TraceLoggingCorrelationVector *result; // rax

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
    v8 = (TraceLoggingCorrelationVector *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      v7 = TraceLoggingCorrelationVector::TraceLoggingCorrelationVector(v8);
      goto LABEL_15;
    }
  }
  else
  {
    if ( v3 != 2 )
      return 0LL;
    v6 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6 )
    {
      v7 = (TraceLoggingCorrelationVector *)TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((__int64)v6);
LABEL_15:
      v9 = v7;
      goto LABEL_17;
    }
  }
  v9 = 0LL;
LABEL_17:
  if ( v9 )
  {
    if ( Source[v5 - 1] == 33 )
    {
      strncpy_s((char *)v9, 0x81uLL, Source, v5 - 1);
      *((_BYTE *)v9 + 129) = v5 - 1;
      v10 = v5 + 1;
    }
    else if ( v5 + 2 == v4 )
    {
      strncpy_s((char *)v9, 0x81uLL, Source, v5);
      v10 = v5 + 2;
      *((_BYTE *)v9 + 129) = v5;
    }
    else
    {
      if ( v5 + 3 != v4 )
      {
        strncpy_s((char *)v9, 0x81uLL, Source, v5);
        *((_BYTE *)v9 + v5) = 46;
        *((_BYTE *)v9 + 129) = v5 + 1;
        *((_QWORD *)v9 + 17) = (v5 + 3) << 32;
        *((_QWORD *)v9 + 17) &= ~0x8000000000000000uLL;
        goto LABEL_26;
      }
      strncpy_s((char *)v9, 0x81uLL, Source, v5);
      *((_BYTE *)v9 + v5) = 46;
      *((_BYTE *)v9 + 129) = v5 + 1;
      v10 = v5 + 3;
    }
    *((_QWORD *)v9 + 17) = v10 << 32;
    *((_QWORD *)v9 + 17) |= 0x8000000000000000uLL;
LABEL_26:
    result = v9;
    *((_BYTE *)v9 + *((unsigned __int8 *)v9 + 129)) = 0;
    return result;
  }
  return 0LL;
}
