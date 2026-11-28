/*
 * XREFs of ??$emplace@AEAKAEAUEventRegistrationToken@@@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@_N@1@AEAKAEAUEventRegistrationToken@@@Z @ 0x1802389B0
 * Callers:
 *     ?AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessedEventHandler@@@Z @ 0x180238E20 (-AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessedEventHa.c)
 *     ?AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessingEventHandler@@@Z @ 0x180238F90 (-AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UEAAKPEAUICaptureProcessingEvent.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800AF118 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ??$_Buynode@AEAKAEAUEventRegistrationToken@@@?$_List_buy@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@1@PEAU21@0AEAKAEAUEventRegistrationToken@@@Z @ 0x180238724 (--$_Buynode@AEAKAEAUEventRegistrationToken@@@-$_List_buy@U-$pair@$$CBKUEventRegistrationToken@@@.c)
 *     ??$_Insert@AEAU?$pair@$$CBKUEventRegistrationToken@@@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBKUEventRegistrationToken@@@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@1@@Z @ 0x180238788 (--$_Insert@AEAU-$pair@$$CBKUEventRegistrationToken@@@std@@V-$_List_unchecked_iterator@V-$_List_v.c)
 */

std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,EventRegistrationToken> > > >,bool> *__fastcall std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::emplace<unsigned long &,EventRegistrationToken &>(
        std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long> >,std::allocator<std::pair<unsigned long const ,EventRegistrationToken> >,0> > *this,
        std::pair<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,EventRegistrationToken> > > >,bool> *result,
        unsigned int *_V0,
        EventRegistrationToken *_V1)
{
  std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *Next; // rsi
  std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *v7; // rcx
  unsigned __int64 Mysize; // rax

  Next = this->_List._Myhead->_Next;
  v7 = std::_List_buy<std::pair<unsigned long const,EventRegistrationToken>>::_Buynode<unsigned long &,EventRegistrationToken &>(
         &this->_List,
         Next,
         Next->_Prev,
         _V0,
         _V1);
  Mysize = this->_List._Mysize;
  if ( Mysize == 0x7FFFFFFFFFFFFFELL )
    std::_Xlength_error("list<T> too long");
  this->_List._Mysize = Mysize + 1;
  Next->_Prev = v7;
  v7->_Prev->_Next = v7;
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Insert<std::pair<unsigned long const,EventRegistrationToken> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,EventRegistrationToken>>>>>(
    this,
    result,
    &this->_List._Myhead->_Next->_Myval,
    (std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const ,EventRegistrationToken> > > >)this->_List._Myhead->_Next);
  return result;
}
