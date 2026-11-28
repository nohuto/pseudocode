/*
 * XREFs of ?push_back@?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAAXAEBUGMRelatedProcess@KnownGameList@@@Z @ 0x18018C264
 * Callers:
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x18018B9D0 (-GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@AEBUGMRelatedProcess@KnownGameList@@@?$_List_buy@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAAPEAU?$_List_node@UGMRelatedProcess@KnownGameList@@PEAX@1@PEAU21@0AEBUGMRelatedProcess@KnownGameList@@@Z @ 0x18018B34C (--$_Buynode@AEBUGMRelatedProcess@KnownGameList@@@-$_List_buy@UGMRelatedProcess@KnownGameList@@V-.c)
 */

void __fastcall std::list<KnownGameList::GMRelatedProcess>::push_back(
        std::list<KnownGameList::GMRelatedProcess> *this,
        const KnownGameList::GMRelatedProcess *_Val)
{
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *Myhead; // rdi
  std::_List_node<KnownGameList::GMRelatedProcess,void *> *v4; // r8
  unsigned __int64 Mysize; // rax

  Myhead = this->_Myhead;
  v4 = std::_List_buy<KnownGameList::GMRelatedProcess>::_Buynode<KnownGameList::GMRelatedProcess const &>(
         this,
         this->_Myhead,
         this->_Myhead->_Prev,
         _Val);
  Mysize = this->_Mysize;
  if ( Mysize == 0x333333333333332LL )
    std::_Xlength_error("list<T> too long");
  this->_Mysize = Mysize + 1;
  Myhead->_Prev = v4;
  v4->_Prev->_Next = v4;
}
