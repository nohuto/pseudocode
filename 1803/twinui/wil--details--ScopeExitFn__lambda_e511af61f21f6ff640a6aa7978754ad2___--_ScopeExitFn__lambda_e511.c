/*
 * XREFs of wil::details::ScopeExitFn__lambda_e511af61f21f6ff640a6aa7978754ad2___::_ScopeExitFn__lambda_e511af61f21f6ff640a6aa7978754ad2___ @ 0x1800BB7AC
 * Callers:
 *     _HostedApplicationExperienceManager::HandleViewCreated_::_1_::dtor$1 @ 0x1800BF485 (_HostedApplicationExperienceManager--HandleViewCreated_--_1_--dtor$1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_e511af61f21f6ff640a6aa7978754ad2___::_ScopeExitFn__lambda_e511af61f21f6ff640a6aa7978754ad2___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)a1 + 336LL))(*(_QWORD *)a1, 0LL);
  }
  return result;
}
