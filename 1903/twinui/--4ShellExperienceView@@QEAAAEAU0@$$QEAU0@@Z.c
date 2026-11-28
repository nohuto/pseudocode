/*
 * XREFs of ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x18006A0A0
 * Callers:
 *     ??0ShellExperienceView@@QEAA@$$QEAU0@@Z @ 0x180069FFC (--0ShellExperienceView@@QEAA@$$QEAU0@@Z.c)
 *     ??$_Uninit_move@PEAUShellExperienceView@@PEAU1@V?$allocator@UShellExperienceView@@@std@@U1@@std@@YAPEAUShellExperienceView@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceView@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18006A028 (--$_Uninit_move@PEAUShellExperienceView@@PEAU1@V-$allocator@UShellExperienceView@@@std@@U1@@std@.c)
 *     ??$_Remove_if@PEAUShellExperienceView@@VShellExperienceViewFindByView@@@std@@YAPEAUShellExperienceView@@PEAU1@0VShellExperienceViewFindByView@@@Z @ 0x180112384 (--$_Remove_if@PEAUShellExperienceView@@VShellExperienceViewFindByView@@@std@@YAPEAUShellExperien.c)
 *     ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x180114370 (-erase@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAA-AV-$_V.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

ShellExperienceView *__fastcall ShellExperienceView::operator=(ShellExperienceView *this, ShellExperienceView *other)
{
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *ptr; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rax
  Microsoft::WRL::ComPtr<ICallingProcessInfo> v7; // [rsp+30h] [rbp+8h] BYREF

  if ( this != other )
  {
    ptr = 0LL;
    if ( &v7 != (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)other )
    {
      ptr = other->_viewWrapper.ptr_;
      other->_viewWrapper.ptr_ = 0LL;
    }
    v5 = this->_viewWrapper.ptr_;
    this->_viewWrapper.ptr_ = ptr;
    v7.ptr_ = (ICallingProcessInfo *)v5;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v7);
    WindowsDeleteString(this->_experience.hstr_);
    this->_experience.hstr_ = 0LL;
    this->_experience.hstr_ = other->_experience.hstr_;
    other->_experience.hstr_ = 0LL;
    this->_initializedForDefaultHandler = other->_initializedForDefaultHandler;
  }
  return this;
}
