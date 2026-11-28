/*
 * XREFs of ??$min@K@std@@YAAEBKAEBK0@Z @ 0x1800346EC
 * Callers:
 *     ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x18006BABC (-GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::min<unsigned long>(_DWORD *a1, _DWORD *a2)
{
  if ( *a2 >= *a1 )
    return a1;
  return a2;
}
