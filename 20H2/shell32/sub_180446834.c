/*
 * XREFs of sub_180446834 @ 0x180446834
 * Callers:
 *     sub_180448998 @ 0x180448998 (sub_180448998.c)
 * Callees:
 *     sub_1800C2228 @ 0x1800C2228 (sub_1800C2228.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180445A80 @ 0x180445A80 (sub_180445A80.c)
 *     sub_1804479FC @ 0x1804479FC (sub_1804479FC.c)
 *     sub_1804499E8 @ 0x1804499E8 (sub_1804499E8.c)
 *     sub_18044A768 @ 0x18044A768 (sub_18044A768.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180446834(__int64 a1, void *a2)
{
  unsigned int v4; // edi
  int v5; // eax

  sub_1804479FC();
  v4 = 0;
  if ( (*(_DWORD *)(a1 + 120) & 0x40000) != 0 && (*(_DWORD *)(a1 + 124) & 0x40000) == 0 )
  {
    v5 = sub_18044A768(a2);
    v4 = v5;
    if ( v5 < 0 )
    {
      if ( v5 == -2147024637 )
      {
        v4 = 0;
      }
      else if ( v5 == -2147024895 )
      {
        v4 = sub_180445A80(a1 + 16, *(_QWORD *)(a1 + 176), 0LL, 0x8027002D);
      }
    }
    sub_1800C2228(0LL);
  }
  return v4;
}
