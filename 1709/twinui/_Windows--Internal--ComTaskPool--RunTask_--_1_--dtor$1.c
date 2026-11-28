/*
 * XREFs of _Windows::Internal::ComTaskPool::RunTask_::_1_::dtor$1 @ 0x18011052C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Windows::Internal::ComTaskPool::RunTask_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<CGITCookieObject> *a2)
{
  Microsoft::WRL::ComPtr<IShellRotationManager>::~ComPtr<IShellRotationManager>(a2 + 11);
}
