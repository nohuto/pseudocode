/*
 * XREFs of ??$_Buynode@AEBUGMRelatedProcess@KnownGameList@@@?$_List_buy@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAAPEAU?$_List_node@UGMRelatedProcess@KnownGameList@@PEAX@1@PEAU21@0AEBUGMRelatedProcess@KnownGameList@@@Z @ 0x18018B34C
 * Callers:
 *     ?push_back@?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAAXAEBUGMRelatedProcess@KnownGameList@@@Z @ 0x18018C264 (-push_back@-$list@UGMRelatedProcess@KnownGameList@@V-$allocator@UGMRelatedProcess@KnownGameList@.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UGMRelatedProcess@KnownGameList@@PEAX@2@PEAU32@0@Z @ 0x18018BF1C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UGMRelatedProcess@KnownGameList@@V-$allocator@U.c)
 */

std::_List_node<KnownGameList::GMRelatedProcess,void *> *__fastcall std::_List_buy<KnownGameList::GMRelatedProcess>::_Buynode<KnownGameList::GMRelatedProcess const &>(
        std::_List_buy<KnownGameList::GMRelatedProcess> *this,
        std::_List_node<KnownGameList::GMRelatedProcess,void *> *_Next,
        std::_List_node<KnownGameList::GMRelatedProcess,void *> *_Prev,
        const KnownGameList::GMRelatedProcess *_V0)
{
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *result; // rax

  result = std::_List_alloc<0,std::_List_base_types<KnownGameList::GMRelatedProcess>>::_Buynode0(this, _Next, _Prev);
  result->_Myval = *_V0;
  return result;
}
