/*
 * XREFs of _wil::details::ResultFromCaughtExceptionInternal_::_1_::catch$3 @ 0x180110F7E
 * Callers:
 *     <none>
 * Callees:
 *     ?MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z @ 0x18011090C (-MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::details::ResultFromCaughtExceptionInternal_::_1_::catch_3(__int64 a1, __int64 a2)
{
  const wil::ResultException *v3; // rbx

  **(_BYTE **)(a2 + 112) = 1;
  v3 = *(const wil::ResultException **)(a2 + 56);
  wil::details::MaybeGetExceptionString(v3, *(wchar_t **)(a2 + 96), *(_QWORD *)(a2 + 104));
  *(_DWORD *)(a2 + 96) = v3->m_failure.m_failureInfo.hr;
  return &_LN24_1;
}
