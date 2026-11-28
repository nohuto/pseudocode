/*
 * XREFs of _lambda_fabe85982521899487ccb75551c4e5e4_::operator() @ 0x180069DD8
 * Callers:
 *     wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___ @ 0x18006A5CC (wil--ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4___.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180069FC8 (--1ShellExperienceView@@QEAA@XZ.c)
 *     ??0ShellExperienceView@@QEAA@$$QEAU0@@Z @ 0x180069FFC (--0ShellExperienceView@@QEAA@$$QEAU0@@Z.c)
 *     ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x18006A11C (-_Reserve@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_fabe85982521899487ccb75551c4e5e4_::operator()(std::vector<ShellExperienceView> **a1)
{
  _RTL_SRWLOCK *p_Myend; // rsi
  unsigned __int64 v3; // rdx
  _RTL_SRWLOCK *v4; // rdi
  std::vector<ShellExperienceView> *v5; // rbx
  ShellExperienceView *Mylast; // r8
  ShellExperienceView *Myfirst; // r9
  ShellExperienceView *v8; // rdx
  __int64 v9; // rdi
  ShellExperienceView v10; // [rsp+28h] [rbp-20h] BYREF

  p_Myend = (_RTL_SRWLOCK *)&(*a1)[12]._Myend;
  AcquireSRWLockExclusive(p_Myend);
  v10._viewWrapper.ptr_ = (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)a1[1]->_Myfirst;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v10);
  v10._experience.hstr_ = 0LL;
  v10._initializedForDefaultHandler = 0;
  v4 = (_RTL_SRWLOCK *)*a1;
  v5 = *a1 + 10;
  Mylast = v5->_Mylast;
  if ( &v10 < Mylast && (Myfirst = v5->_Myfirst, v5->_Myfirst <= &v10) )
  {
    v9 = &v10 - Myfirst;
    if ( Mylast == v5->_Myend )
    {
      std::vector<ShellExperienceView>::_Reserve(
        v5,
        (unsigned __int128)(((char *)&v10 - (char *)Myfirst) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64);
      Myfirst = v5->_Myfirst;
      Mylast = v5->_Mylast;
    }
    v8 = &Myfirst[v9];
  }
  else
  {
    if ( Mylast == v5->_Myend )
    {
      std::vector<ShellExperienceView>::_Reserve(v5, v3);
      Mylast = (ShellExperienceView *)v4[31].Ptr;
    }
    v8 = &v10;
  }
  ShellExperienceView::ShellExperienceView(Mylast, v8);
  ++v5->_Mylast;
  ShellExperienceView::~ShellExperienceView(&v10);
  if ( p_Myend )
    ReleaseSRWLockExclusive(p_Myend);
}
