/*
 * XREFs of EfspOnlineEncryptionAccessCheck @ 0x1C0250AA0
 * Callers:
 *     EfsFileControl @ 0x1C024E440 (EfsFileControl.c)
 * Callees:
 *     EfpsPerformAccessCheck @ 0x1C024E1FC (EfpsPerformAccessCheck.c)
 */

char __fastcall EfspOnlineEncryptionAccessCheck(void *a1, int a2, __int64 a3, int a4, char a5)
{
  char v5; // r8

  v5 = 0;
  if ( a5 && (!a2 && (a4 & 0x8000000) != 0 || (unsigned int)(a2 - 8) <= 1) )
    return EfpsPerformAccessCheck(a1, 0x183u, 0);
  return v5;
}
