/*
 * XREFs of ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180037B50
 * Callers:
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x180038150 (-ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18004A238 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceDispatcher::_GetViewWrapper(
        RTL_SRWLOCK *this,
        int a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a3)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v3; // r14
  unsigned int v5; // ebp
  __int64 v6; // r15
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v7; // rbx
  RTL_SRWLOCK *v8; // r12
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **Ptr; // rdi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v10; // rsi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v11; // rcx
  __int64 v12; // r14
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v13; // rdi
  __int64 v15; // rcx
  int v16; // eax
  int v17; // edi
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v19; // [rsp+80h] [rbp+8h] BYREF
  int v20; // [rsp+88h] [rbp+10h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v21; // [rsp+90h] [rbp+18h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v22; // [rsp+98h] [rbp+20h]

  v21 = a3;
  v3 = a3;
  v5 = 0;
  *a3 = 0LL;
  v6 = ~a2;
  v7 = 0LL;
  v22 = 0LL;
  v8 = this + 38;
  AcquireSRWLockShared(this + 38);
  Ptr = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)this[31].Ptr;
  v10 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)this[30].Ptr;
  if ( v10 != Ptr )
  {
    do
    {
      v11 = *v10;
      v20 = 0;
      v19 = 0LL;
      if ( (**(int (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))v11)(
             v11,
             &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
             &v19) < 0
        || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 48LL))(v19, &v20) < 0 )
      {
        v15 = v19;
        if ( v19 )
        {
          v19 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        v12 = 0LL;
      }
      else
      {
        v12 = v20;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      }
      if ( v12 == v6 )
        break;
      v10 += 3;
    }
    while ( v10 != Ptr );
    v3 = v21;
  }
  if ( v10 == this[31].Ptr )
  {
    if ( v8 )
      ReleaseSRWLockShared(v8);
  }
  else
  {
    v13 = v10[1];
    if ( *v10 )
    {
      v7 = *v10;
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)*v10 + 8LL))(*v10);
      v22 = v7;
    }
    if ( v8 )
      ReleaseSRWLockShared(v8);
    if ( v13
      || (v16 = CShellExperienceDispatcher::_InitializeExperienceId((CShellExperienceDispatcher *)this, v7),
          v17 = v16,
          v16 >= 0) )
    {
      if ( v7 )
        (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v7 + 8LL))(v7);
      *v3 = v7;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4BF,
        (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperi"
                 "encedispatcher.cpp",
        (const char *)(unsigned int)v16);
      v5 = v17;
    }
  }
  if ( v7 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v7 + 16LL))(v7);
  return v5;
}
