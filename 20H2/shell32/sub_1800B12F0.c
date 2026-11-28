/*
 * XREFs of sub_1800B12F0 @ 0x1800B12F0
 * Callers:
 *     sub_1800B11F0 @ 0x1800B11F0 (sub_1800B11F0.c)
 * Callees:
 *     sub_1800B1350 @ 0x1800B1350 (sub_1800B1350.c)
 */

unsigned __int64 __fastcall sub_1800B12F0(_QWORD *a1)
{
  ULONGLONG TickCount64; // rax
  unsigned __int64 result; // rax
  unsigned __int64 v4; // rcx
  bool v5; // cf
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  TickCount64 = GetTickCount64();
  result = sub_1800B1350(TickCount64, a1[4], &v6);
  if ( (result & 0x80000000) == 0LL )
  {
    result = -1LL;
    v4 = a1[1] + v6;
    v5 = v4 < a1[1];
    if ( v4 >= a1[1] )
      result = a1[1] + v6;
    a1[1] = result;
    if ( !v5 )
    {
      result /= ++a1[3];
      a1[2] = result;
    }
  }
  return result;
}
