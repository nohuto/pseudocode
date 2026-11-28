/*
 * XREFs of ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1803CC1B4
 * Callers:
 *     ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1803CC0E8 (-GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x180035350 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800F1460 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessToken(CallerIdentity *this, void **a2, unsigned __int16 **a3)
{
  NTSTATUS KeyFromToken; // eax
  signed int v5; // eax
  void *v6; // rcx
  int v7; // ebx
  unsigned __int64 v8; // rdi
  int v10[4]; // [rsp+40h] [rbp-208h] BYREF
  unsigned __int16 v11[232]; // [rsp+50h] [rbp-1F8h] BYREF

  v10[0] = 464;
  *a2 = 0LL;
  KeyFromToken = PsmGetKeyFromToken(this, v11, v10, 0LL);
  v5 = RtlNtStatusToDosError(KeyFromToken);
  v7 = v5;
  if ( v5 > 0 )
    v7 = (unsigned __int16)v5 | 0x80070000;
  if ( v7 >= 0 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v11[v8] );
    *a2 = 0LL;
    if ( v8 + 1 < v8 )
    {
      return (unsigned int)-2147024362;
    }
    else
    {
      v7 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v6, 0, v8 + 1, a2);
      if ( v7 >= 0 )
        StringCchCopyNExW((char *)*a2, v8 + 1, (const char *)v11, v8);
    }
  }
  return (unsigned int)v7;
}
