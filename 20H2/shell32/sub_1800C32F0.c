/*
 * XREFs of sub_1800C32F0 @ 0x1800C32F0
 * Callers:
 *     sub_18013A840 @ 0x18013A840 (sub_18013A840.c)
 *     sub_18013A850 @ 0x18013A850 (sub_18013A850.c)
 *     sub_18013A860 @ 0x18013A860 (sub_18013A860.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C32F0(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ecx

  v1 = *(_QWORD *)(a1 + 40);
  v2 = 0;
  if ( v1 )
    return (unsigned int)++*(_DWORD *)(v1 + 64);
  return v2;
}
