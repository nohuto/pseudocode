/*
 * XREFs of ?IsKeyboardNeededAndGlobalInputSwitchingOnThread@CRunnableTaskWithActivatableKeyboard@@UEAA_NXZ @ 0x180439880
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

bool __fastcall CRunnableTaskWithActivatableKeyboard::IsKeyboardNeededAndGlobalInputSwitchingOnThread(
        CRunnableTaskWithActivatableKeyboard *this)
{
  int pvParam; // [rsp+20h] [rbp-18h] BYREF

  pvParam = 1;
  SystemParametersInfoW(0x104Eu, 0, &pvParam, 0);
  return pvParam != 0;
}
