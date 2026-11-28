/*
 * XREFs of ??1?$stack@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x18023CACC
 * Callers:
 *     _UISearchContext::GetElementFromPoint_::_1_::dtor$2 @ 0x18023D1F6 (_UISearchContext--GetElementFromPoint_--_1_--dtor$2.c)
 * Callees:
 *     ?pop_back@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18023DAC4 (-pop_back@-$deque@V-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUIAu.c)
 */

void __fastcall std::stack<Microsoft::WRL::ComPtr<IUIAutomationElement>>::~stack<Microsoft::WRL::ComPtr<IUIAutomationElement>,std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>>(
        std::stack<Microsoft::WRL::ComPtr<IUIAutomationElement>> *this)
{
  unsigned __int64 Mapsize; // rdi
  Microsoft::WRL::ComPtr<IUIAutomationElement> *v3; // rcx
  Microsoft::WRL::ComPtr<IUIAutomationElement> **Map; // rcx
  std::_Container_proxy *Myproxy; // rcx

  while ( this->c._Mysize )
    std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::pop_back(&this->c);
  Mapsize = this->c._Mapsize;
  while ( Mapsize )
  {
    v3 = this->c._Map[--Mapsize];
    if ( v3 )
      operator delete(v3);
  }
  Map = this->c._Map;
  if ( Map )
    operator delete(Map);
  Myproxy = this->c._Myproxy;
  this->c._Mapsize = 0LL;
  this->c._Map = 0LL;
  operator delete(Myproxy);
  this->c._Myproxy = 0LL;
}
