/*
 * XREFs of WPP_SF_ddSSqd @ 0x18031B9A8
 * Callers:
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x180318790 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

ULONG WPP_SF_ddSSqd(
        TRACEHANDLE LoggerHandle,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        const wchar_t *a6,
        const wchar_t *a7,
        ...)
{
  const wchar_t *v7; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  const wchar_t *v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  int v17; // [rsp+B8h] [rbp+20h] BYREF
  __int64 v18; // [rsp+D8h] [rbp+40h] BYREF
  va_list va; // [rsp+D8h] [rbp+40h]
  va_list va1; // [rsp+E0h] [rbp+48h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v18 = va_arg(va1, _QWORD);
  v17 = a4;
  v7 = a7;
  v9 = -1LL;
  if ( a7 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a7[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = a6;
  if ( !a7 )
    v7 = L"NULL";
  if ( a6 )
  {
    do
      ++v9;
    while ( a6[v9] );
    v13 = v9 + 1;
  }
  else
  {
    v13 = 5LL;
  }
  v14 = 2 * v11;
  v15 = 2 * v13;
  if ( !a6 )
    v12 = L"NULL";
  return TraceMessage(
           LoggerHandle,
           0x2Bu,
           &WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids,
           0xCu,
           &v17,
           4LL,
           &a5,
           4LL,
           v12,
           v15,
           v7,
           v14,
           va,
           8LL,
           va1,
           4LL,
           0LL);
}
