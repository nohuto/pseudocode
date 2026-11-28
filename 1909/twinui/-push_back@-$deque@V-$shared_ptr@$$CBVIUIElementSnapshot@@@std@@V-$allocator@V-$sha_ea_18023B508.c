/*
 * XREFs of ?push_back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023B508
 * Callers:
 *     ?_Insert_n@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAXV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@2@_KAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023AC34 (-_Insert_n@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBV.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B0F68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180133570 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Growmap@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAX_K@Z @ 0x18023AAAC (-_Growmap@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVI.c)
 */

_QWORD *__fastcall std::deque<std::shared_ptr<IUIElementSnapshot const>>::push_back(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  __int64 v8; // rcx
  void *v9; // rcx
  _QWORD *result; // rax

  v2 = a1[4];
  v4 = a1[2];
  if ( v4 <= v2 + 1 )
  {
    std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Growmap(a1);
    v4 = a1[2];
    v2 = a1[4];
  }
  v6 = v4 - 1;
  a1[3] &= v6;
  v7 = v6 & (v2 + a1[3]);
  v8 = a1[1];
  if ( !*(_QWORD *)(v8 + 8 * v7) )
  {
    v9 = operator new(0x10uLL);
    if ( !v9 )
      std::_Xbad_alloc();
    *(_QWORD *)(a1[1] + 8 * v7) = v9;
    v8 = a1[1];
  }
  result = std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
             *(_QWORD **)(v8 + 8 * v7),
             a2);
  ++a1[4];
  return result;
}
