/*
 * XREFs of _lambda_5e100d5dfd174fbe5578e95091130f99_::operator() @ 0x18009893C
 * Callers:
 *     wil::ResultFromException__lambda_5e100d5dfd174fbe5578e95091130f99___ @ 0x1800B6204 (wil--ResultFromException__lambda_5e100d5dfd174fbe5578e95091130f99___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180098B08 (-_Reserve@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@.c)
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180098C68 (--1ShellExperienceView@@QEAA@XZ.c)
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x180098CA8 (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_5e100d5dfd174fbe5578e95091130f99_::operator()(__int64 a1)
{
  _RTL_SRWLOCK *v2; // rsi
  unsigned __int64 v3; // rdx
  std::vector<ShellExperienceView> *v4; // rbx
  ShellExperienceView *Mylast; // r8
  ShellExperienceView *v6; // rcx
  ShellExperienceView *v7; // rdx
  signed __int64 v8; // rcx
  __int64 v9; // rdi
  ShellExperienceView v10; // [rsp+28h] [rbp-20h] BYREF

  v2 = (_RTL_SRWLOCK *)(*(_QWORD *)a1 + 320LL);
  AcquireSRWLockExclusive(v2);
  v10._viewWrapper.ptr_ = **(Windows::Internal::Shell::ViewManagerInterop::IViewWrapper ***)(a1 + 8);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v10);
  v10._experience.hstr_ = 0LL;
  v10._initializedForDefaultHandler = 0;
  v4 = (std::vector<ShellExperienceView> *)(*(_QWORD *)a1 + 256LL);
  Mylast = v4->_Mylast;
  if ( &v10 >= Mylast || v4->_Myfirst > &v10 )
  {
    if ( Mylast == v4->_Myend )
      std::vector<ShellExperienceView>::_Reserve(v4, v3);
    v6 = v4->_Mylast;
    if ( v6 )
    {
      v7 = &v10;
LABEL_6:
      v6->_viewWrapper.ptr_ = 0LL;
      v6->_experience.hstr_ = 0LL;
      v6->_initializedForDefaultHandler = 0;
      ShellExperienceView::operator=(v6, v7);
    }
  }
  else
  {
    v8 = (char *)&v10 - (char *)v4->_Myfirst;
    v9 = v8 / 24;
    if ( Mylast == v4->_Myend )
      std::vector<ShellExperienceView>::_Reserve(v4, (unsigned __int128)(v8 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64);
    v7 = &v4->_Myfirst[v9];
    v6 = v4->_Mylast;
    if ( v6 )
      goto LABEL_6;
  }
  ++v4->_Mylast;
  ShellExperienceView::~ShellExperienceView(&v10);
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
