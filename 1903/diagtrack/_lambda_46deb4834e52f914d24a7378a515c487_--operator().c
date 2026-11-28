/*
 * XREFs of _lambda_46deb4834e52f914d24a7378a515c487_::operator() @ 0x1800CC3AC
 * Callers:
 *     ?FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHJJJPEAPEAUtagUTC_TRANSCRIPT_RECORD_V2@@PEAK@Z @ 0x1800D4794 (-FetchTranscriptRecordsPage2@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAJKHJJJPEAPEAUtagU.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 */

void __fastcall lambda_46deb4834e52f914d24a7378a515c487_::operator()(_QWORD **a1)
{
  __int64 i; // rbx
  _QWORD *v3; // rcx

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v3 = (_QWORD *)*a1[1];
    if ( (unsigned int)i >= (unsigned __int64)(((*a1)[1] - **a1) / 88LL) || !v3[5 * i + 3] )
      break;
    operator delete((void *)v3[5 * i + 3]);
    operator delete(*(void **)(*a1[1] + 40 * i + 32));
  }
  operator delete(v3);
}
