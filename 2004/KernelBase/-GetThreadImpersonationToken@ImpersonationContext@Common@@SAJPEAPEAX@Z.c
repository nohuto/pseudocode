/*
 * XREFs of ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18008B2F4
 * Callers:
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x18003A4CC (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002B300 (BaseSetLastNTError.c)
 *     GetLastError @ 0x180034EE0 (GetLastError.c)
 *     GetCurrentThread @ 0x18008B350 (GetCurrentThread.c)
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
