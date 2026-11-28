/*
 * XREFs of sub_1802405A0 @ 0x1802405A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_1802405A0(__int64 a1, IStream *a2)
{
  int result; // eax

  result = IStream_Read(a2, (void *)(a1 + 12), 4u);
  if ( result >= 0 )
  {
    result = IStream_Read(a2, (void *)(a1 + 16), 8u);
    if ( result >= 0 )
      return IStream_Read(a2, (void *)(a1 + 24), 8u);
  }
  return result;
}
