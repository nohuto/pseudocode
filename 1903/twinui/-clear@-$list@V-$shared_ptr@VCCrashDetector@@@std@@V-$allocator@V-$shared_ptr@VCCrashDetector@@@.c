/*
 * XREFs of ?clear@?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAXXZ @ 0x1801A46A8
 * Callers:
 *     _lambda_46aea7b21916af027f147dce8e87138b_::_lambda_invoker_cdecl_ @ 0x18019F9E0 (_lambda_46aea7b21916af027f147dce8e87138b_--_lambda_invoker_cdecl_.c)
 *     ??1?$list@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAA@XZ @ 0x1801A0710 (--1-$list@V-$shared_ptr@VCCrashDetector@@@std@@V-$allocator@V-$shared_ptr@VCCrashDetector@@@std@.c)
 *     ??1ComponentUIPlugin@@UEAA@XZ @ 0x1801A0760 (--1ComponentUIPlugin@@UEAA@XZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::list<std::shared_ptr<CCrashDetector>>::clear(std::list<std::shared_ptr<CCrashDetector>> *this)
{
  std::_List_node<std::shared_ptr<CCrashDetector>,void *> *Next; // rbx
  std::_Ref_count_base *Rep; // rcx
  std::_List_node<std::shared_ptr<CCrashDetector>,void *> *v4; // rsi

  Next = this->_Myhead->_Next;
  this->_Myhead->_Next = this->_Myhead;
  this->_Myhead->_Prev = this->_Myhead;
  this->_Mysize = 0LL;
  if ( Next != this->_Myhead )
  {
    do
    {
      Rep = Next->_Myval._Rep;
      v4 = Next->_Next;
      if ( Rep )
        std::_Ref_count_base::_Decref(Rep);
      operator delete(Next);
      Next = v4;
    }
    while ( v4 != this->_Myhead );
  }
}
