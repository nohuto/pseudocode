/*
 * XREFs of sub_1801BEB70 @ 0x1801BEB70
 * Callers:
 *     sub_1801BECA8 @ 0x1801BECA8 (sub_1801BECA8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801C0998 @ 0x1801C0998 (sub_1801C0998.c)
 *     sub_1801C0A24 @ 0x1801C0A24 (sub_1801C0A24.c)
 *     sub_1801C15D8 @ 0x1801C15D8 (sub_1801C15D8.c)
 */

__int64 __fastcall sub_1801BEB70(__int64 a1, USHORT a2, __int64 a3)
{
  RTL_SRWLOCK *v3; // rbp
  unsigned int v7; // edi
  _TIME_ZONE_INFORMATION ptzi; // [rsp+20h] [rbp-E8h] BYREF

  v3 = (RTL_SRWLOCK *)(a1 + 3072);
  v7 = 0;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 3072));
  if ( (unsigned int)sub_1801C0A24(a1) )
    v7 = sub_1801C15D8(a1, a2, a3);
  ReleaseSRWLockShared(v3);
  if ( !v7 )
  {
    GetTimeZoneInformationForYear(a2, 0LL, &ptzi);
    AcquireSRWLockExclusive(v3);
    if ( (unsigned int)sub_1801C0A24(a1) )
    {
      v7 = sub_1801C15D8(a1, a2, a3);
    }
    else
    {
      *(_DWORD *)(a1 + 3084) = 0;
      *(_DWORD *)(a1 + 3088) = 0;
      *(_DWORD *)(a1 + 3092) = 0;
      *(_DWORD *)(a1 + 3080) = GetTickCount();
    }
    if ( !v7 )
    {
      sub_1801C0998(a1, a2, &ptzi);
      v7 = sub_1801C15D8(a1, a2, a3);
    }
    ReleaseSRWLockExclusive(v3);
  }
  return v7;
}
