/*
 * XREFs of _lambda_54a745645bbef808472f46e336cda35b_::operator() @ 0x1800D395C
 * Callers:
 *     ?FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagUTC_EVENT_TAG_DESCRIPTION@@PEAK@Z @ 0x1800DAEE0 (-FetchKnownTags@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_WPEAPEAUtagUTC_EVENT_TAG_DESCRIPTI.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 */

void __fastcall lambda_54a745645bbef808472f46e336cda35b_::operator()(_QWORD **a1)
{
  __int64 i; // rbx
  _QWORD *v3; // rcx

  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v3 = (_QWORD *)*a1[1];
    if ( (unsigned int)i >= (unsigned __int64)(((*a1)[1] - **a1) / 72LL) || !v3[3 * i + 1] )
      break;
    operator delete((void *)v3[3 * i + 1]);
    operator delete(*(void **)(*a1[1] + 24 * i + 16));
  }
  operator delete(v3);
}
