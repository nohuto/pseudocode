/*
 * XREFs of ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x180092314
 * Callers:
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18006FD3C (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 * Callees:
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     BaseSetLastNTError @ 0x180035BF0 (BaseSetLastNTError.c)
 *     GetCurrentThread @ 0x180092370 (GetCurrentThread.c)
 */

signed int __fastcall Common::ImpersonationContext::GetThreadImpersonationToken(PHANDLE TokenHandle)
{
  HANDLE CurrentThread; // rax
  int v3; // eax
  signed int result; // eax

  if ( !NtCurrentTeb()->IsImpersonating )
  {
    *TokenHandle = 0LL;
    return 0;
  }
  CurrentThread = GetCurrentThread();
  v3 = NtOpenThreadToken(CurrentThread, 0xCu, 1u, TokenHandle);
  if ( v3 >= 0 )
    return 0;
  BaseSetLastNTError(v3);
  result = GetLastError();
  if ( result == 1008 )
    return 0;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
