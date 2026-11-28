/*
 * XREFs of ?SortByImmersivenessCompareFunc@CImmersiveShellNotifier@@CAHPEAXPEBX1@Z @ 0x180282D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveShellNotifier::SortByImmersivenessCompareFunc(
        void *__formal,
        _DWORD *prgMonitorDataA,
        _DWORD *prgMonitorDataB)
{
  int v3; // ecx
  __int64 result; // rax

  v3 = prgMonitorDataB[2];
  result = 1LL;
  if ( prgMonitorDataA[2] == v3 )
    return 0LL;
  if ( prgMonitorDataA[2] )
  {
    if ( !v3 )
      return 0xFFFFFFFFLL;
  }
  else if ( v3 )
  {
    return 1LL;
  }
  return result;
}
