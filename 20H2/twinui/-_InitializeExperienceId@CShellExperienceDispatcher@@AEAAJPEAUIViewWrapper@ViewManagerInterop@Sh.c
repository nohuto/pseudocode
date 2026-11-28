/*
 * XREFs of ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18003A840
 * Callers:
 *     ?QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z @ 0x180037B00 (-QueueEvent@CShellExperienceDispatcher@@UEAAJHPEBGPEAUIUnknown@@@Z.c)
 *     ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180037F40 (-_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@.c)
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18003B300 (-_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18004D8B0 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x180038120 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?_GetExperienceIdForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUHSTRING__@@@Z @ 0x18003A6BC (-_GetExperienceIdForView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180050BA0 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z @ 0x1800523D0 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView@@@std@@@std@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180086B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::_InitializeExperienceId(
        RTL_SRWLOCK *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  CShellExperienceDispatcher *v4; // rcx
  int ExperienceIdForView; // ebx
  __int64 v7; // rbx
  char v8; // r14
  char v9; // r15
  int v10; // eax
  int v11; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  HSTRING string; // [rsp+80h] [rbp+18h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  ExperienceIdForView = CShellExperienceDispatcher::_GetExperienceIdForView(v4, a2, &string);
  if ( ExperienceIdForView >= 0 )
  {
    AcquireSRWLockExclusive(this + 38);
    std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
      &v14,
      this[30].Ptr,
      this[31].Ptr,
      a2);
    v7 = v14;
    if ( (PVOID)v14 == this[31].Ptr )
    {
      if ( this != (RTL_SRWLOCK *)-304LL )
        ReleaseSRWLockExclusive(this + 38);
    }
    else
    {
      if ( *(_QWORD *)(v14 + 8) )
      {
        v8 = 0;
        v9 = *(_BYTE *)(v14 + 16);
        *(_BYTE *)(v14 + 16) = 0;
      }
      else
      {
        v8 = 1;
        v9 = 1;
        WindowsDeleteString(0LL);
        *(_QWORD *)(v7 + 8) = 0LL;
        *(_QWORD *)(v7 + 8) = string;
        string = 0LL;
      }
      if ( this != (RTL_SRWLOCK *)-304LL )
        ReleaseSRWLockExclusive(this + 38);
      if ( v8 )
      {
        v10 = CShellExperienceDispatcher::_NotifyListener(
                (__int64)this,
                (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
                0,
                0LL,
                0LL);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x48D,
            (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\sh"
                          "ellexperiencedispatcher.cpp",
            (const char *)(unsigned int)v10,
            v11);
      }
      if ( v9 )
        CShellExperienceDispatcher::_FlushQueuedEvents((CShellExperienceDispatcher *)this, a2);
    }
    ExperienceIdForView = 0;
  }
  WindowsDeleteString(string);
  return (unsigned int)ExperienceIdForView;
}
