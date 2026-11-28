/*
 * XREFs of sub_1803C46F0 @ 0x1803C46F0
 * Callers:
 *     sub_180134BB0 @ 0x180134BB0 (sub_180134BB0.c)
 *     sub_180134BC0 @ 0x180134BC0 (sub_180134BC0.c)
 *     sub_180134BD0 @ 0x180134BD0 (sub_180134BD0.c)
 *     sub_180134BE0 @ 0x180134BE0 (sub_180134BE0.c)
 *     sub_180134BF0 @ 0x180134BF0 (sub_180134BF0.c)
 *     sub_180134C00 @ 0x180134C00 (sub_180134C00.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803C46F0(__int64 (__fastcall ****that)(_QWORD), IID *riid, void **ppv)
{
  int v6; // edi
  void *v7; // rsi

  v6 = (**that[7])(that[7]);
  if ( v6 >= 0 )
  {
    v7 = *ppv;
    if ( QISearch(that, &stru_1805D69B0, riid, ppv) < 0 )
    {
      *ppv = 0LL;
      v6 = -2147467262;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v6;
}
