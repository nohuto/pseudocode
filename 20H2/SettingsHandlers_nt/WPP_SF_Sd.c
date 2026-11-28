/*
 * XREFs of WPP_SF_Sd @ 0x1801D2B6C
 * Callers:
 *     ?SaveSessionKey@StartList@@AEAAXXZ @ 0x1801E7A48 (-SaveSessionKey@StartList@@AEAAXXZ.c)
 *     ?CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z @ 0x1801E81B0 (-CreateATProcess@StartList@@AEAAJPEBGPEAVAccommodation@@H@Z.c)
 *     ?_LoadAndGetContent@COperator@@AEAAJXZ @ 0x1801F7860 (-_LoadAndGetContent@COperator@@AEAAJXZ.c)
 *     ?_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z @ 0x180212A04 (-_ValidateAndConvertMsAppxUri@@YAJPEBG0PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_Sd(TRACEHANDLE LoggerHandle, USHORT a2, const GUID *a3, const WCHAR *a4, ...)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  const WCHAR *v7; // rax
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10LL;
  }
  v7 = L"NULL";
  if ( a4 )
    v7 = a4;
  return TraceMessage(LoggerHandle, 0x2Bu, a3, a2, v7, v6, va, 4LL, 0LL);
}
