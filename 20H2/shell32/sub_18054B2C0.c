/*
 * XREFs of sub_18054B2C0 @ 0x18054B2C0
 * Callers:
 *     sub_18013A640 @ 0x18013A640 (sub_18013A640.c)
 *     sub_18013A650 @ 0x18013A650 (sub_18013A650.c)
 *     sub_18013A660 @ 0x18013A660 (sub_18013A660.c)
 *     sub_18013A670 @ 0x18013A670 (sub_18013A670.c)
 *     sub_18013A680 @ 0x18013A680 (sub_18013A680.c)
 *     sub_18013A690 @ 0x18013A690 (sub_18013A690.c)
 *     sub_18013A6A0 @ 0x18013A6A0 (sub_18013A6A0.c)
 *     sub_18013A6B0 @ 0x18013A6B0 (sub_18013A6B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18054B2C0(__int64 a1)
{
  __int64 v1; // rax
  unsigned int v2; // ecx

  v1 = *(_QWORD *)(a1 + 416);
  v2 = 0;
  if ( v1 )
    return (unsigned int)++*(_DWORD *)(v1 + 64);
  return v2;
}
