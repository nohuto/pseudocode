/*
 * XREFs of sub_1803305C0 @ 0x1803305C0
 * Callers:
 *     sub_180132F90 @ 0x180132F90 (sub_180132F90.c)
 *     sub_18032E624 @ 0x18032E624 (sub_18032E624.c)
 * Callees:
 *     sub_18032E090 @ 0x18032E090 (sub_18032E090.c)
 */

__int64 __fastcall sub_1803305C0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 16));
  if ( !v1 && a1 )
    sub_18032E090((_QWORD *)a1);
  return v1;
}
