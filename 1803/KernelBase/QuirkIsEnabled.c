/*
 * XREFs of QuirkIsEnabled @ 0x18005A430
 * Callers:
 *     KernelbasePostInit @ 0x180048C30 (KernelbasePostInit.c)
 * Callees:
 *     IsQuirkIsEnabledForPackageWorkerPresent @ 0x18007B89C (IsQuirkIsEnabledForPackageWorkerPresent.c)
 */

__int64 __fastcall QuirkIsEnabled(unsigned int a1)
{
  if ( (unsigned __int8)IsQuirkIsEnabledForPackageWorkerPresent() )
    return QuirkIsEnabledWorker(a1);
  else
    return 0LL;
}
