/*
 * XREFs of ?_GetViewWrapper@CShellExperienceDispatcher@@AEAAJHPEAPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800374B0
 * Callers:
 *     ?ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z @ 0x180036D80 (-ShellExperienceChanged@CShellExperienceDispatcher@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180039DB0 (-_InitializeExperienceId@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Sh.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceDispatcher::_GetViewWrapper(
        RTL_SRWLOCK *this,
        int a2,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **a3)
{
  unsigned int v5; // esi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v6; // rbx
  RTL_SRWLOCK *v7; // r15
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **Ptr; // rdi
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **v9; // r14
  __int64 v10; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v11; // rcx
  __int64 v12; // rbp
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v13; // rdi
  __int64 v15; // rcx
  int v16; // eax
  int v17; // edi
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v19; // [rsp+80h] [rbp+8h] BYREF
  int v20; // [rsp+88h] [rbp+10h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v21; // [rsp+90h] [rbp+18h]
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v22; // [rsp+98h] [rbp+20h]

  v5 = 0;
  *a3 = 0LL;
  v19 = ~a2;
  v6 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v7 = this + 38;
  AcquireSRWLockShared(this + 38);
  Ptr = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)this[31].Ptr;
  v9 = (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **)this[30].Ptr;
  if ( v9 != Ptr )
  {
    v10 = v19;
    do
    {
      v11 = *v9;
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
      if ( v12 == v10 )
        break;
      v9 += 3;
    }
    while ( v9 != Ptr );
    v6 = v21;
  }
  if ( v9 == this[31].Ptr )
  {
    if ( v7 )
      ReleaseSRWLockShared(v7);
  }
  else
  {
    v13 = v9[1];
    if ( *v9 )
    {
      v6 = *v9;
      (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)*v9 + 8LL))(*v9);
      v22 = v6;
    }
    if ( v7 )
      ReleaseSRWLockShared(v7);
    if ( v13
      || (v16 = CShellExperienceDispatcher::_InitializeExperienceId((CShellExperienceDispatcher *)this, v6),
          v17 = v16,
          v16 >= 0) )
    {
      if ( v6 )
        (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v6 + 8LL))(v6);
      *a3 = v6;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4BF,
        (unsigned int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shelle"
                      "xperiencedispatcher.cpp",
        (const char *)(unsigned int)v16,
        -2);
      v5 = v17;
    }
  }
  if ( v6 )
    (*(void (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *))(*(_QWORD *)v6 + 16LL))(v6);
  return v5;
}
