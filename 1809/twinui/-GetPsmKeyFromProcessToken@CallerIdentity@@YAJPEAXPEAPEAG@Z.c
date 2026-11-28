/*
 * XREFs of ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180417DA8
 * Callers:
 *     ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x180417CC8 (-GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180043840 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18014B7A8 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessToken(CallerIdentity *this, void **a2, unsigned __int16 **a3)
{
  NTSTATUS KeyFromToken; // eax
  signed int v5; // eax
  void *v6; // rcx
  signed int v7; // ebx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdi
  int v11[4]; // [rsp+40h] [rbp-208h] BYREF
  unsigned __int16 v12[232]; // [rsp+50h] [rbp-1F8h] BYREF

  v11[0] = 464;
  *a2 = 0LL;
  KeyFromToken = PsmGetKeyFromToken(this, v12, v11, 0LL);
  v5 = RtlNtStatusToDosError(KeyFromToken);
  v7 = v5;
  if ( v5 > 0 )
    v7 = (unsigned __int16)v5 | 0x80070000;
  if ( v7 >= 0 )
  {
    v8 = -1LL;
    v9 = -1LL;
    do
      ++v9;
    while ( v12[v9] );
    *a2 = 0LL;
    if ( v9 + 1 >= v9 )
      v8 = v9 + 1;
    v7 = v9 + 1 < v9 ? 0x80070216 : 0;
    if ( v9 + 1 >= v9 )
    {
      v7 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v6, 0, v8, a2);
      if ( v7 >= 0 )
        StringCchCopyNExW((char *)*a2, v8, (const char *)v12, v9);
    }
  }
  return (unsigned int)v7;
}
