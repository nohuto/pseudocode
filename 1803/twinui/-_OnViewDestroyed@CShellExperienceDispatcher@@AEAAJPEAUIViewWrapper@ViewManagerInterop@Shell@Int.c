/*
 * XREFs of ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800076EC
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18002B040 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x1800077B0 (-erase@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAA-AV-$_V.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x18002B4E0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x18003B3BC (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z @ 0x180043BD4 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView@@@std@@@std@.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005F938 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExperienceDispatcher::_OnViewDestroyed(RTL_SRWLOCK *this, struct IUnknown *a2)
{
  int v4; // eax
  RTL_SRWLOCK *v5; // rbp
  struct IUnknown **Ptr; // rbx
  RTL_SRWLOCK *v7; // r15
  struct IUnknown **v8; // rdi
  struct IUnknown **i; // rsi
  struct IUnknown **v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  RTL_SRWLOCK *v13; // [rsp+70h] [rbp+8h] BYREF
  char v14; // [rsp+78h] [rbp+10h] BYREF

  v4 = CShellExperienceDispatcher::_NotifyListener(this, a2, 3LL);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2C7,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)(unsigned int)v4,
      0);
  v5 = this + 38;
  AcquireSRWLockExclusive(this + 38);
  v13 = this + 38;
  Ptr = (struct IUnknown **)this[31].Ptr;
  v7 = this + 30;
  v8 = *(struct IUnknown ***)std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
                               &v14,
                               this[30].Ptr,
                               Ptr,
                               a2);
  if ( v8 != Ptr )
  {
    for ( i = v8 + 3; i != Ptr; i += 3 )
    {
      if ( !(unsigned int)SHIsSameObject(*i, a2) )
      {
        v11 = v8;
        v8 += 3;
        ShellExperienceView::operator=(v11, i);
      }
    }
  }
  std::vector<ShellExperienceView>::erase(v7, &v13, v8, Ptr);
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  return 0LL;
}
