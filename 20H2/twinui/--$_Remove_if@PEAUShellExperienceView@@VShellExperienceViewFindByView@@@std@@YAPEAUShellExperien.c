/*
 * XREFs of ??$_Remove_if@PEAUShellExperienceView@@VShellExperienceViewFindByView@@@std@@YAPEAUShellExperienceView@@PEAU1@0VShellExperienceViewFindByView@@@Z @ 0x18011367C
 * Callers:
 *     ?_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180115040 (-_OnViewDestroyed@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180035F98 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x180050A4C (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

__int64 __fastcall std::_Remove_if<ShellExperienceView *,ShellExperienceViewFindByView>(
        __int64 a1,
        struct IUnknown **a2,
        struct IUnknown *a3)
{
  struct IUnknown **v3; // rdi
  __int64 i; // rsi
  __int64 v7; // rcx

  v3 = (struct IUnknown **)(a1 + 24);
  for ( i = a1; v3 != a2; v3 += 3 )
  {
    if ( !(unsigned int)SHIsSameObject(*v3, a3) )
    {
      v7 = i;
      i += 24LL;
      ShellExperienceView::operator=(v7, (__int64)v3);
    }
  }
  return i;
}
