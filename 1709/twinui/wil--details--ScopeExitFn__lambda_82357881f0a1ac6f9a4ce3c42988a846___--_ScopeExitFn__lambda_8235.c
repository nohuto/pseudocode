/*
 * XREFs of wil::details::ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___::_ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___ @ 0x1803555C0
 * Callers:
 *     _ComponentUIHostedActivationManager::EnsureApplicationActivated_::_1_::dtor$3 @ 0x1803570A0 (_ComponentUIHostedActivationManager--EnsureApplicationActivated_--_1_--dtor$3.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___::_ScopeExitFn__lambda_82357881f0a1ac6f9a4ce3c42988a846___(
        _BYTE *a1)
{
  __int64 v1; // rax
  char *v2; // rcx

  if ( a1[8] )
  {
    a1[8] = 0;
    v1 = *(_QWORD *)a1;
    if ( *(_QWORD *)(*(_QWORD *)a1 + 280LL) )
    {
      v2 = *(char **)(v1 + 280);
      *(_QWORD *)(v1 + 280) = 0LL;
      if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v2);
    }
  }
}
