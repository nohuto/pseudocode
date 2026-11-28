/*
 * XREFs of sub_140030FD0 @ 0x140030FD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_140030FD0(__int64 a1, int a2, __int64 a3)
{
  __int64 v3; // rax
  char *v4; // r8

  if ( a2 != 32787 )
    return 87LL;
  v3 = 0x47D6100D0E796BDBLL - *(_QWORD *)a3;
  if ( *(_QWORD *)a3 == 0x47D6100D0E796BDBLL )
    v3 = 0x511FA5DAD2F7D5A2LL - *(_QWORD *)(a3 + 8);
  if ( v3 )
    return 87LL;
  if ( *(_DWORD *)(a3 + 16) != 4 )
    return 87LL;
  v4 = (char *)(a3 + 20);
  if ( !v4 )
    return 87LL;
  byte_1400A7904 = *v4;
  return 0LL;
}
