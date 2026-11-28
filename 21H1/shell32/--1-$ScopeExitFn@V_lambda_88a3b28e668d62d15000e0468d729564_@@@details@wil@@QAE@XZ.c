/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_88a3b28e668d62d15000e0468d729564_@@@details@wil@@QAE@XZ @ 0x69C1F7F8
 * Callers:
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YGJPAUtagPROPVARIANT@@@Z @ 0x69C1FD76 (-GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YGJPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::ScopeExitFn<_lambda_88a3b28e668d62d15000e0468d729564_>::~ScopeExitFn<_lambda_88a3b28e668d62d15000e0468d729564_>(
        _BYTE *this)
{
  int result; // eax

  if ( this[8] )
  {
    this[8] = 0;
    return _lambda_88a3b28e668d62d15000e0468d729564_::operator()();
  }
  return result;
}
