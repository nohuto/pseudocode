/*
 * XREFs of ?HitTestItem@CListViewHost@@UEAAJPEBUtagPOINT@@HPEAUtagLCITEM@@@Z @ 0x18040A6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HitTestItem@CListViewHost@@AEAAHPEBUtagPOINT@@H@Z @ 0x18040E8A0 (-_HitTestItem@CListViewHost@@AEAAHPEBUtagPOINT@@H@Z.c)
 *     ?_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z @ 0x18040ECEC (-_ItemIndexToLCItem@CListViewHost@@AEAAJHPEAUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CListViewHost::HitTestItem(
        CListViewHost *this,
        const struct tagPOINT *a2,
        int a3,
        struct tagLCITEM *a4)
{
  CListViewHost *v4; // rsi
  unsigned int v6; // ebx
  int v7; // eax

  *(_QWORD *)a4 = 0LL;
  v4 = (CListViewHost *)((char *)this - 72);
  *((_DWORD *)a4 + 2) = -1;
  v6 = -2147467259;
  v7 = CListViewHost::_HitTestItem((CListViewHost *)((char *)this - 72), a2, a3);
  if ( v7 != -1 )
    return (unsigned int)CListViewHost::_ItemIndexToLCItem(v4, v7, a4);
  return v6;
}
