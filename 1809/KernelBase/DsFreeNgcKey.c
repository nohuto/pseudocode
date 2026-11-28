/*
 * XREFs of DsFreeNgcKey @ 0x1800B9BD0
 * Callers:
 *     <none>
 * Callees:
 *     IsDsWriteNgcKeyWWorkerPresent @ 0x18008A5D0 (IsDsWriteNgcKeyWWorkerPresent.c)
 */

char __fastcall DsFreeNgcKey(__int64 a1)
{
  char result; // al

  result = IsDsWriteNgcKeyWWorkerPresent();
  if ( result )
    return DsFreeNgcKeyWorker(a1);
  return result;
}
