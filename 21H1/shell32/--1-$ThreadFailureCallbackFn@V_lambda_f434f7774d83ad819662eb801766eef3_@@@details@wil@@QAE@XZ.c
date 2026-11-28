/*
 * XREFs of ??1?$ThreadFailureCallbackFn@V_lambda_f434f7774d83ad819662eb801766eef3_@@@details@wil@@QAE@XZ @ 0x69BD6BE5
 * Callers:
 *     ?ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AAEJXZ @ 0x69BD71C6 (-ApplyDefaultsFromPolicyManager@CDefaultAssociationsProfileHandler@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::ThreadFailureCallbackFn<_lambda_f434f7774d83ad819662eb801766eef3_>::~ThreadFailureCallbackFn<_lambda_f434f7774d83ad819662eb801766eef3_>(
        _DWORD *this)
{
  wil::details::ThreadFailureCallbackHolder *v1; // ecx

  v1 = (wil::details::ThreadFailureCallbackHolder *)(this + 2);
  if ( *((_DWORD *)v1 + 3) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v1);
}
