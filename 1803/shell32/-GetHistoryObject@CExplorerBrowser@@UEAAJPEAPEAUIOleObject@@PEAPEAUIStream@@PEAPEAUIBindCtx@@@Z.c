/*
 * XREFs of ?GetHistoryObject@CExplorerBrowser@@UEAAJPEAPEAUIOleObject@@PEAPEAUIStream@@PEAPEAUIBindCtx@@@Z @ 0x1800B3410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CExplorerBrowser::GetHistoryObject(
        CExplorerBrowser *this,
        struct IOleObject **a2,
        struct IStream **a3,
        struct IBindCtx **a4)
{
  *a2 = (struct IOleObject *)*((_QWORD *)this + 47);
  *a3 = (struct IStream *)*((_QWORD *)this + 48);
  *a4 = (struct IBindCtx *)*((_QWORD *)this + 49);
  *((_QWORD *)this + 47) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  *((_QWORD *)this + 49) = 0LL;
  return *a2 == 0LL ? 0x80004005 : 0;
}
