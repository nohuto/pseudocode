/*
 * XREFs of _lambda_dac29ec2e2249e62a624a5fb4ad7a6b2_::operator() @ 0x1800CCBC4
 * Callers:
 *     ?FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJJPEAPEAUtagUTC_EVENT_BINARY_STATS@@PEAK@Z @ 0x1800D3254 (-FetchEventPerBinaryDistribution@UtcApiManager@Diagnostics@Microsoft@@QEAAJJPEAPEAUtagUTC_EVENT_.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 */

void __fastcall lambda_dac29ec2e2249e62a624a5fb4ad7a6b2_::operator()(_QWORD **a1)
{
  unsigned int i; // edi
  char *v3; // rcx
  __int64 v4; // rbx

  for ( i = 0; ; ++i )
  {
    v3 = (char *)*a1[1];
    if ( i >= (unsigned __int64)(((*a1)[1] - **a1) / 80LL) )
      break;
    v4 = 32LL * i;
    if ( !*(_QWORD *)&v3[v4] )
      break;
    operator delete(*(void **)&v3[v4]);
    operator delete(*(void **)(*a1[1] + v4 + 8));
  }
  operator delete(v3);
}
