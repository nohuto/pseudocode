/*
 * XREFs of sub_1802F2C00 @ 0x1802F2C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802F2C00(__int64 a1, const PROPVARIANT *a2, BOOL *a3)
{
  BOOL v4; // ecx
  __int64 result; // rax

  v4 = PropVariantToBooleanWithDefault(a2, 0);
  result = 0LL;
  *a3 = v4;
  return result;
}
