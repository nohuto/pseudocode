/*
 * XREFs of sub_140036E24 @ 0x140036E24
 * Callers:
 *     sub_1400372D0 @ 0x1400372D0 (sub_1400372D0.c)
 * Callees:
 *     j_free @ 0x140033C28 (j_free.c)
 *     sub_1400530DC @ 0x1400530DC (sub_1400530DC.c)
 */

void __fastcall sub_140036E24(__int64 *a1)
{
  __int64 v1; // rcx
  void *v2; // rbx

  if ( *a1 )
  {
    *(_QWORD *)(*a1 + 8) = 0LL;
    *(_QWORD *)*a1 = 0LL;
    v1 = *a1;
    if ( v1 )
    {
      v2 = (void *)(v1 - 8);
      sub_1400530DC(v1, 16LL, *(_QWORD *)(v1 - 8), sub_140036E80);
      j_free(v2);
    }
  }
}
