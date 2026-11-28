/*
 * XREFs of ??$_Uninit_move@PEAUShellExperienceView@@PEAU1@V?$allocator@UShellExperienceView@@@std@@U1@@std@@YAPEAUShellExperienceView@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceView@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18006A028
 * Callers:
 *     ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x180069EB8 (-_Reallocate@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX.c)
 * Callees:
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x18006A0A0 (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

ShellExperienceView *__fastcall std::_Uninit_move<ShellExperienceView *,ShellExperienceView *,std::allocator<ShellExperienceView>,ShellExperienceView>(
        ShellExperienceView *_First,
        ShellExperienceView *_Last,
        ShellExperienceView *_Dest,
        std::_Wrap_alloc<std::allocator<ShellExperienceView> > *a4)
{
  ShellExperienceView *i; // rdi

  for ( i = _First; i != _Last; ++i )
  {
    _Dest->_viewWrapper.ptr_ = 0LL;
    _Dest->_experience.hstr_ = 0LL;
    _Dest->_initializedForDefaultHandler = 0;
    ShellExperienceView::operator=(_Dest++, i);
  }
  return _Dest;
}
