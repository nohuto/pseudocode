/*
 * XREFs of sub_1800256C0 @ 0x1800256C0
 * Callers:
 *     sub_18027F720 @ 0x18027F720 (sub_18027F720.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800256C0(__int64 a1)
{
  void *v2; // rcx

  if ( a1 )
  {
    CoTaskMemFree(*(LPVOID *)(a1 + 16));
    v2 = *(void **)(a1 + 8);
    *(_QWORD *)(a1 + 16) = 0LL;
    CoTaskMemFree(v2);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  return 1LL;
}
