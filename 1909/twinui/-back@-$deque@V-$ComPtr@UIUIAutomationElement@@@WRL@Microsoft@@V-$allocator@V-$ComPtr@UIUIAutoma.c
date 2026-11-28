/*
 * XREFs of ?back@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@QEAAAEAV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@XZ @ 0x18023C6BC
 * Callers:
 *     ?GetElementFromPoint@UISearchContext@@UEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@W4UISearchResultKind@@@Z @ 0x18023BC60 (-GetElementFromPoint@UISearchContext@@UEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtag.c)
 * Callees:
 *     ??4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z @ 0x18023A208 (--4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z.c)
 */

__int64 __fastcall std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::back(unsigned __int64 *a1)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 v2; // rax
  __int64 v3; // rdi
  unsigned __int64 v4; // rbx
  __int128 v6; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v7; // [rsp+30h] [rbp-28h]
  __int128 v8; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int64 v9; // [rsp+48h] [rbp-10h]

  v2 = *a1;
  v3 = 0LL;
  v7 = a1[3] + a1[4];
  v1 = v7;
  v6 = v2;
  v8 = 0LL;
  std::_Iterator_base12::operator=(&v8, (_QWORD ***)&v6);
  v4 = v1 - 1;
  v9 = v4;
  v6 = 0LL;
  std::_Iterator_base12::operator=(&v6, (_QWORD ***)&v8);
  if ( (_QWORD)v6 )
    v3 = *(_QWORD *)v6;
  return *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8 * ((*(_QWORD *)(v3 + 16) - 1LL) & (v4 >> 1))) + 8 * (v4 & 1);
}
