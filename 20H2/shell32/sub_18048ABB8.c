/*
 * XREFs of sub_18048ABB8 @ 0x18048ABB8
 * Callers:
 *     sub_18048AB78 @ 0x18048AB78 (sub_18048AB78.c)
 *     sub_18048ACE4 @ 0x18048ACE4 (sub_18048ACE4.c)
 *     sub_18053E640 @ 0x18053E640 (sub_18053E640.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18048ABB8(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *(void **)(a1 + 24);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    LocalFree(v2);
  }
  v3 = *(void **)(a1 + 40);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 40) = 0LL;
    CoTaskMemFree(v3);
  }
}
