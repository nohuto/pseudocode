/*
 * XREFs of sub_1804A22E8 @ 0x1804A22E8
 * Callers:
 *     sub_18042ACEC @ 0x18042ACEC (sub_18042ACEC.c)
 * Callees:
 *     sub_180017FC4 @ 0x180017FC4 (sub_180017FC4.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 */

void __fastcall sub_1804A22E8(__int64 a1)
{
  void *v2; // rcx

  LocalFree(*(HLOCAL *)(a1 + 16));
  sub_180017FC4((void **)a1);
  v2 = *(void **)(a1 + 8);
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010B0D0, 0LL);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  if ( *(_QWORD *)a1 )
    sub_180017FC4((void **)a1);
}
