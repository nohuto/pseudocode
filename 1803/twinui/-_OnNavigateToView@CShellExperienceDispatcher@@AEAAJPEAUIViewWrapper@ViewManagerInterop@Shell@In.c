/*
 * XREFs of ?_OnNavigateToView@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002AE20
 * Callers:
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18002B040 (-Invoke@CShellExperienceDispatcher@@UEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Wind.c)
 * Callees:
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000C678 (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_d98ce7ba9d50f524bf721f54c5296cbc___ @ 0x180018B54 (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_ShellExperienceListener__.c)
 *     std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___ @ 0x180018BBC (std--find_if_std--_Vector_iterator_std--_Vector_val_std--_Simple_types_ShellExperienceView______.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002A630 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002AFE8 (-_OnViewCreated@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inter.c)
 *     ?_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@W4ShellExperienceViewState@Experience@456@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@6@@Z @ 0x18002B4E0 (-_NotifyListener@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceDispatcher::_OnNavigateToView(CShellExperienceDispatcher *this, struct IUnknown *a2)
{
  struct IUnknown *v2; // r12
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v4; // rbx
  RTL_SRWLOCK *v5; // r15
  __int64 v6; // rdi
  __int64 i; // rsi
  __int64 v8; // r13
  HSTRING *v9; // r12
  unsigned __int32 v10; // edi
  struct IUnknown *v12; // rdi
  HRESULT v13; // eax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rdx
  HSTRING v17[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+40h]
  HSTRING string; // [rsp+90h] [rbp+48h] BYREF
  struct IUnknown *v20; // [rsp+98h] [rbp+50h]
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
  v6 = *((_QWORD *)this + 31);
  for ( i = *((_QWORD *)this + 30); i != v6 && !(unsigned int)SHIsSameObject(*(struct IUnknown **)i, v2); i += 24LL )
    ;
  v8 = *((_QWORD *)this + 31);
  if ( i != v8 )
  {
    v9 = (HSTRING *)(i + 8);
    if ( *(_QWORD *)(i + 8) )
    {
LABEL_7:
      v2 = v20;
      goto LABEL_8;
    }
    string = 0LL;
    v12 = *(struct IUnknown **)i;
    WindowsDeleteString(0LL);
    string = 0LL;
    v13 = ((__int64 (__fastcall *)(struct IUnknown *, HSTRING *))v12->__vftable[2].AddRef)(v12, &string);
    v10 = v13;
    if ( v13 < 0 )
    {
      v15 = 757LL;
    }
    else
    {
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceListener_______lambda_d98ce7ba9d50f524bf721f54c5296cbc___(
        (HSTRING *)&v21,
        *((HSTRING *)this + 27),
        *((HSTRING *)this + 28),
        &string);
      if ( v21 == *((HSTRING **)this + 28) )
        goto LABEL_19;
      std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_ShellExperienceView_______lambda_0012612325cc5d9ae02f7451c73fbada___(
        v17,
        *((HSTRING *)this + 30),
        *((HSTRING *)this + 31),
        &v21);
      if ( v17[0] != *((HSTRING *)this + 31) )
        goto LABEL_19;
      WindowsDeleteString(*v9);
      *v9 = 0LL;
      v13 = WindowsDuplicateString(*v21, (HSTRING *)(i + 8));
      v10 = v13;
      if ( v13 >= 0 )
      {
        Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=((__int64 *)&v22, (__int64 *)i);
        *(_BYTE *)(i + 16) = 1;
        v4 = v22;
LABEL_19:
        WindowsDeleteString(string);
        goto LABEL_7;
      }
      v15 = 778LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v13);
    WindowsDeleteString(string);
    string = 0LL;
    if ( v5 )
      ReleaseSRWLockShared(v5);
    goto LABEL_13;
  }
LABEL_8:
  if ( v5 )
    ReleaseSRWLockShared(v5);
  if ( i == v8 )
  {
    v14 = CShellExperienceDispatcher::_OnViewCreated(
            this,
            (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)v2);
    v10 = v14;
    if ( v14 < 0 )
    {
      v16 = 792LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v14);
      goto LABEL_13;
    }
  }
  if ( v4 )
  {
    v14 = CShellExperienceDispatcher::_NotifyListener(this, v4, 0LL);
    v10 = v14;
    if ( v14 < 0 )
    {
      v16 = 797LL;
      goto LABEL_29;
    }
    CShellExperienceDispatcher::_FlushQueuedEvents(this, v4);
  }
  v10 = 0;
LABEL_13:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v22);
  return v10;
}
