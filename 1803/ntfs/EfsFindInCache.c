/*
 * XREFs of EfsFindInCache @ 0x1C02291A4
 * Callers:
 *     EfspPostCreate @ 0x1C0226FE0 (EfspPostCreate.c)
 * Callees:
 *     CanCallerAccessCacheEntry @ 0x1C0056E40 (CanCallerAccessCacheEntry.c)
 */

char __fastcall EfsFindInCache(_QWORD *a1, void **a2, __int64 a3, char a4)
{
  void *v4; // r15
  char v6; // di
  __int64 v9; // rbx
  __int64 *i; // rsi
  __int64 v11; // rcx
  __int64 v12; // r8

  v4 = *a2;
  v6 = 0;
  v9 = MEMORY[0xFFFFF78000000014];
  ExAcquireFastMutex(&stru_1C008B990);
  for ( i = (__int64 *)qword_1C008B980; i != &qword_1C008B980; i = (__int64 *)*i )
  {
    v11 = *(i - 6) - *a1;
    if ( !v11 )
      v11 = *(i - 5) - a1[1];
    if ( !v11 && v9 - *(i - 1) <= (unsigned int)dword_1C008B844 )
    {
      if ( RtlEqualSid(v4, *(PSID *)*(i - 4)) )
      {
        v12 = *(i - 3);
        if ( !v12 || CanCallerAccessCacheEntry(a3, a4, v12, *(i - 2)) )
        {
          v6 = 1;
          break;
        }
      }
    }
  }
  ExReleaseFastMutex(&stru_1C008B990);
  return v6;
}
