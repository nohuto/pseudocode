/*
 * XREFs of WPP_SF_Sd @ 0x1801E40A8
 * Callers:
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1801F6FD0 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801F8328 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x180204AE8 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ?_CreatePackageInfo@@YAJPEBGPEAPEAE@Z @ 0x18021CA4C (-_CreatePackageInfo@@YAJPEBGPEAPEAE@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_Sd(TRACEHANDLE a1, USHORT a2, const GUID *a3, const HSTRING__ *a4, ...)
{
  __int64 v4; // rax
  __int64 v5; // rax
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *((_WORD *)a4 + v4) );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10LL;
  }
  if ( !a4 )
    a4 = &stru_1802974B0;
  return TraceMessage(a1, 0x2Bu, a3, a2, a4, v5, va, 4LL, 0LL);
}
