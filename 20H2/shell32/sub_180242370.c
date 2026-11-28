/*
 * XREFs of sub_180242370 @ 0x180242370
 * Callers:
 *     sub_18012F790 @ 0x18012F790 (sub_18012F790.c)
 *     sub_180243DA0 @ 0x180243DA0 (sub_180243DA0.c)
 *     sub_180243E68 @ 0x180243E68 (sub_180243E68.c)
 * Callees:
 *     sub_18023E13C @ 0x18023E13C (sub_18023E13C.c)
 */

__int64 __fastcall sub_180242370(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_18023E13C((LPVOID)a1);
  return v1;
}
