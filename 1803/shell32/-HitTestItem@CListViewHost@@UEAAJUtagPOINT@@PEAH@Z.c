/*
 * XREFs of ?HitTestItem@CListViewHost@@UEAAJUtagPOINT@@PEAH@Z @ 0x18039D4B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_HitTestItem@CListViewHost@@AEAAHPEBUtagPOINT@@H@Z @ 0x1803A3AA4 (-_HitTestItem@CListViewHost@@AEAAHPEBUtagPOINT@@H@Z.c)
 */

__int64 __fastcall CListViewHost::HitTestItem(CListViewHost *this, struct tagPOINT a2, int *a3)
{
  int v4; // eax
  unsigned int v5; // ecx
  struct tagPOINT v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = a2;
  v4 = CListViewHost::_HitTestItem((CListViewHost *)((char *)this - 56), &v7, 0);
  *a3 = v4;
  v5 = -2147467259;
  if ( v4 != -1 )
    return 0;
  return v5;
}
