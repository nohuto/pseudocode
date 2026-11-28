/*
 * XREFs of ?push_back@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@Z @ 0x18023C7B0
 * Callers:
 *     ?GetElementFromPoint@UISearchContext@@UEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@W4UISearchResultKind@@@Z @ 0x18023BC60 (-GetElementFromPoint@UISearchContext@@UEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtag.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B0F68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Growmap@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18023C418 (-_Growmap@-$deque@V-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUIAu.c)
 */

__int64 __fastcall std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::push_back(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  char v9; // di
  __int64 v10; // rsi
  __int64 v11; // rax
  void *v12; // rax
  __int64 *v13; // rcx
  __int64 result; // rax

  v4 = a1[4];
  v5 = v4;
  v6 = a1[3];
  if ( (((_BYTE)v4 + (_BYTE)v6) & 1) == 0 && a1[2] <= (unsigned __int64)(v4 + 2) >> 1 )
  {
    std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::_Growmap(a1);
    v6 = a1[3];
    v5 = a1[4];
  }
  v7 = a1[2];
  v8 = v6 & (2 * v7 - 1);
  a1[3] = v8;
  v9 = v8 + v5;
  v10 = ((unsigned __int64)(v8 + v5) >> 1) & (v7 - 1);
  v11 = a1[1];
  if ( !*(_QWORD *)(v11 + 8 * v10) )
  {
    v12 = operator new(0x10uLL);
    if ( !v12 )
      std::_Xbad_alloc();
    *(_QWORD *)(a1[1] + 8 * v10) = v12;
    v11 = a1[1];
  }
  v13 = (__int64 *)(*(_QWORD *)(v11 + 8 * v10) + 8LL * (v9 & 1));
  *v13 = *a2;
  result = Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v13);
  ++a1[4];
  return result;
}
