/*
 * XREFs of ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z @ 0x18008E6E8
 * Callers:
 *     ??1AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x18008E39C (--1AutoNoImpersonateDuringScope@Common@@QEAA@XZ.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x18008E81C (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 * Callees:
 *     GetLastError @ 0x180043AA0 (GetLastError.c)
 *     SetThreadToken @ 0x1800666D0 (SetThreadToken.c)
 */

signed int __fastcall Common::AutoNoImpersonateDuringScope::ChangeThreadToken(
        Common::AutoNoImpersonateDuringScope *this,
        void *a2)
{
  signed int result; // eax

  if ( SetThreadToken(0LL, a2) )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
