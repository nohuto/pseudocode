/*
 * XREFs of ?NotifyFragment@URL_STRING@@QEAAXXZ @ 0x1800AA8F4
 * Callers:
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x18000CA60 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 * Callees:
 *     ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x18000D5DC (-baseAccept@URL_STRING@@IEAAXG@Z.c)
 */

void __fastcall URL_STRING::NotifyFragment(URL_STRING *this)
{
  if ( !*((_DWORD *)this + 5) )
  {
    *((_DWORD *)this + 5) = *((_DWORD *)this + 1);
    URL_STRING::baseAccept(this, 35);
  }
}
