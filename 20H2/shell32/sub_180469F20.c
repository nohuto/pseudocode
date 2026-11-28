/*
 * XREFs of sub_180469F20 @ 0x180469F20
 * Callers:
 *     sub_180137990 @ 0x180137990 (sub_180137990.c)
 *     sub_18046824C @ 0x18046824C (sub_18046824C.c)
 * Callees:
 *     sub_180467A40 @ 0x180467A40 (sub_180467A40.c)
 */

__int64 __fastcall sub_180469F20(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_180467A40((__int64 *)a1);
  return v1;
}
