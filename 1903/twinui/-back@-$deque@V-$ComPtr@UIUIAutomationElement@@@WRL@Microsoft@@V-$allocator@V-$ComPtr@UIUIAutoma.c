/*
 * XREFs of ?back@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@XZ @ 0x18023DA2C
 * Callers:
 *     ?GetElementFromPoint@UISearchContext@@UEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@W4UISearchResultKind@@@Z @ 0x18023CFD0 (-GetElementFromPoint@UISearchContext@@UEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtag.c)
 * Callees:
 *     ??4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z @ 0x18023B578 (--4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z.c)
 */

const std::_Container_base12 *__fastcall std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::back(
        std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>> *this)
{
  unsigned __int64 v1; // rbx
  std::_Container_proxy *Myproxy; // rax
  const std::_Container_base12 *Mycont; // rdi
  unsigned __int64 v4; // rbx
  std::_Iterator_base12 v6; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v7; // [rsp+30h] [rbp-28h]
  std::_Iterator_base12 _Right; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int64 v9; // [rsp+48h] [rbp-10h]

  Myproxy = this->_Myproxy;
  Mycont = 0LL;
  v7 = this->_Myoff + this->_Mysize;
  v1 = v7;
  v6._Mynextiter = 0LL;
  v6._Myproxy = Myproxy;
  _Right = 0LL;
  std::_Iterator_base12::operator=(&_Right, &v6);
  v4 = v1 - 1;
  v9 = v4;
  v6 = 0LL;
  std::_Iterator_base12::operator=(&v6, &_Right);
  if ( v6._Myproxy )
    Mycont = v6._Myproxy->_Mycont;
  return &(&Mycont[1]._Myproxy->_Mycont)[((unsigned __int64)&Mycont[2]._Myproxy[-1]._Myfirstiter + 7) & (v4 >> 1)][v4 & 1];
}
