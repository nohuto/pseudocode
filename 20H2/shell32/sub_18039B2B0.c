/*
 * XREFs of sub_18039B2B0 @ 0x18039B2B0
 * Callers:
 *     sub_1804A0A00 @ 0x1804A0A00 (sub_1804A0A00.c)
 *     sub_1804ADFE0 @ 0x1804ADFE0 (sub_1804ADFE0.c)
 * Callees:
 *     sub_18039A454 @ 0x18039A454 (sub_18039A454.c)
 */

__int64 __fastcall sub_18039B2B0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 32));
  if ( !v1 && a1 )
    sub_18039A454((_QWORD *)a1);
  return v1;
}
