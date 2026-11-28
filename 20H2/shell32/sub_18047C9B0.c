/*
 * XREFs of sub_18047C9B0 @ 0x18047C9B0
 * Callers:
 *     sub_18047C200 @ 0x18047C200 (sub_18047C200.c)
 *     sub_18047C2F8 @ 0x18047C2F8 (sub_18047C2F8.c)
 *     sub_18047C910 @ 0x18047C910 (sub_18047C910.c)
 *     sub_18047E11C @ 0x18047E11C (sub_18047E11C.c)
 * Callees:
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 */

void __fastcall sub_18047C9B0(__int64 a1)
{
  LPVOID *v2; // rcx

  v2 = *(LPVOID **)(a1 + 8);
  if ( v2 )
  {
    sub_180069B90(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  if ( *(_QWORD *)a1 )
  {
    sub_1800A75B0(*(LPVOID *)a1, (unsigned int (__fastcall *)(__int64, __int64))sub_18047E750, 0LL);
    *(_QWORD *)a1 = 0LL;
  }
}
