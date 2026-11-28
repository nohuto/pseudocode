/*
 * XREFs of DsReadNgcKeyW @ 0x1800BFFF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     IsDsWriteNgcKeyWWorkerPresent @ 0x18008FA88 (IsDsWriteNgcKeyWWorkerPresent.c)
 */

__int64 __fastcall DsReadNgcKeyW(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  if ( IsDsWriteNgcKeyWWorkerPresent() )
    return DsReadNgcKeyWWorker(a1, a2, a3, a4);
  BaseSetLastNTError(-1073741822);
  return 127LL;
}
