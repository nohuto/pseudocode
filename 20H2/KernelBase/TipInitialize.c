/*
 * XREFs of TipInitialize @ 0x18009D260
 * Callers:
 *     KernelBaseDllInitialize @ 0x1800167B0 (KernelBaseDllInitialize.c)
 * Callees:
 *     TipInitializeGlobals @ 0x1800B281C (TipInitializeGlobals.c)
 */

__int64 __fastcall TipInitialize(int a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  if ( a1 == 1 )
  {
    v1 = 0LL;
  }
  else
  {
    if ( a1 )
      return result;
    v1 = 1LL;
  }
  return TipInitializeGlobals(v1);
}
