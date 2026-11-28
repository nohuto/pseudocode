/*
 * XREFs of WPP_SF_Dsi @ 0x1C017950C
 * Callers:
 *     IppReconnectSubInterface @ 0x1C00A23E8 (IppReconnectSubInterface.c)
 *     IpFlcDeleteSubInterface @ 0x1C0176260 (IpFlcDeleteSubInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Dsi(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, const char *a5, ...)
{
  const char *v5; // r9
  __int64 v6; // r8
  __int64 v7; // r8
  int v9; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  v9 = a4;
  v5 = a5;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  if ( !a5 )
    v5 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_2dd30dcad0e53dcf5c7dc7219e714d80_Traceguids,
           a2,
           &v9,
           4LL,
           v5,
           v7,
           va,
           8LL,
           0LL);
}
