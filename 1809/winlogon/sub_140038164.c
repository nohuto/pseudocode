/*
 * XREFs of sub_140038164 @ 0x140038164
 * Callers:
 *     sub_140037F20 @ 0x140037F20 (sub_140037F20.c)
 * Callees:
 *     sub_1400503A8 @ 0x1400503A8 (sub_1400503A8.c)
 */

void __fastcall sub_140038164(RTL_SRWLOCK **a1, RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v2; // rsi
  char v5; // [rsp+30h] [rbp+8h] BYREF
  DWORD LastError; // [rsp+34h] [rbp+Ch]

  v2 = *a1;
  if ( *a1 )
  {
    v5 = 0;
    LastError = GetLastError();
    ReleaseSRWLockExclusive(v2);
    sub_1400503A8(&v5);
  }
  *a1 = a2;
}
