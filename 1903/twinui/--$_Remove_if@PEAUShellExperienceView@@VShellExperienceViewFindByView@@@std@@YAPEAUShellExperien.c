/*
 * XREFs of ??$_Remove_if@PEAUShellExperienceView@@VShellExperienceViewFindByView@@@std@@YAPEAUShellExperienceView@@PEAU1@0VShellExperienceViewFindByView@@@Z @ 0x180112384
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180113E78 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x18006A0A0 (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18006F6B4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

ShellExperienceView *__fastcall std::_Remove_if<ShellExperienceView *,ShellExperienceViewFindByView>(
        ShellExperienceView *_First,
        ShellExperienceView *_Last,
        ShellExperienceViewFindByView _Pred)
{
  ShellExperienceView *v3; // rdi
  ShellExperienceView *i; // rsi
  ShellExperienceView *v7; // rcx

  v3 = _First + 1;
  for ( i = _First; v3 != _Last; ++v3 )
  {
    if ( !(unsigned int)SHIsSameObject(v3->_viewWrapper.ptr_, _Pred._viewWrapper) )
    {
      v7 = i++;
      ShellExperienceView::operator=(v7, v3);
    }
  }
  return i;
}
