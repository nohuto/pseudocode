/*
 * XREFs of sub_1C006DC64 @ 0x1C006DC64
 * Callers:
 *     sub_1C005D4F4 @ 0x1C005D4F4 (sub_1C005D4F4.c)
 *     sub_1C005D908 @ 0x1C005D908 (sub_1C005D908.c)
 *     sub_1C00663F0 @ 0x1C00663F0 (sub_1C00663F0.c)
 *     sub_1C006DBB4 @ 0x1C006DBB4 (sub_1C006DBB4.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C006DC64(__int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 8);
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
}
