/*
 * XREFs of sub_180364CFC @ 0x180364CFC
 * Callers:
 *     sub_18035A644 @ 0x18035A644 (sub_18035A644.c)
 *     sub_180360880 @ 0x180360880 (sub_180360880.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 */

void __fastcall sub_180364CFC(__int64 a1)
{
  void *v2; // rcx

  if ( !*(_DWORD *)(a1 + 156) )
  {
    v2 = *(void **)(a1 + 136);
    if ( v2 )
    {
      sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180364760, 0LL);
      *(_QWORD *)(a1 + 136) = 0LL;
    }
  }
}
