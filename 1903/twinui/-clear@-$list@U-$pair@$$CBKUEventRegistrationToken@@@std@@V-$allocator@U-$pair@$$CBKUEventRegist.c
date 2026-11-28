/*
 * XREFs of ?clear@?$list@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QEAAXXZ @ 0x180239820
 * Callers:
 *     ??1?$list@U?$pair@$$CBKUEventRegistrationToken@@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@2@@std@@QEAA@XZ @ 0x180238C98 (--1-$list@U-$pair@$$CBKUEventRegistrationToken@@@std@@V-$allocator@U-$pair@$$CBKUEventRegistrati.c)
 *     ??1StringFeedbackEngineExternal@@UEAA@XZ @ 0x180238CC0 (--1StringFeedbackEngineExternal@@UEAA@XZ.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x1802398F8 (-erase@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash_ea_1802398F8.c)
 * Callees:
 *     <none>
 */

void __fastcall std::list<std::pair<unsigned long const,EventRegistrationToken>>::clear(
        std::list<std::pair<unsigned long const ,EventRegistrationToken>> *this)
{
  std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *Myhead; // rax
  std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *Next; // rcx
  std::_List_node<std::pair<unsigned long const ,EventRegistrationToken>,void *> *v4; // rbx

  Myhead = this->_Myhead;
  Next = this->_Myhead->_Next;
  Myhead->_Next = Myhead;
  this->_Myhead->_Prev = this->_Myhead;
  this->_Mysize = 0LL;
  if ( Next != this->_Myhead )
  {
    do
    {
      v4 = Next->_Next;
      operator delete(Next);
      Next = v4;
    }
    while ( v4 != this->_Myhead );
  }
}
