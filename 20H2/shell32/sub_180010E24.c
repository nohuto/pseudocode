/*
 * XREFs of sub_180010E24 @ 0x180010E24
 * Callers:
 *     sub_18000F19C @ 0x18000F19C (sub_18000F19C.c)
 *     sub_18000FFE4 @ 0x18000FFE4 (sub_18000FFE4.c)
 *     sub_180010220 @ 0x180010220 (sub_180010220.c)
 *     sub_180010720 @ 0x180010720 (sub_180010720.c)
 *     sub_18056B538 @ 0x18056B538 (sub_18056B538.c)
 *     sub_18056B8E0 @ 0x18056B8E0 (sub_18056B8E0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

void __fastcall sub_180010E24(__int64 a1)
{
  void *v2; // rcx
  unsigned __int64 v3; // rdi

  v2 = *(void **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      do
        sub_18001D3AC(*(_QWORD *)a1 + 8 * v3++);
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
