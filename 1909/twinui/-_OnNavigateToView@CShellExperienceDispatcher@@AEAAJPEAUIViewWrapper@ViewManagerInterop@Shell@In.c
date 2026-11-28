/*
 * XREFs of ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800203C4
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18001F150 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18001DDC8 (--4-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___ @ 0x18001DE18 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_ShellExperienceView______.c)
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18001FA1C (-_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18001FA78 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_d98ce7ba9d50f524bf721f54c5296cbc___ @ 0x1800205A0 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_ShellExperienceListener__.c)
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@std@@VShellExperienceViewFindByView@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@0@V10@0VShellExperienceViewFindByView@@@Z @ 0x180021294 (--$find_if@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UShellExperienceView@@@std@@@std@.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x18002CF50 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceDispatcher::_OnNavigateToView(
        CShellExperienceDispatcher *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v2; // rsi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // rbx
  RTL_SRWLOCK *v5; // r15
  HSTRING v6; // rdi
  char v7; // r12
  HSTRING *v8; // r13
  __int64 v9; // rsi
  HRESULT v10; // eax
  unsigned __int32 v11; // esi
  int v12; // eax
  __int64 v14; // rdx
  __int64 v15; // rdx
  int v16; // [rsp+20h] [rbp-28h]
  HSTRING v17[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  HSTRING string; // [rsp+90h] [rbp+48h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v20; // [rsp+98h] [rbp+50h]
  HSTRING *v21; // [rsp+A0h] [rbp+58h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v22; // [rsp+A8h] [rbp+60h] BYREF

  v20 = a2;
  v17[1] = (HSTRING)-2LL;
  v2 = a2;
  v4 = 0LL;
  v22 = 0LL;
  v5 = (RTL_SRWLOCK *)((char *)this + 304);
  AcquireSRWLockShared((PSRWLOCK)this + 38);
  v17[0] = (HSTRING)v5;
  std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<ShellExperienceView>>>,ShellExperienceViewFindByView>(
    &string,
    *((_QWORD *)this + 30),
    *((_QWORD *)this + 31),
    v2);
  v6 = string;
  if ( string == *((HSTRING *)this + 31) )
  {
    v7 = 0;
    goto LABEL_9;
  }
  v7 = 1;
  v8 = (HSTRING *)(string + 2);
  if ( !*((_QWORD *)string + 1) )
  {
    string = 0LL;
    v9 = *(_QWORD *)v6;
    WindowsDeleteString(0LL);
    string = 0LL;
    v10 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 56LL))(v9, &string);
    v11 = v10;
    if ( v10 < 0 )
    {
      v14 = 763LL;
    }
    else
    {
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_d98ce7ba9d50f524bf721f54c5296cbc___(
        &v21,
        *((_QWORD *)this + 27),
        *((_QWORD *)this + 28),
        &string);
      if ( v21 == *((HSTRING **)this + 28) )
        goto LABEL_8;
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___(
        v17,
        *((HSTRING *)this + 30),
        *((HSTRING *)this + 31),
        &v21);
      if ( v17[0] != *((HSTRING *)this + 31) )
        goto LABEL_8;
      WindowsDeleteString(*v8);
      *v8 = 0LL;
      v10 = WindowsDuplicateString(*v21, (HSTRING *)v6 + 1);
      v11 = v10;
      if ( v10 >= 0 )
      {
        Microsoft::WRL::ComPtr<IImmersiveShellHookService>::operator=((__int64 *)&v22, (__int64 *)v6);
        *((_BYTE *)v6 + 16) = 1;
        v4 = v22;
LABEL_8:
        WindowsDeleteString(string);
        v2 = v20;
        goto LABEL_9;
      }
      v14 = 784LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexp"
                    "eriencedispatcher.cpp",
      (const char *)(unsigned int)v10,
      v16);
    WindowsDeleteString(string);
    string = 0LL;
    if ( v5 )
      ReleaseSRWLockShared(v5);
    goto LABEL_16;
  }
LABEL_9:
  if ( v5 )
    ReleaseSRWLockShared(v5);
  if ( !v7 )
  {
    v12 = CShellExperienceDispatcher::_OnViewCreated(this, v2);
    v11 = v12;
    if ( v12 < 0 )
    {
      v15 = 798LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)(unsigned int)v12,
        v16);
      goto LABEL_16;
    }
  }
  if ( v4 )
  {
    v16 = 0;
    v12 = CShellExperienceDispatcher::_NotifyListener(this, v4, 0LL);
    v11 = v12;
    if ( v12 < 0 )
    {
      v15 = 803LL;
      goto LABEL_25;
    }
    CShellExperienceDispatcher::_FlushQueuedEvents(this, v4);
  }
  v11 = 0;
LABEL_16:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
  return v11;
}
