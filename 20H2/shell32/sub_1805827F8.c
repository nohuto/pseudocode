/*
 * XREFs of sub_1805827F8 @ 0x1805827F8
 * Callers:
 *     sub_1805818EC @ 0x1805818EC (sub_1805818EC.c)
 *     sub_18058277C @ 0x18058277C (sub_18058277C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1805827F8(RTL_SRWLOCK **a1, RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    ReleaseSRWLockExclusive(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
