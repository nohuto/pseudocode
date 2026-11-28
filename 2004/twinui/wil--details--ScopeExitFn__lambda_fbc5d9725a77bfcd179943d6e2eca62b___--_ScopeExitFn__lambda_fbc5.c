/*
 * XREFs of wil::details::ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___::_ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___ @ 0x180270970
 * Callers:
 *     _Windows::Internal::UI::StartScreen::JumpListBrokered::Save_::_1_::dtor$8 @ 0x1800D87B6 (_Windows--Internal--UI--StartScreen--JumpListBrokered--Save_--_1_--dtor$8.c)
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1800B68C0 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___::_ScopeExitFn__lambda_fbc5d9725a77bfcd179943d6e2eca62b___(
        __int64 a1)
{
  void **v1; // rax
  char *v2; // rcx
  char *v3; // rbx

  if ( *(_BYTE *)(a1 + 8) )
  {
    v1 = *(void ***)a1;
    *(_BYTE *)(a1 + 8) = 0;
    v2 = (char *)*v1;
    if ( *v1 )
    {
      v3 = v2 - 8;
      `eh vector destructor iterator'(
        v2,
        8uLL,
        *((_QWORD *)v2 - 1),
        (void (*)(void *))ExperienceManagerUtils::CopyableHString::~CopyableHString);
      operator delete(v3);
    }
  }
}
