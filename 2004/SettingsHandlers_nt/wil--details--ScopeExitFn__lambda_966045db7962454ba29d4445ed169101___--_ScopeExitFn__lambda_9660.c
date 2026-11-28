/*
 * XREFs of wil::details::ScopeExitFn__lambda_966045db7962454ba29d4445ed169101___::_ScopeExitFn__lambda_966045db7962454ba29d4445ed169101___ @ 0x1801505D0
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue_::_1_::dtor$1 @ 0x1802503F4 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetOmadmValue_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_966045db7962454ba29d4445ed169101___::_ScopeExitFn__lambda_966045db7962454ba29d4445ed169101___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return OmaDmFreeAcctInfo(*(_QWORD *)a1);
  }
  return result;
}
