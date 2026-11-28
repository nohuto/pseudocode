/*
 * XREFs of sub_1800DFB28 @ 0x1800DFB28
 * Callers:
 *     sub_1800DF898 @ 0x1800DF898 (sub_1800DF898.c)
 *     __multtenpow12 @ 0x1800DFEE8 (__multtenpow12.c)
 * Callees:
 *     <none>
 */

HANDLE sub_1800DFB28()
{
  HANDLE EventW; // rax

  if ( !hObject )
  {
    EventW = CreateEventW(0LL, 0, 0, 0LL);
    if ( EventW )
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&hObject, (signed __int64)EventW, 0LL) )
        CloseHandle(EventW);
    }
  }
  return hObject;
}
