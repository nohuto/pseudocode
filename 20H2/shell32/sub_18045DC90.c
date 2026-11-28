/*
 * XREFs of sub_18045DC90 @ 0x18045DC90
 * Callers:
 *     sub_1801378A0 @ 0x1801378A0 (sub_1801378A0.c)
 *     sub_1801378B0 @ 0x1801378B0 (sub_1801378B0.c)
 *     sub_1801378C0 @ 0x1801378C0 (sub_1801378C0.c)
 *     sub_1801378D0 @ 0x1801378D0 (sub_1801378D0.c)
 *     sub_1801378E0 @ 0x1801378E0 (sub_1801378E0.c)
 *     sub_18045DD20 @ 0x18045DD20 (sub_18045DD20.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18045DC90(void *that, IID *riid, void **ppv)
{
  HRESULT result; // eax

  result = QISearch(that, &stru_1805D9510, riid, ppv);
  if ( result == -2147467262 )
    return QISearch(that, &stru_180595270, riid, ppv);
  return result;
}
