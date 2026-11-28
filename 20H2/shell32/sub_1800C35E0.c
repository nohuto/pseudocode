/*
 * XREFs of sub_1800C35E0 @ 0x1800C35E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C3614 @ 0x1800C3614 (sub_1800C3614.c)
 */

__int64 __fastcall sub_1800C35E0(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( a1 )
    sub_1800C3614();
  LOBYTE(v1) = a1 != 0;
  return v1;
}
