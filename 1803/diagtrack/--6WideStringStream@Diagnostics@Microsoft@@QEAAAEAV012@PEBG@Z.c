/*
 * XREFs of ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180034A84
 * Callers:
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z @ 0x1800BFFE0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

struct Microsoft::Diagnostics::WideStringStream *__fastcall Microsoft::Diagnostics::WideStringStream::operator<<(
        Microsoft::Diagnostics::WideStringStream *a1,
        const unsigned __int16 *a2)
{
  unsigned __int64 v2; // r8

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  return Microsoft::Diagnostics::WideStringStream::AppendString(a1, a2, v2);
}
