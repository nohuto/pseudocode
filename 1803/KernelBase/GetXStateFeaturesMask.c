/*
 * XREFs of GetXStateFeaturesMask @ 0x180075930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetXStateFeaturesMask(PCONTEXT Context, PDWORD64 FeatureMask)
{
  DWORD ContextFlags; // r8d
  unsigned __int64 v4; // rbx
  _CONTEXT_EX *v5; // rcx

  ContextFlags = Context->ContextFlags;
  v4 = 0LL;
  if ( (ContextFlags & 0x10000) != 0 )
  {
    v5 = (_CONTEXT_EX *)((char *)&Context->1 + 460);
    v4 = 3LL;
    if ( (ContextFlags & 0x10040) != 0x10040 )
      v5 = 0LL;
    if ( (ContextFlags & 0x10020) != 0x10020 )
      v4 = 0LL;
  }
  else
  {
    if ( (ContextFlags & 0x100000) == 0 )
    {
      RtlSetLastWin32ErrorAndNtStatusFromNtStatus(-1073741637);
      return 0;
    }
    v5 = (_CONTEXT_EX *)&Context[1];
    if ( (ContextFlags & 0x100040) != 0x100040 )
      v5 = 0LL;
    if ( (ContextFlags & 0x100008) == 0x100008 )
      v4 = 3LL;
  }
  if ( v5 )
    v4 |= RtlGetExtendedFeaturesMask(v5);
  *FeatureMask = v4;
  return 1;
}
