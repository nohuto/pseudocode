/*
 * XREFs of ?GetThreadImpersonationToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x180081ACC
 * Callers:
 *     ?GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z @ 0x1800246AC (-GetEffectiveToken@ImpersonationContext@Common@@SAJPEAPEAX@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     GetLastError @ 0x180043F20 (GetLastError.c)
 */

signed int __fastcall Common::ImpersonationContext::GetThreadImpersonationToken(PHANDLE TokenHandle)
{
  int v1; // eax
  signed int result; // eax

  if ( !NtCurrentTeb()->IsImpersonating )
  {
    *TokenHandle = 0LL;
    return 0;
  }
  v1 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, TokenHandle);
  if ( v1 >= 0 )
    return 0;
  BaseSetLastNTError(v1);
  result = GetLastError();
  if ( result == 1008 )
    return 0;
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
