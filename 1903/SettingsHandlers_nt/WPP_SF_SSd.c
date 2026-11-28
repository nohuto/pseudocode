/*
 * XREFs of WPP_SF_SSd @ 0x1801E3FE0
 * Callers:
 *     _anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry @ 0x18008AA74 (_anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18021C524 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_SSd(TRACEHANDLE a1, USHORT a2, const GUID *a3, const HSTRING__ *a4, const HSTRING__ *a5, ...)
{
  const HSTRING__ *v5; // r11
  __int64 v6; // r10
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  bool v10; // zf
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = a5;
  v6 = -1LL;
  v7 = 10LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)a5 + v8) );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10LL;
  }
  if ( !a5 )
    v5 = &stru_1802974B0;
  v10 = a4 == 0LL;
  if ( a4 )
  {
    do
      ++v6;
    while ( *((_WORD *)a4 + v6) );
    v7 = 2 * v6 + 2;
    v10 = a4 == 0LL;
  }
  if ( v10 )
    a4 = &stru_1802974B0;
  return TraceMessage(a1, 0x2Bu, a3, a2, a4, v7, v5, v9, va, 4LL, 0LL);
}
