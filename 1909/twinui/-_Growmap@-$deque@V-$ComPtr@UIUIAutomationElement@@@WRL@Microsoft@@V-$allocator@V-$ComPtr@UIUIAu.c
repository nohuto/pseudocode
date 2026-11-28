/*
 * XREFs of ?_Growmap@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x18023C418
 * Callers:
 *     ?push_back@?$deque@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@@Z @ 0x18023C7B0 (-push_back@-$deque@V-$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUIA.c)
 *     ??$emplace_back@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@?$deque@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAAX$$QEAV?$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x18023D558 (--$emplace_back@V-$iterable_range@PEAVStringFeedbackItem@Feedback@Internal@Windows@@Uerr_excepti.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B0E34 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B0F68 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B0FB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x1800B2127 (memmove_0.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

void __fastcall std::deque<Microsoft::WRL::ComPtr<IUIAutomationElement>>::_Growmap(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rsi
  char *v6; // r14
  __int64 v7; // r15
  size_t v8; // rbx
  char *v9; // rax
  const void *v10; // rdx
  char *v11; // rcx
  char *v12; // rax
  void *v13; // rcx
  size_t v14; // r8
  char *v15; // rax
  void *v16; // rcx

  v1 = a1[2];
  v3 = 1LL;
  if ( v1 )
    v3 = v1;
  while ( 1 )
  {
    v4 = v3 - v1;
    if ( v3 != v1 && v3 >= 8 )
      break;
    if ( 0xFFFFFFFFFFFFFFFLL - v3 < v3 )
      std::_Xlength_error("deque<T> too long");
    v3 *= 2LL;
  }
  v5 = a1[3] >> 1;
  if ( v3 > 0x1FFFFFFFFFFFFFFFLL || (v6 = (char *)operator new(8 * v3)) == 0LL )
    std::_Xbad_alloc();
  v7 = 8 * v5;
  v8 = (8LL * a1[2] - 8 * v5) & 0xFFFFFFFFFFFFFFF8uLL;
  v9 = (char *)memmove_0(&v6[8 * v5], (const void *)(a1[1] + 8 * v5), v8);
  v10 = (const void *)a1[1];
  v11 = &v9[v8];
  if ( v5 > v4 )
  {
    memmove_0(v11, v10, 8 * v4);
    v15 = (char *)memmove_0(v6, (const void *)(8 * v4 + a1[1]), (v7 - 8 * v4) & 0xFFFFFFFFFFFFFFF8uLL)
        + ((v7 - 8 * v4) & 0xFFFFFFFFFFFFFFF8uLL);
    if ( !v4 )
      goto LABEL_19;
    v13 = v15;
    v14 = 8 * v4;
    goto LABEL_18;
  }
  v12 = (char *)memmove_0(v11, v10, 8 * v5) + v7;
  if ( v4 != v5 )
    memset_0(v12, 0, 8 * (v4 - v5));
  if ( v5 )
  {
    v13 = v6;
    v14 = 8 * v5;
LABEL_18:
    memset_0(v13, 0, v14);
  }
LABEL_19:
  v16 = (void *)a1[1];
  if ( v16 )
    operator delete(v16);
  a1[2] += v4;
  a1[1] = v6;
}
