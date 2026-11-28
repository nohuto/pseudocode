/*
 * XREFs of sub_180485BC0 @ 0x180485BC0
 * Callers:
 *     sub_180137A50 @ 0x180137A50 (sub_180137A50.c)
 *     sub_180137A60 @ 0x180137A60 (sub_180137A60.c)
 *     sub_180137A70 @ 0x180137A70 (sub_180137A70.c)
 *     sub_180137A80 @ 0x180137A80 (sub_180137A80.c)
 *     sub_180137A90 @ 0x180137A90 (sub_180137A90.c)
 *     sub_180137AA0 @ 0x180137AA0 (sub_180137AA0.c)
 *     sub_180137AB0 @ 0x180137AB0 (sub_180137AB0.c)
 *     sub_180137AC0 @ 0x180137AC0 (sub_180137AC0.c)
 *     sub_180137AD0 @ 0x180137AD0 (sub_180137AD0.c)
 *     sub_1804879D8 @ 0x1804879D8 (sub_1804879D8.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180485BC0(void *that, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(that, &stru_1805D96C0, riid, ppv);
  if ( result < 0 )
    return QISearch(that, &stru_180595270, riid, ppv);
  return result;
}
