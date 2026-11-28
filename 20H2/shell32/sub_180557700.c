/*
 * XREFs of sub_180557700 @ 0x180557700
 * Callers:
 *     sub_180557758 @ 0x180557758 (sub_180557758.c)
 * Callees:
 *     sub_180213D7C @ 0x180213D7C (sub_180213D7C.c)
 */

__int64 __fastcall sub_180557700(__int64 a1, __int64 a2, bool *a3)
{
  int v4; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  char v7; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  v4 = CapabilityCheck(a1, a2, &v7);
  if ( v4 < 0 )
    return sub_180213D7C(
             (int)retaddr,
             14,
             (int)"onecore\\shell\\lib\\calleridentity\\calleridentity_capability.cpp",
             (unsigned int)v4);
  *a3 = v7 != 0;
  return 0LL;
}
