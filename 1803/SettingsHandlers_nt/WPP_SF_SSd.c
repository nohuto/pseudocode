/*
 * XREFs of WPP_SF_SSd @ 0x18020FCF0
 * Callers:
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18024B41C (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_SSd(TRACEHANDLE LoggerHandle, USHORT a2, __int64 a3, const HSTRING__ *a4, const HSTRING__ *a5, ...)
{
  const HSTRING__ *v5; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v5 = a5;
  v7 = -1LL;
  if ( a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)a5 + v8) );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  if ( !a5 )
    v5 = &stru_1802F6B60;
  if ( a4 )
  {
    do
      ++v7;
    while ( *((_WORD *)a4 + v7) );
    v10 = v7 + 1;
  }
  else
  {
    v10 = 5LL;
  }
  v11 = 2 * v10;
  if ( !a4 )
    a4 = &stru_1802F6B60;
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_4e42db65d8ef36f8a44bbe9439d407f8_Traceguids,
           a2,
           a4,
           v11,
           v5,
           2 * v9,
           va,
           4LL,
           0LL);
}
