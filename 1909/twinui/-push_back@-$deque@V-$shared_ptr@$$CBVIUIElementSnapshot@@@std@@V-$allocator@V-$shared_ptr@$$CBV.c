/*
 * XREFs of ?push_back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023B44C
 * Callers:
 *     ?_ApplySingleItemFilter@CaptureEngine@@AEBA?AV?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUtagPOINT@@AEBV23@@Z @ 0x18023A628 (-_ApplySingleItemFilter@CaptureEngine@@AEBA-AV-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@AEBUta.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B0F68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Growmap@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAX_K@Z @ 0x18023AAAC (-_Growmap@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVI.c)
 */

void __fastcall std::deque<std::shared_ptr<IUIElementSnapshot const>>::push_back(_QWORD *a1, __int64 *a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  void *v10; // rcx
  __int64 *v11; // rdx
  __int64 v12; // rcx

  v4 = a1[4];
  v5 = a1[2];
  if ( v5 <= v4 + 1 )
  {
    std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Growmap(a1);
    v5 = a1[2];
    v4 = a1[4];
  }
  v6 = v5 - 1;
  a1[3] &= v6;
  v7 = v4 + a1[3];
  v8 = a1[1];
  v9 = v6 & v7;
  if ( !*(_QWORD *)(v8 + 8 * v9) )
  {
    v10 = operator new(0x10uLL);
    if ( !v10 )
      std::_Xbad_alloc();
    *(_QWORD *)(a1[1] + 8 * v9) = v10;
    v8 = a1[1];
  }
  v11 = *(__int64 **)(v8 + 8 * v9);
  *v11 = 0LL;
  v11[1] = 0LL;
  if ( v11 != a2 )
  {
    v11[1] = a2[1];
    a2[1] = 0LL;
    v12 = *v11;
    *v11 = *a2;
    *a2 = v12;
  }
  ++a1[4];
}
