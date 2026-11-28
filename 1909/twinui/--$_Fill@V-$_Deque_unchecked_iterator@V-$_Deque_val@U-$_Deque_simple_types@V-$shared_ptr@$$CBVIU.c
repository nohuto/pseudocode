/*
 * XREFs of ??$_Fill@V?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@std@@YAXV?$_Deque_unchecked_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@0AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@0@@Z @ 0x180239CBC
 * Callers:
 *     ??$fill@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@std@@YAXV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@0AEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@0@@Z @ 0x18023A038 (--$fill@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@$$CBVIUIElementSna.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x180133570 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 */

void __fastcall std::_Fill<std::_Deque_unchecked_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::shared_ptr<IUIElementSnapshot const>>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rbp
  __int64 i; // rdi
  __int64 *v7; // rbx
  __int64 *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  std::_Ref_count_base *v11; // rcx
  std::_Ref_count_base *v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(_QWORD *)(a2 + 8);
  for ( i = a1[1]; i != v3; a1[1] = i )
  {
    v7 = *(__int64 **)(*(_QWORD *)(*a1 + 8LL) + 8 * (i & (*(_QWORD *)(*a1 + 16LL) - 1LL)));
    v8 = std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
           v12,
           a3);
    v9 = v8[1];
    v8[1] = v7[1];
    v7[1] = v9;
    v10 = *v8;
    *v8 = *v7;
    v11 = v12[1];
    *v7 = v10;
    if ( v11 )
      std::_Ref_count_base::_Decref(v11);
    ++i;
  }
}
