/*
 * XREFs of ?_CompareTimestamp@CBackstackAppSort@@IEBAHPEAUIBackstackApp@@0@Z @ 0x1801C6B6C
 * Callers:
 *     ?Compare@CBackstackAppSort@@QEBAHAEBV?$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z @ 0x1801C59D8 (-Compare@CBackstackAppSort@@QEBAHAEBV-$ComPtr@UIUnknown@@@WRL@Microsoft@@0@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

LONG __fastcall CBackstackAppSort::_CompareTimestamp(
        CBackstackAppSort *this,
        IBackstackApp *pItem1,
        IBackstackApp *pItem2)
{
  _FILETIME ftApp1; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME ftApp2; // [rsp+38h] [rbp+10h] BYREF

  ftApp1 = (_FILETIME)this;
  pItem1->GetTimestamp(pItem1, &ftApp1);
  pItem2->GetTimestamp(pItem2, &ftApp2);
  return CompareFileTime(&ftApp2, &ftApp1);
}
