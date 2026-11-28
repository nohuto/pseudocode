/*
 * XREFs of sub_180404440 @ 0x180404440
 * Callers:
 *     sub_180402B9C @ 0x180402B9C (sub_180402B9C.c)
 * Callees:
 *     sub_1804043EC @ 0x1804043EC (sub_1804043EC.c)
 */

void __fastcall sub_180404440(__int64 a1)
{
  _QWORD *v2; // rcx
  unsigned __int64 i; // rdi
  void *v4; // rax

  v2 = *(_QWORD **)a1;
  if ( v2 )
  {
    for ( i = 0LL; i < *(_QWORD *)(a1 + 8); ++i )
    {
      v2 = *(_QWORD **)a1;
      v4 = *(void **)(*(_QWORD *)a1 + 8 * i);
      if ( v4 )
      {
        v2[i] = 0LL;
        sub_1804043EC(v4);
        v2 = *(_QWORD **)a1;
      }
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
