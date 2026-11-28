/*
 * XREFs of ??1?$stack@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x18023B75C
 * Callers:
 *     _UISearchContext::GetElementFromPoint_::_1_::dtor$2 @ 0x18023BE86 (_UISearchContext--GetElementFromPoint_--_1_--dtor$2.c)
 * Callees:
 *     ?pop_back@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18023C754 (-pop_back@-$deque@V-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUIAu.c)
 */

void __fastcall std::stack<Microsoft::WRL::ComPtr<IUIAutomationElement>>::~stack<Microsoft::WRL::ComPtr<IUIAutomationElement>,std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>>(
        __int64 a1)
{
  __int64 v2; // rdi
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  while ( *(_QWORD *)(a1 + 32) )
    std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::pop_back(a1);
  v2 = *(_QWORD *)(a1 + 16);
  while ( v2 )
  {
    --v2;
    v3 = *(void **)(*(_QWORD *)(a1 + 8) + 8 * v2);
    if ( v3 )
      operator delete(v3);
  }
  v4 = *(void **)(a1 + 8);
  if ( v4 )
    operator delete(v4);
  v5 = *(void **)a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  operator delete(v5);
  *(_QWORD *)a1 = 0LL;
}
