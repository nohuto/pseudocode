/*
 * XREFs of ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002A204
 * Callers:
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x18002AB40 (-ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18002A38C (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceDispatcher::_GetViewWrapper(
        RTL_SRWLOCK *this,
        int a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a3)
{
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rbx
  RTL_SRWLOCK *v6; // r14
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **Ptr; // rdi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v8; // rsi
  __int64 v9; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v10; // rcx
  __int64 v11; // r12
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // rdi
  unsigned int v13; // edi
  __int64 v15; // rcx
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+40h]
  __int64 v18; // [rsp+80h] [rbp+48h] BYREF
  int v19; // [rsp+88h] [rbp+50h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v20; // [rsp+90h] [rbp+58h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v21; // [rsp+98h] [rbp+60h]

  *a3 = 0LL;
  v18 = ~a2;
  v5 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v6 = this + 38;
  AcquireSRWLockShared(this + 38);
  Ptr = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)this[31].Ptr;
  v8 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)this[30].Ptr;
  if ( v8 != Ptr )
  {
    v9 = v18;
    do
    {
      v10 = *v8;
      v19 = 0;
      v18 = 0LL;
      if ( (**(int (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))v10)(
             v10,
             &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e,
             &v18) < 0
        || (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 48LL))(v18, &v19) < 0 )
      {
        v15 = v18;
        if ( v18 )
        {
          v18 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        v11 = 0LL;
      }
      else
      {
        v11 = v19;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
      if ( v11 == v9 )
        break;
      v8 += 3;
    }
    while ( v8 != Ptr );
    v5 = v20;
  }
  if ( v8 == this[31].Ptr )
  {
    if ( v6 )
      ReleaseSRWLockShared(v6);
    goto LABEL_18;
  }
  v12 = v8[1];
  if ( *v8 )
  {
    v5 = *v8;
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)*v8 + 8LL))(*v8);
    v21 = v5;
  }
  if ( v6 )
    ReleaseSRWLockShared(v6);
  if ( v12
    || (v16 = CShellExperienceDispatcher::_InitializeExperienceId((CShellExperienceDispatcher *)this, v5),
        v13 = v16,
        v16 >= 0) )
  {
    if ( v5 )
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v5 + 8LL))(v5);
    *a3 = v5;
LABEL_18:
    v13 = 0;
    goto LABEL_19;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1210LL,
    (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    (const char *)(unsigned int)v16);
LABEL_19:
  if ( v5 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v5 + 16LL))(v5);
  return v13;
}
