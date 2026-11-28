/*
 * XREFs of sub_18027DE34 @ 0x18027DE34
 * Callers:
 *     unknown_libname_99 @ 0x18013DF50 (unknown_libname_99.c)
 *     unknown_libname_100 @ 0x18013DF70 (unknown_libname_100.c)
 *     sub_18027FA46 @ 0x18027FA46 (sub_18027FA46.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18027DE34(__int64 a1)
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
        sub_18001D3AC((__int64 *)(*(_QWORD *)a1 + 8 * v3++));
      while ( v3 < *(_QWORD *)(a1 + 8) );
      v2 = *(void **)a1;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
